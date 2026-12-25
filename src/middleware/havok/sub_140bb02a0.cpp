// name: BSEventEveryNEventsModifier_getVtable  // src: EXE (hkTypeInfo record 143266af0 "BSEventEveryNEventsModifier": its vtable comes from this function)
// sub_140bb02a0: call sub_140bb7020 with a 17-qword stack out-buffer (second arg 0) and return buf[0].
extern "C" void BSEventEveryNEventsModifier_ctor_b7020(void* out, int flags);  // 140bb7020

extern "C" unsigned long long sub_140bb02a0(void) {
    unsigned long long v1[17];
    BSEventEveryNEventsModifier_ctor_b7020(v1, 0);
    return v1[0];
}
