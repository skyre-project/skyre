// name: hkbClosestLocalFrameCollector::~hkbClosestLocalFrameCollector  // src: EXE (RTTI: slot 0 of hkbClosestLocalFrameCollector's vtable, the deleting destructor)
// sub_140b27c40: hkBaseObject ctor; sets vptrs, optional sized free/TLS-manager dispatch by flag bits.
#include "types/hkbClosestLocalFrameCollector.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140b27c40_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b27c40_p_2 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x30];
    void* hkBaseObjectVtbl;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b27c40_p_2) == 0x50, "Struct_140b27c40_p_2 layout");
}

namespace {
// Struct_140b27c40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b27c40_p {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    void* unk10;  // 10
    unsigned char _pad_18[0x30];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140b27c40_p) == 0x50, "Struct_140b27c40_p layout");
}

extern "C" char DAT_141820b98[];

extern "C" void* sub_140b27c40(hkbClosestLocalFrameCollector* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkbClosestLocalFrameCollector* p = self;
    (((Struct_140b27c40_p_2*)p)->hkBaseObjectVtbl) = hkBaseObject_vftable;
    (((Struct_140b27c40_p_2*)p)->unk10) = hkBaseObject_vftable;
    (*(void**)p) = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x90);
    return self;
}
