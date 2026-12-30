// hkbDelayedModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbDelayedModifier.h
#include "types/hkbCharacter.h"
#include "types/hkbGeneratorSyncInfo.h"
#include "types/hkbContext.h"
#include "types/hkbDelayedModifier.h"
#include "types/hkbModifier.h"
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_140b07620_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b07620_v5 {
    unsigned char _pad_0[0x8];
    int childCount;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b07620_v5) == 0x10, "Struct_140b07620_v5 layout");
}
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkbBehaviorGraph_getNodeClone_ce3b0(char* self, char* o);  // 140ace3b0
namespace {
// Struct_140b075b0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b075b0_target {
    unsigned char _pad_0[0x12E];
    bool isDirty;  // 12E  src: GUESS (medium)
    unsigned char _pad_12F[0x1];
};
static_assert(sizeof(Struct_140b075b0_target) == 0x130, "Struct_140b075b0_target layout");
}
extern "C" bool hkbDelayedModifier_isChildActive(hkbDelayedModifier* self);
namespace {
struct TimerObj {
    char pad00[0x50];
    void* ptr50;
    float start58;
    float duration5C;
    float current60;
};
}

// sub_140b07620  name: hkbDelayedModifier::getChildren  // src: LE_MAP (?getChildren@hkbDelayedModifier@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of hkbDelayedModifier)
// sub_140b07620: conditional array-grow + store of a1->0x50 through **childrenInfo
// locals: src: GUESS (confidence: medium) (named from their use)
void hkbDelayedModifier::getChildren_07620(char flags /* src: GUESS (medium) */, void** childrenInfo /* src: GUESS (medium) */) {
    SKD_FN(140b07620);
    if ((flags & 2) == 0 && ((flags & 1) == 0 || (this->isActive && this->enable))) {
        Struct_140b07620_v5* object = (Struct_140b07620_v5*)*childrenInfo;
        int c = object->capacityAndFlags & 0x3fffffff;
        if (c < 1) {
            c += c;
            int n = 1;
            if (c > 1) n = c;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)object, n, 0x10);
        }
        object->childCount = 1;
        **(long long**)*childrenInfo = (long long)this->modifier;
    }
}

// sub_140b07720  name: hkbDelayedModifier::modifySyncInfo  // src: LE_MAP (?modifySyncInfo@hkbDelayedModifier@@UAEXABVhkbContext@@AAVhkbGeneratorSyncInfo@@@Z, matched by vtable slot 0x18 of hkbDelayedModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
void hkbDelayedModifier::modifySyncInfo_07720(hkbContext* context /* src: FO4_PDB */, hkbGeneratorSyncInfo* generatorSyncInfo /* src: FO4_PDB */) {
    SKD_FN(140b07720);
    if (this->isActive) {
        hkbModifier* nodeTemplate = this->modifier;
        if (nodeTemplate->enable) {
            void* modifierClone = hkbBehaviorGraph_getNodeClone_ce3b0((char*)(context->character->behaviorGraph), (char*)nodeTemplate);
            (*(void (**)(void*, void*, void*))(*(char**)modifierClone + 0xC0))(modifierClone, context, generatorSyncInfo);
        }
    }
}

// sub_140b075b0  name: hkbDelayedModifier::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// Updates float accumulator at +0x60, refreshes bool state at +0x64, and marks dirty flag at +0x12E on change.
void hkbDelayedModifier::Update_140b075b0(char*** context, float timestep) {
    SKD_FN(140b075b0);
    bool oldState = this->isActive;
    this->secondsElapsed += timestep;
    bool newState = hkbDelayedModifier_isChildActive(this);
    this->isActive = newState;
    Struct_140b075b0_target* target = (Struct_140b075b0_target*)(*context)[11];
    target->isDirty |= (oldState != newState);
}

// sub_140b07770  name: hkbDelayedModifier::isChildActive  // src: FO4_PDB (hkbDelayedModifier::isChildActive, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.821), agrees with candidate rank 1)
// sub_140b07770: checks active pointer (+0x50) and elapsed time window (+0x58..+0x60)
bool hkbDelayedModifier::isChildActive() {
    SKD_FN(140b07770);
    const TimerObj* self = (const TimerObj*)this;
    if (self->ptr50) {
        float cur = self->current60;
        float start = self->start58;
        if (cur >= start) {
            float dur = self->duration5C;
            if (dur == 0.0f || cur - start <= dur) {
                return true;
            }
        }
    }
    return false;
}
