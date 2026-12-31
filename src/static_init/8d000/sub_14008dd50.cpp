// name: `dynamic initializer for 'BGSCraftItemEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSCraftItemEvent@@YAXXZ, matched by unique string "Craft Item")
// sub_14008dd50 -- static-init: register the "Craft Item" event (3 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008dd50_DAT_143204180_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008dd50_DAT_143204180_el {
    unsigned char eventMember[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008dd50_DAT_143204180_el) == 0x18, "Struct_14008dd50_DAT_143204180_el layout");
}

extern "C" char* DAT_143204180;      // arg-slot array data pointer
extern "C" unsigned DAT_143204188;   // used count
extern "C" char DAT_143204190[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f90[], DAT_1418e6270[], DAT_1418e64c4[];
extern "C" int DAT_1420b3a84;

extern "C" void sub_14008dd50(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204180); idx = BSTArrayBase_AddUninitialized(DAT_143204190, &f, DAT_143204188, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008dd50_DAT_143204180_el*)DAT_143204180)[(unsigned long long)idx].eventMember, 0, "Workbench", str_R1);
    { AllocFunctor f(&DAT_143204180); idx = BSTArrayBase_AddUninitialized(DAT_143204190, &f, DAT_143204188, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008dd50_DAT_143204180_el*)DAT_143204180)[(unsigned long long)idx].eventMember, 2, "BenchLocation", str_L1);
    { AllocFunctor f(&DAT_143204180); idx = BSTArrayBase_AddUninitialized(DAT_143204190, &f, DAT_143204188, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008dd50_DAT_143204180_el*)DAT_143204180)[(unsigned long long)idx].eventMember, 1, "CreatedObject", str_O1);
    BGSCraftItemEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Craft Item", str_CRFT, &DAT_143204180, 0);
}
