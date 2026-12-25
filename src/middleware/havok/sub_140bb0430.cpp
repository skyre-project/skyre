// name: BSRagdollContactListenerModifier_getVtable  // src: EXE (hkTypeInfo record 143267050 "BSRagdollContactListenerModifier": its vtable comes from this function)
// sub_140bb0430: zero-arg wrapper; calls sub_140bb1db0(buf, 0) and returns buf[0].
extern "C" void BSRagdollContactListenerModifier_ctor_b1db0(void*, int);  // 140bb1db0

extern "C" long long sub_140bb0430() {
    long long v[19];
    BSRagdollContactListenerModifier_ctor_b1db0(v, 0);
    return v[0];
}
