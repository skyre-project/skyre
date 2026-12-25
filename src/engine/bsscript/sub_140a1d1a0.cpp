// name: Papyrus_Scene_Start  // src: EXE (Papyrus native registration "Scene"."Start")
// sub_140a1d1a0: start scene if parent quest is running (tail-call enable, else error report)
#include "types/TESQuest.h"
#include "types/TESForm.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
struct BSScript__IVirtualMachine;
struct TESForm;

namespace {
// Struct_140a1d1a0_quest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a1d1a0_quest {
    unsigned char _pad_0[0xDC];
    unsigned char unkDC;  // DC
    unsigned char _pad_DD[0x16B];
    long long unk248;  // 248
};
static_assert(sizeof(Struct_140a1d1a0_quest) == 0x250, "Struct_140a1d1a0_quest layout");
}
struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" void sub_140a1d1a0(BSScript__Internal__VirtualMachine* vm /* src: GUESS (medium) */, int stackId /* src: GUESS (low) */, BGSScene* scene /* src: GUESS (medium) */) {
    TESQuest* quest = scene->parentQuest;  // src: GUESS (medium) parent quest pointer
    // quest flags byte must be set, not negative, and its 0x248 field must be null
    if (quest && (*(unsigned char*)&quest->data.flags & 1) && (signed char)*(unsigned char*)&quest->data.flags >= 0 && !quest->promoteTask) {
        scene->SetSceneActive(1, scene, quest);
    } else {
        SkyrimScript_LogFormError((const TESForm*)scene, "cannot start scene because its parent quest was not running", vm, stackId, 2);
    }
}
