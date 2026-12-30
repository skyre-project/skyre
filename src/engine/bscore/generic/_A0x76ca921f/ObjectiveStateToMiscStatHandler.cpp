// ObjectiveStateToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ObjectiveStateToMiscStatHandler.h
#include "types/ObjectiveStateToMiscStatHandler.h"
#include "types/_A0x76ca921f__ObjectiveStateToMiscStatHandler.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066dbf0_target: the fields this code uses; src: SHAPE (class not known)
struct Struct_14066dbf0_target {
    unsigned char _pad_0[0xDF];
    unsigned char questType;  // DF  src: GUESS (medium)
};
}
namespace {
// Struct_14066dbf0_owner: the fields this code uses; src: SHAPE (class not known)
struct Struct_14066dbf0_owner {
    unsigned char _pad_0[0x8];
    char* ownerQuest;  // 08  src: GUESS (medium)
};
}
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" char DAT_1431a50f8[];

// sub_14066dbf0  name: ObjectiveStateToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<ObjectiveState::Event>::ProcessEvent, slot 1 of vtable 1419158c8 by the exe's RTTI)
BSEventNotifyControl ObjectiveStateToMiscStatHandler::ProcessEvent(unsigned* state /* src: GUESS (medium) */) {
    SKD_FN(14066dbf0);
    _A0x76ca921f__ObjectiveStateToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__ObjectiveStateToMiscStatHandler*)this;
    unsigned newState = state[3];  // src: GUESS (medium)
    // state[2] holds the previous value; fire only on a transition into 3
    // byte at +0xdf of the object reached via state[0]->+8 must equal 6 (state gate)
    if (state[2] != newState && newState == 3 && ((Struct_14066dbf0_target*)((Struct_14066dbf0_owner*)*(char**)state)->ownerQuest)->questType == 6)
        MiscStatManager_Increment(TESTrackedEvents_strMiscObjectivesCompleted, 1);
    return BSEventNotifyControl::kContinue;
}
