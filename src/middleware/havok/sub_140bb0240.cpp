// name: BSDecomposeVectorModifier_getVtable  // src: EXE (hkTypeInfo record 143266970 "BSDecomposeVectorModifier": its vtable comes from this function)
// sub_140bb0240: stack-buffer out-param call to sub_140bb63a0(buf, 0); returns buf[0]
#include <windows.h>
extern "C" void BSDecomposeVectorModifier_ctor(void* p, int v);  // 140bb63a0
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned long long sub_140bb0240() {
    unsigned long long ctorBuf[15];
    BSDecomposeVectorModifier_ctor(ctorBuf, 0);
    return ctorBuf[0];
}
