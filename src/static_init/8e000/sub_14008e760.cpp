// name: `dynamic initializer for 'BGSHelloEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSHelloEvent@@YAXXZ, matched by unique string "Actor Hello Event")
// sub_14008e760 -- static-init: register the "Actor Hello Event" event (3 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008e760_DAT_143204120_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008e760_DAT_143204120_el {
    unsigned char eventMember[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008e760_DAT_143204120_el) == 0x18, "Struct_14008e760_DAT_143204120_el layout");
}

extern "C" char* DAT_143204120;      // arg-slot array data pointer
extern "C" unsigned DAT_143204128;   // used count
extern "C" char DAT_143204130[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f84[], DAT_1418e5f90[], DAT_1418e6450[];
extern "C" int DAT_1420b3a74;

extern "C" void sub_14008e760(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204120); idx = BSTArrayBase_AddUninitialized(DAT_143204130, &f, DAT_143204128, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e760_DAT_143204120_el*)DAT_143204120)[(unsigned long long)idx].eventMember, 2, "Location", str_L1);
    { AllocFunctor f(&DAT_143204120); idx = BSTArrayBase_AddUninitialized(DAT_143204130, &f, DAT_143204128, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e760_DAT_143204120_el*)DAT_143204120)[(unsigned long long)idx].eventMember, 0, "Actor 1", str_R1);
    { AllocFunctor f(&DAT_143204120); idx = BSTArrayBase_AddUninitialized(DAT_143204130, &f, DAT_143204128, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e760_DAT_143204120_el*)DAT_143204120)[(unsigned long long)idx].eventMember, 0, "Actor 2", str_R2);
    BGSHelloEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Actor Hello Event", str_AHEL, &DAT_143204120, 0);
}
