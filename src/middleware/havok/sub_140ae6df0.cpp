// name: hkbStateMachine_getVtable  // src: EXE (hkTypeInfo record 1432603d0 "hkbStateMachine": its vtable comes from this function)
// sub_140ae6df0: calls sub_140af95c0(buf, 0) on a 35-qword stack buffer and returns buf[0].
extern "C" void hkbStateMachine_ctor_f95c0(void* out, int arg);  // 140af95c0

extern "C" long long sub_140ae6df0(void) {
    long long v1[35];
    hkbStateMachine_ctor_f95c0(v1, 0);
    return v1[0];
}
