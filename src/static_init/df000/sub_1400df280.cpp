// name: hkaMeshBindingMapping_RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init in df000 passes hkaMeshBindingMapping descriptor and name string to sub_140ab1660)
// sub_1400df280: calls sub_140ab1660 with the hkaMeshBindingMapping class descriptor (14 args)
#include "global_names.h"  // global names
extern "C" char DAT_143270030[];
extern "C" char DAT_141a0a8e8[];
extern "C" char str_141a0bee8[];
extern "C" long long hkClass_ctor(void* self, const char* a2, void*, int size, long long a5, int numInterfaces, long long enums, int a8, void* members, int a10, long long a11, long long a12, int a13, int version);  // 140ab1660

extern "C" long long sub_1400df280(void) {
    return hkClass_ctor(hkaMeshBindingMappingClass, str_hkaMeshBindingMapping, 0, 0x10, 0, 0, 0, 0, DAT_141a0a8e8, 1, 0, 0, 0, 0);
}
