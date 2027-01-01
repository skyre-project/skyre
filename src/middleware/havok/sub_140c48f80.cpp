// name: hkxSparselyAnimatedInt::~hkxSparselyAnimatedInt  // src: EXE (RTTI: slot 0 of hkxSparselyAnimatedInt's vtable, the deleting destructor)
// sub_140c48f80: flag-gated dispatch: sub_140c480e0(this); if bit0 set, bit2 -> sub_141177a80(this,0x30), else TLS vtable call slot 0x10 with size (0xFFFF->0x30).
#include "types/hkxSparselyAnimatedInt.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkBaseObject_dtor_480e0(hkxSparselyAnimatedInt* p);  // 140c480e0

extern "C" hkxSparselyAnimatedInt* sub_140c48f80(hkxSparselyAnimatedInt* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkBaseObject_dtor_480e0(self);
    havok::FinishDelete(self, deleteFlags, 0x30);
    return self;
}
