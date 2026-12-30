// name: hkpConvexVerticesShape_getVtable  // src: EXE (hkTypeInfo record 143338e00 "hkpConvexVerticesShape": its vtable comes from this function)
// sub_1410d0b20: allocates a 19-qword scratch buffer, calls sub_140c3aac0(buf, 0), returns buf[0].
extern "C" void hkpConvexVerticesShape_ctor_3aac0(void*, unsigned int);  // 140c3aac0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1410d0b20() {
    long long shapeStorage[19];
    hkpConvexVerticesShape_ctor_3aac0(shapeStorage, 0);
    return shapeStorage[0];
}
