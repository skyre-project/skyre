// name: hkaRagdollInstance_getVtable  // src: EXE (hkTypeInfo record 143270750 "hkaRagdollInstance": its vtable comes from this function)
// sub_140bfbdb0: calls sub_140bf51d0 on an 11-qword local buffer and returns its first qword.
extern "C" void** hkaRagdollInstance_ctor_f51d0(void** a);  // 140bf51d0

extern "C" long long sub_140bfbdb0() {
    long long v[11];
    hkaRagdollInstance_ctor_f51d0((void**)v);
    return v[0];
}
