// name: hkbDefaultRaycastInterface::~hkbDefaultRaycastInterface  // src: EXE (RTTI: slot 0 of hkbDefaultRaycastInterface's vtable, the deleting destructor)
// sub_140b2a9b0: hkaRaycastInterface init; sets vptrs, then flag-based dispatch via TLS object vtable[+0x10]
#include "types/hkbDefaultRaycastInterface.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140b2a9b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b2a9b0_self {
    unsigned char _pad_0[0x10];
    void* hkaRaycastInterfaceVtbl;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2a9b0_self) == 0x18, "Struct_140b2a9b0_self layout");
}

extern "C" char DAT_1418e9d00[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbDefaultRaycastInterface* sub_140b2a9b0(hkbDefaultRaycastInterface* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    ((Struct_140b2a9b0_self*)self)->hkaRaycastInterfaceVtbl = hkaRaycastInterface_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x28);
    return self;
}
