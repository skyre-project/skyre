// name: `anonymous namespace'::CheckSummonedActorEffect::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
#include "types/NiRefObject.h"
#include "types/_A0xf43600f6__CheckSummonedActorEffect.h"
#include <intrin.h>
// Conditionally rebinds a1+8 to a2 via a handle lookup, then releases the temporary handle ref.
#include <windows.h>
#include "global_names.h"  // global names
struct ActiveEffect;
struct EffectSetting;

namespace {
// Struct_1406da750_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406da750_ref {
    unsigned char _pad_0[0xA8];
    unsigned int handleId;  // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_1406da750_ref) == 0xAC, "Struct_1406da750_ref layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" void ActiveEffect_Dispel(ActiveEffect* self, char force);  // 1405bb3b0
extern "C" char DAT_142076030[];
extern "C" int DAT_14219e55c;

namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

extern "C" unsigned int sub_1406da750(_A0xf43600f6__CheckSummonedActorEffect* holder /* src: GUESS (low) */, Struct_1406da750_ref* ref /* src: GUESS (medium) */) {
    unsigned int unbound = 0;  // src: GUESS (medium)
    int formIndex = *(int*)(((char*)ActiveEffect_QEffectSetting((ActiveEffect*)ref)) + 0xC0);  // src: GUESS (low)
    if (*(int*)(g_EffectItem_GetScript_data + (long long)formIndex * 24) == 0x2B) {
        unsigned handleId;  // src: GUESS (low)
        char* smartPtr;  // src: GUESS (low)
        if (ref)
            handleId = ref->handleId;
        else
            handleId = BSUntypedPointerHandle_16_10_hNull;
        smartPtr = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handleId, &smartPtr);
        char* tempRef = smartPtr;  // src: GUESS (low)
        RefRel refGuard;  // src: GUESS (low) - releases the temporary handle ref on scope exit
        refGuard.p = tempRef;
        if (smartPtr == (char*)holder->searchedActor) {
            if (holder->shouldDispel)
                ActiveEffect_Dispel((ActiveEffect*)ref, 1);
            holder->matchingEffect = ref;
        }
    }
    unbound = (holder->matchingEffect == nullptr);
    return unbound;  // src: GUESS (low)
}
