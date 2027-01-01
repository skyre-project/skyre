// name: BSSynchronizedClipGenerator::hkbDefaultSynchronizedScene::~hkbDefaultSynchronizedScene  // src: EXE (vtable slot 0x0 of BSSynchronizedClipGenerator::hkbDefaultSynchronizedScene, declared by hkReferencedObject (RTTI))
// sub_140bb1a80: hkBaseObject-style ctor; sets vftable, optionally frees via TLS allocator vcall.
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140bb1a80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb1a80_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140bb1a80_a1) == 0x10, "Struct_140bb1a80_a1 layout");
}

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140bb1a80(Struct_140bb1a80_a1* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    self->vtbl = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x18);
    return self;
}
