// ExtraMapMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMapMarker.h
#include "types/ExtraMapMarker.h"
#include "types/TESFullName.h"
#include <windows.h>
#include "types/BSExtraData.h"
#include "types/MapMarkerData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417ed2d0[];
extern "C" char DAT_1417e5f20[];

// sub_140181150  name: ExtraMapMarker::~ExtraMapMarker  // src: LE_MAP (??1ExtraMapMarker@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// ExtraMapMarker dtor: set vtable, release owned object at +0x10 (size 0x18), set BSExtraData vtable.
void** ExtraMapMarker::Destruct() {
    SKD_FN(140181150);
    TESFullName* owned = (TESFullName*)(((void**)this)[2]);  // src: GUESS (medium) (object at +0x10)
    ((void**)this)[0] = ExtraMapMarker_vftable;
    if (owned) {
        ((MapMarkerData*)owned)->Destruct();
        operator_delete_sized(owned, 0x18);
        ((void**)this)[0] = BSExtraData_vftable;
    } else {
        ((void**)this)[0] = BSExtraData_vftable;
    }
    return (void**)BSExtraData_vftable;
}

// sub_14018f530  name: ExtraMapMarker::~ExtraMapMarker  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraMapMarker())
// ExtraMapMarker scalar deleting dtor: frees owned ptr at +0x10, then optionally frees this (size 0x18).
BSExtraData* ExtraMapMarker::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14018f530);
    ExtraMapMarker* self /* src: GUESS (high) */ = this;
    TESFullName* ownedData = (TESFullName*)(self->mapData);  // src: GUESS (medium) owned pointer at +0x10
    // Vtable is set to the base-class table while the owned data is released.
    (*(void**)self) = ExtraMapMarker_vftable;
    if (ownedData) {
        ((MapMarkerData*)ownedData)->Destruct();
        operator_delete_sized(ownedData, 0x18);
    }
    // Final vtable for ExtraMapMarker before optional self-free.
    (*(void**)self) = BSExtraData_vftable;
    if ((freeSelf & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
