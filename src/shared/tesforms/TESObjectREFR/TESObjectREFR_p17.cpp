// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 17: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "array_element.h"
#include "types/TES.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "global_names.h"  // global names
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/BSAudioManager.h"
#include "types/TESNPC.h"
#include "types/TESBoundObject.h"

namespace {
// Struct_1402dfbd0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402dfbd0_self {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of Actor)
};
}
namespace {
// Struct_1402dfbd0_ownerCell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402dfbd0_ownerCell {
    unsigned char _pad_0[0x40];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
}
struct TES;
extern "C" TES* DAT_1432303b8;
extern "C" void GetLocationCellOrWorld(void*, long long*, long long*);
extern "C" long long TESWorldSpace_GetCellFromWorldCoord(long long, void*);
extern "C" char TESObjectREFR_GetRefRespawns(TESObjectREFR*);
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR*, void*);
extern "C" void TESWorldSpace_RemoveFromSky(long long, TESObjectREFR*);
#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
#pragma pack(pop)
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" void TESNPC_ReplaceRefModel(void*, Actor*);

// sub_1402dfbd0  name: TESObjectREFR::MoveToEditorLocation  // src: FO4_PDB (order: between 1402dfa00 and 1402dfd50; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 363, here 375)
unsigned long long TESObjectREFR::MoveToEditorLocation(TESObjectCELL* editRequest /* src: GUESS (low) */, char forceCommit /* src: GUESS (medium) */) {
    SKD_FN(1402dfbd0);
    Actor* self = (Actor*)this;
    float position[3] = {0.0f, 0.0f, 0.0f};
    float angles[3] = {0.0f, 0.0f, 0.0f};
    long long editTarget = 0;  // src: GUESS (medium) object handle from vfunc 0x1e8
    char committed = ((char (*)(void*, long long*, long long*, long long*, void*))(*(const Actor_vtbl**)((long long*)self))->GetEditorLocation2)((long long*)self, (long long*)position, (long long*)angles, &editTarget, editRequest);
    if (committed != 0) {
        Struct_1402dfbd0_ownerCell* ownerCell = 0;  // src: GUESS (medium) owning cell resolved from payload
        long long ownerCellRaw = 0;  // src: GUESS (low) second output of sub_140224a90
        GetLocationCellOrWorld((void*)editTarget, (long long*)&ownerCell, &ownerCellRaw);
        if (ownerCellRaw != 0) ownerCell = (Struct_1402dfbd0_ownerCell*)TESWorldSpace_GetCellFromWorldCoord(ownerCellRaw, position);

        if (((((Struct_1402dfbd0_self*)((long long*)self))->formFlags >> 10 & 1) != 0) ||  // forced: flag bit 10 of formFlags
            (forceCommit != 0 && TESObjectREFR_GetRefRespawns(self) != 0) ||
            (ownerCell != 0 && TES_IsCellLoaded((long long)g_tes, (TESObjectCELL*)ownerCell, 0) != 0)) {
            TESObjectREFR_SetLocationOnReference(self, position);
            self->TESObjectREFR::SetAngle(angles);
            if ((long long)self->parentCell != 0 && (self->parentCell->formFlags >> 0xd & 1) != 0) {
                Actor* doorCtx = 0;  // src: GUESS (low) door-marker context
                if (self->formType == '>') doorCtx = self;
                long long updatedSpace;  // src: GUESS (low) result of sub_1402f3e00
                if (doorCtx != 0 && (updatedSpace = (long long)self->GetWorldSpace()) != 0) TESWorldSpace_RemoveFromSky(updatedSpace, self);
            }
            TESObjectCELL* srcCell;
            long long tgtCell;  // src: GUESS (medium) source vs. target cell for the move [retyped srcCell -> TESObjectCELL: GUESS (confidence: low), read off the code]
            if (ownerCell == 0 || (ownerCell->cellFlags & 1) == 0) {
                srcCell = 0;
                tgtCell = ownerCellRaw;
            } else {
                srcCell = (TESObjectCELL*)ownerCell;
                tgtCell = 0;
            }
            self->MoveRefToNewSpace((long long*)srcCell, (long long*)tgtCell);
            ((void (*)(long long*, int))(*(const Actor_vtbl**)self)->Update3DPosition)((long long*)self, 1);
            return 1;
        }
    }
    return 0;
}

namespace {
// bit test of a flag word by bit index (flags >> bit & 1)
inline bool TestFlagBit_1402e6250(unsigned int flags, unsigned int bit) {
    return ((flags >> bit) & 1) != 0;
}
}

// sub_1402e6250  name: TESObjectREFR::RemoveSounds  // src: FO4_PDB (order: between 1402e5fe0 and 1402e6300; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 164, here 164)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_2e6250.cpp)
char TESObjectREFR::RemoveSounds(NiNode* self) {
    SKD_FN(1402e6250);
    char notified = 0;  // src: GUESS (high) (set to 1 when the notify path runs)
    if (!self)
        return 0;
    if (TestFlagBit_1402e6250(self->flags, 17)) {
        ((BSAudioManager*)BSAudioManager_GetSingleton_ca610())->StopMovingSounds((BSFadeNode*)self, 0.0f, 0);  // src: GUESS (high) (sub_140cca610 = BSAudioManager::GetSingleton)
        notified = 1;
    }
    for (unsigned i = 0; i < self->children.freeIdx; ++i) {  // src: GUESS (low) (loop index over children)
        NiAVObject* child = ((NiAVObject**)self->children.data)[i];  // src: GUESS (medium) (array entry, 8-byte stride)
        if (child) {
            NiNode* childResult = child->AsNode();  // src: GUESS (medium) (vfunc +0x18 result)
            if (childResult)
                TESObjectREFR::RemoveSounds(childResult);
        }
    }
    return notified;  // src: GUESS (low)
}

// sub_1402eeaa0  name: TESObjectREFR::ReplaceModel  // src: FO4_PDB (order: between 1402ead30 and 1402eece0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 104, here 86)
char TESObjectREFR::ReplaceModel() {
    SKD_FN(1402eeaa0);
    Actor* self = (Actor*)this;
    TESNPC* targetRef = (TESNPC*)self->data.objectReference;  // src: GUESS (medium) self+0x40 holds the target ref
    s64* state = (long long*)self->GetBiped2();  // src: GUESS (low) state flag returned by virtual 0x3f8
    TESBoundObject* current = (TESBoundObject*)self->data.objectReference;  // src: GUESS (medium) re-read of the same target after the virtual call
    if ((char)current->formType == 0x2b) {  // formType at 0x1A; 0x2b is the type that needs notification
        if (*state != 0) TESNPC_ReplaceRefModel(targetRef, self);
        return 1;
    }
    return current->ReplaceModel();
}
