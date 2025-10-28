from crc import Calculator, Crc8
expected = 0xD8
data = bytes([1, 2, 3, 4, 5, 6, 7])

# CCITT = Configuration(
#     width=8,
#     polynomial=0x07,
#     init_value=0x00,
#     final_xor_value=0x00,
#     reverse_input=False,
#     reverse_output=False,
# )
calculator = Calculator(Crc8.CCITT, optimized=True)
print(f"{expected:X} == {calculator.checksum(data):X}?")

assert calculator.verify(data, expected)
