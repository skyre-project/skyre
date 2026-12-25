// name: BSComputeAddBoneAnimModifier_getVtable  // src: EXE (hkTypeInfo record 1432668f0 "BSComputeAddBoneAnimModifier": its vtable comes from this function)
// sub_140bb0200: calls sub_140bb5a50(buf, 0) on a 21-qword local and returns buf[0].
#include <stddef.h>

extern "C" void BSComputeAddBoneAnimModifier_ctor(void* out, int flag);  // 140bb5a50

extern "C" long long sub_140bb0200(void) {
    unsigned long long v1[21];
    BSComputeAddBoneAnimModifier_ctor(v1, 0);
    return (long long)v1[0];
}
