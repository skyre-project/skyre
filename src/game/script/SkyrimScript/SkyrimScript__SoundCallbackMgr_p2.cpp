// SkyrimScript__SoundCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__SoundCallbackMgr.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SkyrimScript__SoundCallbackMgr.cpp.
#include "types/SkyrimScript__SoundCallbackMgr.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1409cd2c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cd2c0_self {
    unsigned char _pad_0[0x24];
    unsigned char tableCapacity[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int freeIndex;                 // 2C  src: GUESS (low)
    void* sentinel;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned long long entries;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409cd2c0_self) == 0x48, "Struct_1409cd2c0_self layout");
}
extern "C" void* DAT_143259130;
extern "C" char vtbl_14198cd18[];
extern "C" char DAT_1420bca48[];

// sub_1409cd2c0  name: SkyrimScript::SoundCallbackMgr::SoundCallbackMgr  // src: GUESS (confidence: medium) (stores SoundCallbackMgr vtable first then zeroes members; sets singleton DAT_143259130)
// sub_1409cd2c0: constructor; registers the singleton DAT_143259130 and installs the vtable
SkyrimScript__SoundCallbackMgr* SkyrimScript__SoundCallbackMgr::SoundCallbackMgr() {
    SKD_FN(1409cd2c0);  // src: GUESS (confidence: medium) (read off the code: this -> SkyrimScript__SoundCallbackMgr)
    char* singletonRef = (char*)&static_cast<BSTSingletonSDM&>(*this);  // src: GUESS (low) (pointer offset by 8 before the -8 below)
    GameScript_SoundCallbackMgr_pInstance = singletonRef ? singletonRef - 8 : nullptr;
    *(void**)this = vtbl_14198cd18;
    *(uint64_t*)&this->unk0C = 0;
    ((Struct_1409cd2c0_self*)this)->sentinel = g_SkyrimScript_SoundCallbackMgr_ctor_data;
    *(uint64_t*)((Struct_1409cd2c0_self*)this)->tableCapacity = 0;
    ((Struct_1409cd2c0_self*)this)->freeIndex = 0;
    ((Struct_1409cd2c0_self*)this)->entries = 0;
    return this;  // src: GUESS (low)
}
