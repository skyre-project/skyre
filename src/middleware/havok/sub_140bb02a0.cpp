// name: BSEventEveryNEventsModifier_getVtable  // src: EXE (hkTypeInfo record 143266af0 "BSEventEveryNEventsModifier": its vtable comes from this function)
// sub_140bb02a0: call sub_140bb7020 with a 17-qword stack out-buffer (second arg 0) and return buf[0].
extern "C" void BSEventEveryNEventsModifier_ctor_b7020(void* out, int flags);  // 140bb7020

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140bb02a0(void) {
    unsigned long long modifier[17];
    BSEventEveryNEventsModifier_ctor_b7020(modifier, 0);
    return modifier[0];
}
