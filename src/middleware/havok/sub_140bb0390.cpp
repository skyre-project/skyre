// name: BSLimbIKModifier_getVtable  // src: EXE (hkTypeInfo record 143266e00 "BSLimbIKModifier": its vtable comes from this function)
// sub_140bb0390: stack-buffer wrapper; calls sub_140bb87f0(buf, 0) and returns buf[0].
#include <windows.h>

extern "C" void BSLimbIKModifier_ctor_b87f0(void*, unsigned int);  // 140bb87f0

extern "C" long long sub_140bb0390() {
    unsigned long long v1[17];
    BSLimbIKModifier_ctor_b87f0(v1, 0);
    return (long long)v1[0];
}
