// name: hkpMapPointsToSubShapeContactMgr::~hkpMapPointsToSubShapeContactMgr  // src: EXE (RTTI: slot 0 of hkpMapPointsToSubShapeContactMgr's vtable, the deleting destructor)
#include "types/hkpMapPointsToSubShapeContactMgr.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c31bd0(hkpMapPointsToSubShapeContactMgr* contactMgr /* src: GUESS (medium) */, unsigned deleteFlags /* src: GUESS (medium) */) throw(...) {
    (*(void**)contactMgr) = hkBaseObject_vftable;
    havok::FinishDelete(contactMgr, deleteFlags, 0x28);
    return contactMgr;
}
