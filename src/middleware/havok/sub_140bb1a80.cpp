// name: BSSynchronizedClipGenerator::hkbDefaultSynchronizedScene::~hkbDefaultSynchronizedScene  // src: EXE (vtable slot 0x0 of BSSynchronizedClipGenerator::hkbDefaultSynchronizedScene, declared by hkReferencedObject (RTTI))
// sub_140bb1a80: hkBaseObject-style ctor; sets vftable, optionally frees via TLS allocator vcall.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140bb1a80(PolymorphicObject* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    (*(void **)self) = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x18);
    return self;
}
