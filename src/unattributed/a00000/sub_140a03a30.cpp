// name: Papyrus_Actor_StartSneaking  // src: EXE (Papyrus native registration "Actor"."StartSneaking")
// Reconstructs sub_140a03a30 (rva 0xa03a30)
#include "default_objects.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "singletons.h"
struct BGSDefaultObjectManager;
struct BGSKeyword;
struct PlayerControls;

namespace {
struct ActionInput {
    void* vtbl;
    uint64_t unk[4];
};
struct Obj {
    char* str1;
    char* str2;
    uint64_t unk[4];
};
}

extern "C" long long DAT_1431df300;
extern "C" long long DAT_1431a5698;
extern "C" void* vtbl_1418058c0;
extern "C" void* vtbl_1418058f8;

extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" ActionInput* ActionInput_ctor(ActionInput* self, int a2, void* refA, BGSKeyword* a4, void* refB);  // 1401f3a20
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" void TESActionData_Process(char* a);  // 14078db80
extern "C" long long PlayerControls_DoAction(PlayerControls* self, int action, unsigned int priority);  // 1407ae440
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

namespace {
struct BGSActionData : ActionInput {
    Obj obj;
    int v9;
    int pad;

    __forceinline BGSActionData(int a2, long long a3, long long a4) {
        ActionInput_ctor(this, a2, (void*)a3, (BGSKeyword*)a4, 0);
        ActionOutput_ctor(&obj);
        v9 = 0;
    }
    __forceinline ~BGSActionData() {
        this->vtbl = &vtbl_1418058c0;
        BSFixedString_Release(&obj.str2);
        BSFixedString_Release(&obj.str1);
        ActionInput_dtor_f3900(this);
    }
};

struct TESActionData : BGSActionData {
    __forceinline TESActionData(int a2, long long a3, long long a4) : BGSActionData(a2, a3, a4) {
        this->vtbl = &vtbl_1418058f8;
    }
};
}

extern "C" long long sub_140a03a30(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, s64 param2 /* src: GUESS (low) */, Actor* refHandle /* src: GUESS (medium) */) {
    refHandle->ResetAIProcessFlags();
    if (((long long)refHandle) == TESObjectREFR_pPlayerRefr) {
        return PlayerControls_DoAction((PlayerControls*)PlayerControls_pInstance, 0x3B, 2u);
    }
    // Deferred one-time init guarded by DAT_14219deb8 (-1 means done)
    BGSDefaultObjectManager* const defaults = QInstance<BGSDefaultObjectManager>();
    s64 actionTarget = 0;  // src: GUESS (low)
    if (defaults->objectInit[DefaultObject::kActionSneak] != 0) {
        actionTarget = (long long)defaults->objects[DefaultObject::kActionSneak];
    }
    TESActionData data(2, (long long)refHandle, actionTarget);  // src: GUESS (medium)
    TESActionData_Process((char*)&data);
    return 0;
}
