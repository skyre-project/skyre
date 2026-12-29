// name: RegisterHkxVertexBufferType  // src: GUESS (confidence: medium) (tail-calls sub_140ab1660 with type-name string, size 0x88, no-argument static init)
// sub_1400e31d0: registers an hkxVertexBuffer type record via sub_140ab1660 (tail call).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* name, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_143272cc0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a12c60[];
extern "C" char str_141a15b98[];

extern "C" long long sub_1400e31d0(void) {
    return hkClass_ctor(DAT_143272cc0, str_hkxVertexBuffer, hkReferencedObjectClass, 0x88,
                         (void*)0, 0u, (void*)0, 0u, DAT_141a12c60, 2u,
                         (void*)0, (void*)0, 0u, 1u);
}
