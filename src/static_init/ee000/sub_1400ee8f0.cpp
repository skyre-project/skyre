// name: RegisterHkbLinkedSymbolInfoType  // src: GUESS (confidence: medium) (static initializer passing hkbLinkedSymbolInfo type name and descriptor to sub_140ab1660 registratio)
// sub_1400ee8f0: registers a hkbLinkedSymbolInfo type descriptor via sub_140ab1660 (14-arg call).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* self, const char* a2, void* a3, int size, void* a5, void* numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_143339810[];
extern "C" char str_141a95e70[];
extern "C" char desc_14325acd0[];
extern "C" char off_141a94960[];

extern "C" long long sub_1400ee8f0() {
  return hkClass_ctor(g_hkClass_12, str_hkbLinkedSymbolInfo, desc_14325acd0, 0x30, (void*)0, (void*)0, (void*)0, 0, off_141a94960, 2, (void*)0, (void*)0, 0, 0);
}
