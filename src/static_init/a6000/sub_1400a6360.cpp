// name: InitStaticPointerHandle  // src: GUESS (confidence: low) (static initializer copies a global int, passes it and a global dst to sub_1402676c0, registers an at)
// Static-initializer thunk: copy a global int into a stack local and hand its address, with the
#include "global_names.h"  // global names
#include <stdlib.h>
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(int* src, void* dst) throw(...);  // 1402676c0
extern "C" void ReleaseRefCountedHandle_8eb20(void* pointer);  // 14018eb20: releases the object
extern "C" void dtor_14179c9a0();
extern "C" int DAT_14219e55c;

namespace {
struct Pointer {
    void* object;
    __forceinline Pointer() {}
    __forceinline Pointer(int handle) : Pointer() { BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, this); }
    __forceinline ~Pointer() { ReleaseRefCountedHandle_8eb20(this); }
};
}
extern "C" Pointer DAT_143244c88;

extern "C" void sub_1400a6360() throw(...) {
    spContainerOwner.Pointer::Pointer(BSUntypedPointerHandle_16_10_hNull);
    atexit(dtor_14179c9a0);
}
