// name: `dynamic initializer for 'BGSFavorEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSFavorEvent@@YAXXZ, matched by unique string "Player Activate Actor")
// sub_14008e520 -- static-init: register the "Player Activate Actor" event (2 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008e520_DAT_143204138_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008e520_DAT_143204138_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008e520_DAT_143204138_el) == 0x18, "Struct_14008e520_DAT_143204138_el layout");
}

extern "C" char* DAT_143204138;      // arg-slot array data pointer
extern "C" unsigned DAT_143204140;   // used count
extern "C" char DAT_143204148[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f90[], DAT_1418e646c[];
extern "C" int DAT_1420b3a78;

extern "C" void sub_14008e520(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204138); idx = BSTArrayBase_AddUninitialized(DAT_143204148, &f, DAT_143204140, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e520_DAT_143204138_el*)DAT_143204138)[(unsigned long long)idx].unk00, 2, "Location", str_L1);
    { AllocFunctor f(&DAT_143204138); idx = BSTArrayBase_AddUninitialized(DAT_143204148, &f, DAT_143204140, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e520_DAT_143204138_el*)DAT_143204138)[(unsigned long long)idx].unk00, 0, "Actor ", str_R1);
    BGSFavorEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Player Activate Actor", str_AFAV, &DAT_143204138, 1);
}
