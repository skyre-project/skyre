// name: RegisterStoryEvent_NewVoicePower  // src: GUESS (confidence: medium) (Adds "Actor" and "Voice Power" argument slots, then registers "New Voice Power" via BGSStoryEventMan)
// sub_14008ed50 -- static-init: register the "New Voice Power" event (2 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008ed50_DAT_1432041e8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008ed50_DAT_1432041e8_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008ed50_DAT_1432041e8_el) == 0x18, "Struct_14008ed50_DAT_1432041e8_el layout");
}

extern "C" char* DAT_1432041e8;      // arg-slot array data pointer
extern "C" unsigned DAT_1432041f0;   // used count
extern "C" char DAT_1432041f8[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e6528[], DAT_141b54568[];
extern "C" int DAT_1420b3a94;

extern "C" void sub_14008ed50(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_1432041e8); idx = BSTArrayBase_AddUninitialized(DAT_1432041f8, &f, DAT_1432041f0, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008ed50_DAT_1432041e8_el*)DAT_1432041e8)[(unsigned long long)idx].unk00, 0, "Actor", str_R1);
    { AllocFunctor f(&DAT_1432041e8); idx = BSTArrayBase_AddUninitialized(DAT_1432041f8, &f, DAT_1432041f0, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008ed50_DAT_1432041e8_el*)DAT_1432041e8)[(unsigned long long)idx].unk00, 1, "Voice Power", str_F1);
    BGSNewVoicePowerEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "New Voice Power", str_NVPE, &DAT_1432041e8, 0);
}
