// name: RegisterEscapeJailEvent  // src: GUESS (confidence: medium) (registers "Escape Jail" via BGSStoryEventManager::AppendRecord, adds Location and pCrimeGroup args, )
// sub_14008e3d0 -- static-init: register the "Escape Jail" event (2 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008e3d0_DAT_143204310_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008e3d0_DAT_143204310_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008e3d0_DAT_143204310_el) == 0x18, "Struct_14008e3d0_DAT_143204310_el layout");
}

extern "C" char* DAT_143204310;      // arg-slot array data pointer
extern "C" unsigned DAT_143204318;   // used count
extern "C" char DAT_143204320[];     // array object
extern "C" const char DAT_1418e5f90[], DAT_1418e6624[], DAT_141b54568[];
extern "C" int DAT_1420b3ac4;

extern "C" void sub_14008e3d0(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204310); idx = BSTArrayBase_AddUninitialized(DAT_143204320, &f, DAT_143204318, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e3d0_DAT_143204310_el*)DAT_143204310)[(unsigned long long)idx].unk00, 2, "Location", str_L1);
    { AllocFunctor f(&DAT_143204310); idx = BSTArrayBase_AddUninitialized(DAT_143204320, &f, DAT_143204318, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e3d0_DAT_143204310_el*)DAT_143204310)[(unsigned long long)idx].unk00, 1, "pCrimeGroup", str_F1);
    BGSEscapeJailEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Escape Jail", str_ESJA, &DAT_143204310, 0);
}
