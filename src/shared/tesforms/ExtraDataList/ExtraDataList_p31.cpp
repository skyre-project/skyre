// ExtraDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDataList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraDataList.cpp.
#include "types/BSExtraData.h"
#include "types/ExtraRandomTeleportMarker.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "types/ExtraDataList.h"
#include "types/ExtraMissingRefIDs.h"
struct BSExtraData;

// Opaque_140166e70_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140166e70_value;
extern "C" char vtbl_1417e9e18[];
extern "C" BSExtraData* BaseExtraList_GetExtraByType(void*, unsigned long long);  // 14017e840
extern "C" void BaseExtraList_RemoveExtraByType(void*, unsigned long long);  // 14017f8b0
extern "C" char vtbl_1417ea618[];

// sub_140166e70  name: ExtraDataList::SetRandomTeleportMarker  // src: LE_MAP (?SetRandomTeleportMarker@ExtraDataList@@QAEXPAVTESObjectREFR@@@Z, rv5 R2 re-pair (was ExtraRandomTeleportMarker::ExtraRandomTeleportMark))
// sub_140166e70 -- ExtraDataList: set the ExtraRandomTeleportMarker extra (type 0x3a, vtable 0x1417e9e18, 0x18 bytes) to `v`, or remove it
// (sub_14017f8b0(self, 0x3a)) when `v` is null; under tag scope 0x61 and the list lock (+0x18).
void ExtraDataList::SetRandomTeleportMarker(Opaque_140166e70_value* value /* src: GUESS (medium) */) {
    SKD_FN(140166e70);
    AutoMemContext tag(MC_GAME_EXTRADATA);
    LockN lk((char*)&this->_lock);
    if (value != 0) {
        ExtraRandomTeleportMarker* existing = (ExtraRandomTeleportMarker*)BaseExtraList_GetExtraByType(this, 0x3a);  // src: GUESS (medium) lookup of an existing extra of type 0x3a
        if (existing) {
            *(void**)&existing->marker = value;
        } else {
            ExtraRandomTeleportMarker* newExtra = (ExtraRandomTeleportMarker*)MMAlloc(0x18);  // src: GUESS (medium) freshly allocated extra node
            if (newExtra) {
                newExtra->next = 0;
                *(void**)((char*)newExtra + 0) = vtbl_1417e9e18;
                newExtra->marker = 0;
            }
            *(void**)&newExtra->marker = value;
            this->Add(newExtra);
        }
    } else {
        BaseExtraList_RemoveExtraByType(this, 0x3a);
    }
}

// sub_1401671c0  name: ExtraDataList::GetOrCreateMissingIDExtra  // src: LE_MAP (?GetOrCreateMissingIDExtra@ExtraDataList@@QAEPAVExtraMissingRefIDs@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401671c0 -- ExtraDataList: get-or-create the ExtraMissingRefIDs extra (type 0xb3, vtable 0x1417ea618, 0x28 bytes) under
// the list lock (+0x18) and return it.
ExtraMissingRefIDs* ExtraDataList::GetOrCreateMissingIDExtra() {
    SKD_FN(1401671c0);
    LockN listLock((char*)&this->_lock);  // src: GUESS (medium)
    ExtraMissingRefIDs* missingRefIDs = (ExtraMissingRefIDs*)BaseExtraList_GetExtraByType(this, 0xb3);  // src: GUESS (medium)
    if (missingRefIDs == 0) {
        missingRefIDs = (ExtraMissingRefIDs*)MMAlloc(0x28);
        if (missingRefIDs != 0) {
            missingRefIDs->next = 0;
            *(void**)missingRefIDs = vtbl_1417ea618;
            missingRefIDs->numIDs = 0;
            missingRefIDs->IDs = 0;
            missingRefIDs->enableParentFormID = 0;
        }
        GUARD(this->Add((BSExtraData*)missingRefIDs));  // src: GUESS (low)
    }
    return missingRefIDs;  // src: GUESS (low)
}
