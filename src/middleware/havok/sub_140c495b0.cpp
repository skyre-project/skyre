// name: hkAlignSceneToNodeOptions_getVtable  // src: EXE (hkTypeInfo record 143271b10 "hkAlignSceneToNodeOptions": its vtable comes from this function)
// sub_140c495b0: calls sub_140ca1cf0(buf, 0) on a 7-qword stack buffer and returns buf[0].
extern "C" void hkAlignSceneToNodeOptions_ctor_a1cf0(void* p, int v);  // 140ca1cf0

extern "C" long long sub_140c495b0() {
    long long v1[7];
    hkAlignSceneToNodeOptions_ctor_a1cf0(v1, 0);
    return v1[0];
}
