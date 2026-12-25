// name: InitStaticVectorArray  // src: GUESS (confidence: medium) (Constructs a 0x200-element array of 0x28-byte objects via eh vector ctor/dtor helpers, then register)
// Static-init thunk: eh_vector_constructor_iterator over a 0x200-element array (0x28-byte elems), then atexit(dtor).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_143693a00[];
extern "C" void sub_141561cf0(void*);
extern "C" void BSBatchRenderer_GeometryGroup_dtor(void*);  // 14155dd40
extern "C" void dtor_1417c66b0(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (__cdecl* ctor)(void*), void (__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" int sub_140108d90(void) {
    EHVectorConstructorIterator(g_BSBatchRenderer_GetNextAlphaDepth_pStackEntry, 0x28, 0x200, sub_141561cf0, BSBatchRenderer_GeometryGroup_dtor);
    return crt_atexit(dtor_1417c66b0);
}
