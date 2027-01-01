// name: hkbAttachmentFixupSceneModifier::~hkbAttachmentFixupSceneModifier  // src: EXE (RTTI: slot 0 of hkbAttachmentFixupSceneModifier's vtable, the deleting destructor)
// hkBaseObject ctor: set vftable; if flags&1, free-or-dispatch via TLS allocator vtable slot 0x10.
#include "types/hkbAttachmentFixupSceneModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140aff0d0(hkbAttachmentFixupSceneModifier* node /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkbAttachmentFixupSceneModifier* self = node;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(node, deleteFlags, 0x18);
    return node;
}
