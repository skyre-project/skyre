// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 23: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
extern "C" void TESObjectREFR_EnsureStartingPosition(TESObjectREFR* self);  // 1402e7310
extern "C" bool TESWorldSpace_IsFixedRef(TESObjectREFR* ref);  // 14030fe40
// 14030fe40
struct TESObjectCELL {
    char pad0[0x40];
    unsigned char flags;
    char pad1[0x128 - 0x41];
    char* handle;
};
struct LOADED_REF_DATA {
    char pad0[0x28];
    union {
        unsigned short bits;
        struct {
            unsigned char lo : 4;
            unsigned char dirty : 1;
        } b;
    };
};
struct BaseExtraList;
struct NiPoint3;
struct Opaque_1403010a0_subObject;
struct Opaque_1403010a0_record;
extern "C" void* ExtraDataList_GetTeleport(BaseExtraList*);  // 1401644b0
extern "C" long long GetLinkedTeleportData(void*);  // 140304bd0
extern "C" const NiPoint3* DoorTeleportData_GetTeleportPosition(void*);  // 140191880
extern "C" char DAT_14331c458[];

// sub_1402f0ef0  name: TESObjectREFR::SetLocationOnReference  // src: LE_MAP (?SetLocationOnReference@TESObjectREFR@@QAEXABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: TESObjectREFR::SetPosition)
// sub_1402f0ef0 -- SetPosition-style setter on a scene object (this, const float pos[3])
void TESObjectREFR::SetLocationOnReference(const float* pos) {
    SKD_FN(1402f0ef0);
    TESWorldSpace* handle = 0;  // src: GUESS (high)
    unsigned char formFlag10 = this->formFlags >> 10;  // src: GUESS (low)
    if (formFlag10 & 1) {
        if (TESWorldSpace_IsFixedRef(this)) {
            TESObjectCELL* cell = this->parentCell;
            TESWorldSpace* cellHandle = 0;  // src: GUESS (high)
            if (cell || (cell = this->GetSaveParentCell(), cell)) {
                if (cell->flags & 1) goto skip;
                cellHandle = (TESWorldSpace*)cell->handle;
            }
            handle = cellHandle;
            if (handle) handle->RemoveFromPersistentRefData(this);
        }
    }
skip:
    if (pos[0] != this->data.location.x || pos[1] != this->data.location.y || pos[2] != this->data.location.z) {
        TESObjectREFR_EnsureStartingPosition(this);
        this->data.location.x = pos[0];
        this->data.location.y = pos[1];
        this->data.location.z = pos[2];
        if (!this->loadedData) {
            this->AddChange(2);
        } else if (!this->loadedData->b.dirty) {
            if (this->AddChange(2))
                this->loadedData->bits |= 0x10;
        }
    }
    if (handle) handle->AddToPersistentRefData(this);
}

// sub_1403010a0  name: TESObjectREFR::GetLinkedDoorTeleportPosition  // src: FO4_PDB (TESObjectREFR::GetLinkedDoorTeleportPosition, Diaphora partial match (Local affinity, ratio 0.735), agrees with candidate rank 1)
// sub_1403010a0 -- x = sub_1401644b0(this+0x70); y = sub_140304bd0(x); return y ? tail sub_140191880(y) : &DAT_14331c458 (default record).
void* TESObjectREFR::GetLinkedDoorTeleportPosition() {
    SKD_FN(1403010a0);
    Opaque_1403010a0_subObject* subObject = (Opaque_1403010a0_subObject*)(ExtraDataList_GetTeleport((BaseExtraList*)&this->extraList));  // src: GUESS (low)
    Opaque_1403010a0_record* record = (Opaque_1403010a0_record*)(GetLinkedTeleportData(subObject));  // src: GUESS (low)
    if (record != 0) return (void*)DoorTeleportData_GetTeleportPosition(record);
    return NiPoint3_ZERO;
}
