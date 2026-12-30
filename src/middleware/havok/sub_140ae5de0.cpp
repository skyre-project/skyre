// name: hkbCharacterData_getVtable  // src: EXE (hkTypeInfo record 14325c110 "hkbCharacterData": its vtable comes from this function)
// sub_140ae5de0: zero-arg call into sub_140b00d20 on a 23-qword stack buffer; returns buf[0]
extern "C" char* hkbCharacterData_ctor(char* a, char* b);  // 140b00d20

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ae5de0() {
    long long scratch[23];
    hkbCharacterData_ctor((char*)scratch, nullptr);
    return scratch[0];
}
