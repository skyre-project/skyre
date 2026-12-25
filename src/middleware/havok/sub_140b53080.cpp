// name: hkpWorld_getVtable  // src: EXE (hkTypeInfo record 143265110 "hkpWorld": its vtable comes from this function)
// sub_140b53080: zero-arg wrapper; calls sub_140b5c420(buf, 0) on a 135-qword scratch buffer and returns buf[0].
extern "C" void hkpWorld_ctor_5c420(void* out, int mode);  // 140b5c420

extern "C" unsigned long long sub_140b53080() {
    unsigned long long v1[135];
    hkpWorld_ctor_5c420(v1, 0);
    return v1[0];
}
