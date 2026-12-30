// name: RegisterHkxVertexDescriptionClass  // src: GUESS (confidence: medium) (static initializer passing the string "hkxVertexDescription", size 0x10 and field descriptors to a t)
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_143272d90[];
extern "C" char str_141a15c30[];
extern "C" char DAT_141a142b0[];
extern "C" char DAT_141a14350[];
extern "C" void* hkClass_ctor(void* self, const char* name, void*, int size, void* a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" void* sub_1400e3300() {
    return hkClass_ctor(hkxVertexDescriptionClass, "hkxVertexDescription", 0, 0x10, (void*)0, 0, DAT_141a142b0, 2, DAT_141a14350, 1, (void*)0, (void*)0, 0, 1);
}
