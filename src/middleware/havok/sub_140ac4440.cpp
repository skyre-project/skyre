// name: hkTrackerStringMapLayoutHandler::~hkTrackerStringMapLayoutHandler  // src: EXE (RTTI: slot 0 of hkTrackerStringMapLayoutHandler's vtable, the deleting destructor)
// sub_140ac4440: hkBaseObject scalar delete; resets vtable, frees via sized free or TLS memory manager.
#include "types/hkTrackerStringMapLayoutHandler.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkTrackerStringMapLayoutHandler* sub_140ac4440(hkTrackerStringMapLayoutHandler* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x10);
    return self;
}
