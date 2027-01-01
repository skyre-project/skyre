// name: hkbAttachmentSceneModifier::~hkbAttachmentSceneModifier  // src: EXE (RTTI: slot 0 of hkbAttachmentSceneModifier's vtable, the deleting destructor)
// sub_140aff160: hkBaseObject ctor/dtor helper; sets vptr, optionally frees or dispatches via TLS object.
#include "types/hkbAttachmentSceneModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbAttachmentSceneModifier* sub_140aff160(hkbAttachmentSceneModifier* self, unsigned flags) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
