#include "global_names.h"
// name: RegisterhkxMaterialTextureStageType  // src: GUESS (confidence: medium) (tail-calls a registration helper with the string "hkxMaterialTextureStage" and global descriptor poi)
// sub_1400e2530: tail-returns sub_140ab1660(global, "hkxMaterialTextureStage", 0, 0x10, ..., 3, ...) with 14 args.
extern "C" char DAT_1432723d0[];
extern "C" char DAT_141a15608[];
extern "C" char DAT_1420c7c90[];
extern "C" char DAT_141a13830[];
extern "C" long long hkClass_ctor(void*, const char*, void*, int, long long, int, long long, int, void*, int, void*, long long, int, int);  // 140ab1660

extern "C" long long sub_1400e2530() {
    return hkClass_ctor(
        (void*)DAT_1432723d0,
        (const char*)str_hkxMaterialTextureStage,
        0,
        0x10,
        0LL,
        0,
        0LL,
        0,
        (void*)DAT_1420c7c90,
        3,
        (void*)DAT_141a13830,
        0LL,
        0,
        0);
}
