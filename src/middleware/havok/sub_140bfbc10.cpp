// name: hkaMeshBinding_getVtable  // src: EXE (hkTypeInfo record 1432700d0 "hkaMeshBinding": its vtable comes from this function)
// sub_140bfbc10: calls sub_140c50d70 with a stack out-buffer (zero flag) and returns buf[0].
extern "C" void hkaMeshBinding_ctor_50d70(void*, int);  // 140c50d70

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bfbc10(void) {
    unsigned long long meshBinding[11];
    hkaMeshBinding_ctor_50d70(meshBinding, 0);
    return (long long)meshBinding[0];
}
