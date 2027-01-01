// name: hkbProjectData::~hkbProjectData  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// sub_140b00420: hkBaseObject-style release/dispatch on flags in DL; returns this.
#include "types/hkbProjectStringData.h"
#include "types/hkbProjectData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b00420(hkbProjectData* projData /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbProjectData* const self_ = projData;
    hkbProjectData* self = projData;
    hkbProjectStringData* stringRef = self_->stringData;
    if (stringRef)
        hkReferencedObject_RemoveReference((RefObj*)stringRef);
    self_->stringData = nullptr;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(projData, deleteFlags, 0x30);
    return projData;
}
