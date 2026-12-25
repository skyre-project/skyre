// name: BSScript::Variant::IsObjectRef  // src: GUESS (confidence: medium) (variant type-code test)
// BSScript Variant type test: true when the variant's type code resolves to 1 (Object reference).
// Codes >= 0x10 are array/ref types: low bit set -> 0xB (array of object), else 1.
extern "C" bool sub_1414d66d0(int* variant /* src: GUESS (medium) */) {
    int typeCode = *variant;  // src: GUESS (medium)
    if ((unsigned)typeCode >= 0x10) {
        typeCode = 1;
        if ((*(unsigned char*)variant & 1) != 0)
            typeCode = 0xB;
    }
    return typeCode == 1;  // src: GUESS (low)
}
