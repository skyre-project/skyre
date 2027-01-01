// name: hkbCharacterControllerSceneModifier::~hkbCharacterControllerSceneModifier  // src: EXE (RTTI: slot 0 of hkbCharacterControllerSceneModifier's vtable, the deleting destructor)
// hkBaseObject vtable store + conditional free / TLS-manager dispatch (sub_140aff1f0)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterControllerSceneModifier.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" void* sub_140aff1f0(hkbCharacterControllerSceneModifier* node /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbCharacterControllerSceneModifier* self = node;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(node, deleteFlags, 0x28);
    return node;
}
