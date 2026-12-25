// name: BSDecomposeVectorModifier_getVtable  // src: EXE (hkTypeInfo record 143266970 "BSDecomposeVectorModifier": its vtable comes from this function)
// sub_140bb0240: stack-buffer out-param call to sub_140bb63a0(buf, 0); returns buf[0]
#include <windows.h>
extern "C" void BSDecomposeVectorModifier_ctor(void* p, int v);  // 140bb63a0
extern "C" unsigned long long sub_140bb0240() {
    unsigned long long v1[15];
    BSDecomposeVectorModifier_ctor(v1, 0);
    return v1[0];
}
