// name: `dynamic initializer for 'BGSPickLockEvent_uiIndex''  // src: LE_MAP (??__ERegisterBGSPickLockEvent@@YAXXZ, matched by unique string "Lock Pick")
// sub_14008eec0 -- static-init: register the "Lock Pick" event (2 argument(s)).
#include "evt_common.h"
#include "global_names.h"  // global names

namespace {
// Struct_14008eec0_DAT_143204198_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14008eec0_DAT_143204198_el {
    unsigned char unk00[0x8];           // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14008eec0_DAT_143204198_el) == 0x18, "Struct_14008eec0_DAT_143204198_el layout");
}

extern "C" char* DAT_143204198;      // arg-slot array data pointer
extern "C" unsigned DAT_1432041a0;   // used count
extern "C" char DAT_1432041a8[];     // array object
extern "C" const char DAT_1418e5f80[], DAT_1418e5f84[], DAT_1418e64dc[];
extern "C" int DAT_1420b3a88;

extern "C" void sub_14008eec0(void)
{
    AutoMemContext scope(MC_GAME_SYSTEM);
    unsigned idx;
    { AllocFunctor f(&DAT_143204198); idx = BSTArrayBase_AddUninitialized(DAT_1432041a8, &f, DAT_1432041a0, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008eec0_DAT_143204198_el*)DAT_143204198)[(unsigned long long)idx].unk00, 0, "Actor", str_R1);
    { AllocFunctor f(&DAT_143204198); idx = BSTArrayBase_AddUninitialized(DAT_1432041a8, &f, DAT_1432041a0, 0x18); }
    if (idx != 0xffffffff) BGSStoryEventMember_ctor((char*)((Struct_14008eec0_DAT_143204198_el*)DAT_143204198)[(unsigned long long)idx].unk00, 0, "Lock Object", str_R2);
    BGSPickLockEvent_uiIndex = BGSStoryEventManager_RegisterEvent(BGSStoryEventManager_func(), "Lock Pick", str_LOCK, &DAT_143204198, 0);
}
