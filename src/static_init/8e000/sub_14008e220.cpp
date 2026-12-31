// name: `dynamic initializer for 'BGSDiscoverDeadBodyEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSDiscoverDeadBodyEvent@@YAXXZ, matched by unique string "Dead Body")
// sub_14008e220 -- static-init: register the "Dead Body" event (3 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008e220_DAT_143204200_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008e220_DAT_143204200_el {
    unsigned char eventMember[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008e220_DAT_143204200_el) == 0x18, "Struct_14008e220_DAT_143204200_el layout");
}

extern "C" char* DAT_143204200;      // arg-slot array data pointer
extern "C" unsigned DAT_143204208;   // used count
extern "C" char DAT_143204210[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f84[], DAT_1418e5f90[], DAT_1418e6540[];
extern "C" int DAT_1420b3a98;

extern "C" void sub_14008e220(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204200); idx = BSTArrayBase_AddUninitialized(DAT_143204210, &f, DAT_143204208, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e220_DAT_143204200_el*)DAT_143204200)[(unsigned long long)idx].eventMember, 0, "Actor", str_R1);
    { AllocFunctor f(&DAT_143204200); idx = BSTArrayBase_AddUninitialized(DAT_143204210, &f, DAT_143204208, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e220_DAT_143204200_el*)DAT_143204200)[(unsigned long long)idx].eventMember, 0, "Dead Actor", str_R2);
    { AllocFunctor f(&DAT_143204200); idx = BSTArrayBase_AddUninitialized(DAT_143204210, &f, DAT_143204208, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e220_DAT_143204200_el*)DAT_143204200)[(unsigned long long)idx].eventMember, 2, "Location", str_L1);
    BGSDiscoverDeadBodyEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Dead Body", str_DEAD, &DAT_143204200, 0);
}
