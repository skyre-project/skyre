// name: RegisterHkxVertexBufferVertexDataType  // src: GUESS (confidence: medium) (static-init thunk passing class name string, size 0x68, and descriptor to a registration call)
// sub_1400e32a0: thunk calling sub_140ab1660 with a 14-argument descriptor (hkxVertexBufferVertexData).
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_143272c70[];
extern "C" char str_141a15b58[];
extern "C" char desc_141a13b90[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void*, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660

extern "C" long long sub_1400e32a0(void) {
    return hkClass_ctor((void*)hkxVertexBufferVertexDataClass, (const char*)str_hkxVertexBufferVertexData, 0, 0x68, (void*)0, 0, (void*)0, 0, (void*)desc_141a13b90, 0xB, (void*)0, (void*)0, 0, 0);
}
