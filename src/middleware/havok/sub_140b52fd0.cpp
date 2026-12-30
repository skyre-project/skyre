// name: hkpSimpleShapePhantom_getVtable  // src: EXE (hkTypeInfo record 143264ec0 "hkpSimpleShapePhantom": its vtable comes from this function)
// sub_140b52fd0: calls sub_140b51640 on a 57-qword stack buffer (arg2 = 0) and returns buf[0].
extern "C" void hkpSimpleShapePhantom_ctor_51640(void* p, unsigned int flags);  // 140b51640

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140b52fd0() {
    unsigned long long ctorBuf[57];
    hkpSimpleShapePhantom_ctor_51640(ctorBuf, 0);
    return ctorBuf[0];
}
