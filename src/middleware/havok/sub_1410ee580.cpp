// name: hkOrientHingedBodyAction::~hkOrientHingedBodyAction  // src: EXE (RTTI: slot 0 of hkOrientHingedBodyAction's vtable, the deleting destructor)
// sub_1410ee580: init base via sub_140b50130; if flags&1, dispatch size-limited work to TLS-held object's vtable slot 2 (or sub_141177a80 when flags&4).
#include "types/hkOrientHingedBodyAction.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void** hkpUnaryAction_dtor_50130(void** self);  // 140b50130

extern "C" void** sub_1410ee580(hkOrientHingedBodyAction* self /* src: GUESS (high) */, unsigned freeFlags /* src: GUESS (high) */) noexcept {
    hkpUnaryAction_dtor_50130((void**)self);
    havok::FinishDelete(self, freeFlags, 0x80);
    return (void**)self;
}
