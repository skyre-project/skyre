// name: BSTArray<VelocityObstacle::ObstaclePolygon,BSTSmallArrayHeapAllocator<672> >::~BSTArray<VelocityObstacle::ObstaclePolygon,BSTSmallArrayHeapAllocator<672> >  // src: FO4_PDB (??1?$BSTArray@VObstaclePolygon@VelocityObstacle@@V?$BSTSmallArrayHeapAllocator@$0CKA@@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 21.3, 14.6 above the next one)
// sub_141212bf0: release array elements at a1+8 (stride 0xA8, count at +0x2a8), run sub_140ce2900(a1), zero count, tail-call sub_140ce0ca0.
#include <stddef.h>

namespace {
// Struct_141212bf0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141212bf0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x2A0];         // 08  src: SHAPE (embedded object: address only)
    int unk2A8;                         // 2A8
};
static_assert(sizeof(Struct_141212bf0_self) == 0x2AC, "Struct_141212bf0_self layout");
}

namespace {
// Struct_141212bf0_elemsInline: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141212bf0_elemsInline {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141212bf0_elemsInline) == 0xB0, "Struct_141212bf0_elemsInline layout");
}

extern "C" void VelocityObstacle_ObstaclePolygon_dtor(void* elem);  // 141247d70
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0

extern "C" void sub_141212bf0(Struct_141212bf0_self* self /* src: GUESS (medium) */) {
    int headFlags = ((int*)self)[0];  // src: GUESS (medium) sign bit selects inline vs heap storage
    Struct_141212bf0_elemsInline* elemsInline = (Struct_141212bf0_elemsInline*)self->unk08;  // src: GUESS (medium) inline array slot at +8
    void** elems = (void**)elemsInline;  // src: GUESS (medium) element base pointer
    if (headFlags >= 0)
        elems = (void**)*(void**)elemsInline;
    int* elemCount = &self->unk2A8;  // src: GUESS (medium) element count
    if (elems) {
        if (headFlags >= 0)
            elemsInline = (Struct_141212bf0_elemsInline*)*(void**)elemsInline;
        if (*elemCount) {
            size_t remaining = (unsigned int)*elemCount;  // src: GUESS (high) loop counter
            do {
                try {
                    VelocityObstacle_ObstaclePolygon_dtor(elemsInline);
                } catch (...) { throw; }
                elemsInline = (Struct_141212bf0_elemsInline*)&elemsInline->unkA8;
                --remaining;
            } while (remaining);
        }
        try {
            BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        } catch (...) { throw; }
        *elemCount = 0;
    }
    try {
        BSTArrayBase_dtor_e0ca0();
    } catch (...) { throw; }
}
