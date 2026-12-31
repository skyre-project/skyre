// name: `dynamic initializer for 'BGSChangeLocationEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSChangeLocationEvent@@YAXXZ, matched by unique string "Change Location Event")
// sub_14008dba0 -- static-init: register the "Change Location Event" event (3 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008dba0_DAT_1432040d0_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008dba0_DAT_1432040d0_el {
    unsigned char eventMember[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008dba0_DAT_1432040d0_el) == 0x18, "Struct_14008dba0_DAT_1432040d0_el layout");
}

extern "C" char* DAT_1432040d0;      // arg-slot array data pointer
extern "C" unsigned DAT_1432040d8;   // used count
extern "C" char DAT_1432040e0[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f90[], DAT_1418e61c0[], DAT_1418e6400[];
extern "C" int DAT_1420b3a68;

extern "C" void sub_14008dba0(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_1432040d0); idx = BSTArrayBase_AddUninitialized(DAT_1432040e0, &f, DAT_1432040d8, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008dba0_DAT_1432040d0_el*)DAT_1432040d0)[(unsigned long long)idx].eventMember, 0, "Actor", str_R1);
    { AllocFunctor f(&DAT_1432040d0); idx = BSTArrayBase_AddUninitialized(DAT_1432040e0, &f, DAT_1432040d8, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008dba0_DAT_1432040d0_el*)DAT_1432040d0)[(unsigned long long)idx].eventMember, 2, "Old Location", str_L1);
    { AllocFunctor f(&DAT_1432040d0); idx = BSTArrayBase_AddUninitialized(DAT_1432040e0, &f, DAT_1432040d8, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008dba0_DAT_1432040d0_el*)DAT_1432040d0)[(unsigned long long)idx].eventMember, 2, "New Location", str_L2);
    BGSChangeLocationEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Change Location Event", str_CLOC, &DAT_1432040d0, 0);
}
