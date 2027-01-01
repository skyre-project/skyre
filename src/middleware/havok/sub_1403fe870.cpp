// name: hkError::~hkError  // src: EXE (RTTI: slot 0 of hkError's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1403fe870: cloned from sub_1403fe740 (same instruction shape; address references re-pointed by shapeclone.py)
// hkBaseObject scalar deleting destructor (sub_1403fe870): vptr store, conditional free via TLS allocator vtbl+0x10.
#include "types/hkError.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkError* sub_1403fe870(hkError* self, unsigned flags) noexcept {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
