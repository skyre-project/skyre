// name: RegisterhkbRaiseEventCommandType  // src: GUESS (confidence: medium) (static init forwards a class-name string and sizes to sub_140ab1660; comment says hkbRaiseEventComma)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" long long hkClass_ctor(void* a, const char* name, void* b, unsigned int c, void* d, void* e, void* f, unsigned int g, void* h, unsigned int i, void* j, void* k, unsigned int l, unsigned int m);  // 140ab1660
extern "C" char DAT_143339140[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a949b0[];
extern "C" char str_141a95b80[];

// Forwards the hkbRaiseEventCommand registration to sub_140ab1660 and returns its result.
extern "C" long long sub_1400eeab0() {
    return hkClass_ctor(DAT_143339140, (const char*)str_hkbRaiseEventCommand, hkReferencedObjectClass, 0x20, (void*)0, (void*)0, (void*)0, 0, DAT_141a949b0, 3, (void*)0, (void*)0, 0, 0);
}
