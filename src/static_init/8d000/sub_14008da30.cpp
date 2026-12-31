// name: BGSBribeNPCEvent::CreateMembers  // src: LE_MAP (?CreateMembers@BGSBribeNPCEvent@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_14008da30 -- static-init: register the "Bribe" event (2 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008da30_DAT_143204280_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008da30_DAT_143204280_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008da30_DAT_143204280_el) == 0x18, "Struct_14008da30_DAT_143204280_el layout");
}

extern "C" char* DAT_143204280;      // arg-slot array data pointer
extern "C" unsigned DAT_143204288;   // used count
extern "C" char DAT_143204290[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f94[], DAT_1418e65ac[];
extern "C" int DAT_1420b3aac;

extern "C" void sub_14008da30(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204280); idx = BSTArrayBase_AddUninitialized(DAT_143204290, &f, DAT_143204288, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008da30_DAT_143204280_el*)DAT_143204280)[(unsigned long long)idx].unk00, 0, "Actor", str_R1);
    { AllocFunctor f(&DAT_143204280); idx = BSTArrayBase_AddUninitialized(DAT_143204290, &f, DAT_143204288, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008da30_DAT_143204280_el*)DAT_143204280)[(unsigned long long)idx].unk00, 3, "Gold Value", str_V1);
    BGSBribeNPCEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Bribe", str_BRIB, &DAT_143204280, 0);
}
