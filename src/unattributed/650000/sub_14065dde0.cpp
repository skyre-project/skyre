// name: `anonymous namespace'::Main_InitFileCache  // src: FO4_PDB (`anonymous namespace'::Main_InitFileCache, exact hash of the masked bytes, unique on both sides)
// sub_14065dde0: conditional init of byte flag, then calls sub_14063be60 and sub_14063bef0 on globals; tail-returns sub_14063bef0(DAT_1420b5950).
#include "global_names.h"  // global names
extern "C" void EmptyFunction_6f660();  // 14066f660
extern "C" void AppResourceCaching_Enable(unsigned char);  // 14063be60
extern "C" void* AppResourceCaching_RegisterNameList(void*);  // 14063bef0
extern "C" unsigned char DAT_1420b5908;
extern "C" void* DAT_1420b5938;
extern "C" void* DAT_1420b5950;

extern "C" void* sub_14065dde0() {
    unsigned char flag = bEnableFileCaching_General;  // src: GUESS (medium)
    // one-time init: run sub_14066f660 when the global flag is still clear
    if (!flag) {
        EmptyFunction_6f660();
        flag = bEnableFileCaching_General;
    }
    AppResourceCaching_Enable(flag);
    AppResourceCaching_RegisterNameList(sEssentialFileCacheList_General);
    return AppResourceCaching_RegisterNameList(sUnessentialFileCacheList_General);
}
