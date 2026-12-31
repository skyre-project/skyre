// name: `dynamic initializer for 'BGSInfectionEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSInfectionEvent@@YAXXZ, matched by unique string "Player Infected")
// sub_14008eaf0 -- static-init: register the "Player Infected" event (2 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008eaf0_DAT_1432041b8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008eaf0_DAT_1432041b8_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008eaf0_DAT_1432041b8_el) == 0x18, "Struct_14008eaf0_DAT_1432041b8_el layout");
}

extern "C" char* DAT_1432041b8;      // arg-slot array data pointer
extern "C" unsigned DAT_1432041c0;   // used count
extern "C" char DAT_1432041c8[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e64f4[], DAT_141b54568[];
extern "C" int DAT_1420b3a8c;

extern "C" void sub_14008eaf0(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_1432041b8); idx = BSTArrayBase_AddUninitialized(DAT_1432041c8, &f, DAT_1432041c0, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008eaf0_DAT_1432041b8_el*)DAT_1432041b8)[(unsigned long long)idx].unk00, 0, "Transmitting Actor", str_R1);
    { AllocFunctor f(&DAT_1432041b8); idx = BSTArrayBase_AddUninitialized(DAT_1432041c8, &f, DAT_1432041c0, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008eaf0_DAT_1432041b8_el*)DAT_1432041b8)[(unsigned long long)idx].unk00, 1, "Infection", str_F1);
    BGSInfectionEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Player Infected", str_INFC, &DAT_1432041b8, 0);
}
