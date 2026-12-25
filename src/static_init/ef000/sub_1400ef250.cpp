// name: Register_hkpDefaultToiResourceMgr  // src: GUESS (confidence: medium) (static initializer passing class name string and 0x18 size to registration helper sub_140ab1660)
// sub_1400ef250: registers hkpDefaultToiResourceMgr via sub_140ab1660 with zeroed trailing args.
#include "global_names.h"  // global names
extern "C" char DAT_14333ad30[];
extern "C" char DAT_14325acd0[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, void*, int, void*, int,
                                   void*, int, void*, void*, int, int);

extern "C" long long sub_1400ef250() {
    return hkClass_ctor((void*)DAT_14333ad30, "hkpDefaultToiResourceMgr", (void*)hkReferencedObjectClass,
                         0x18, (void*)0, 0, (void*)0, 0, (void*)0, 0, (void*)0, (void*)0, 0, 0);
}
