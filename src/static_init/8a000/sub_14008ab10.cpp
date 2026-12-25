// name: StaticInit_LODLandHandles_143203548  // src: GUESS (confidence: medium) (constructs the 4 global reference-counted pointers that BGSTerrainManager keeps)
// sub_14008ab10 (SkyrimSE.exe 1.7.104.0, 60 bytes): compiler-generated static-initializer thunk.
// Constructs the file-scope array of four 8-byte elements at 0x143203548 with the CRT's
// exception-safe vector-constructor iterator (element ctor 0x14017b050, element dtor 0x1401473f0
// for unwinding), then atexit()s the array destructor stub at 0x14178e340.
#include "global_names.h"  // global names
extern "C" {
void _eh_vector_constructor_iterator_(void* array, unsigned long long size, unsigned long long count,
                                      void (*ctor)(void*), void (*dtor)(void*));
void ctor_14017b050(void*);              // element ctor
void ReleaseRefCountedPtr_473f0(void*);               // element dtor (used only for unwinding)
extern char DAT_143203548[];             // 4 x 8-byte array
void dtor_14178e340();
int atexit(void (*)());
}

extern "C" void sub_14008ab10()
{
    _eh_vector_constructor_iterator_(g_pNiNode_3, 8, 4, ctor_14017b050, ReleaseRefCountedPtr_473f0);
    atexit(dtor_14178e340);
}
