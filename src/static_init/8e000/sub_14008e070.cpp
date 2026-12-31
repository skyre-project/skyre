// name: `dynamic initializer for 'BGSDialogueEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSDialogueEvent@@YAXXZ, matched by unique string "Actor Dialogue Event")
// sub_14008e070 -- static-init: register the "Actor Dialogue Event" event (3 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008e070_DAT_143204108_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008e070_DAT_143204108_el {
    unsigned char eventMember[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008e070_DAT_143204108_el) == 0x18, "Struct_14008e070_DAT_143204108_el layout");
}

extern "C" char* DAT_143204108;      // arg-slot array data pointer
extern "C" unsigned DAT_143204110;   // used count
extern "C" char DAT_143204118[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f84[], DAT_1418e5f90[], DAT_1418e6430[];
extern "C" int DAT_1420b3a70;

extern "C" void sub_14008e070(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204108); idx = BSTArrayBase_AddUninitialized(DAT_143204118, &f, DAT_143204110, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e070_DAT_143204108_el*)DAT_143204108)[(unsigned long long)idx].eventMember, 2, "Location", str_L1);
    { AllocFunctor f(&DAT_143204108); idx = BSTArrayBase_AddUninitialized(DAT_143204118, &f, DAT_143204110, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e070_DAT_143204108_el*)DAT_143204108)[(unsigned long long)idx].eventMember, 0, "Actor 1", str_R1);
    { AllocFunctor f(&DAT_143204108); idx = BSTArrayBase_AddUninitialized(DAT_143204118, &f, DAT_143204110, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008e070_DAT_143204108_el*)DAT_143204108)[(unsigned long long)idx].eventMember, 0, "Actor 2", str_R2);
    BGSDialogueEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Actor Dialogue Event", str_ADIA, &DAT_143204108, 0);
}
