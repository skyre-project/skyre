// name: BSTimerModifier_getVtable  // src: EXE (hkTypeInfo record 143267160 "BSTimerModifier": its vtable comes from this function)
// sub_140bb0490: allocates a 15-qword local, calls sub_140bbbc60(buf, 0), returns buf[0].
extern "C" void BSTimerModifier_ctor_bbc60(void* out, int flag);  // 140bbbc60

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140bb0490() {
    unsigned long long modifier[15];
    BSTimerModifier_ctor_bbc60(modifier, 0);
    return (long long)modifier[0];
}
