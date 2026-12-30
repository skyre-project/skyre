// name: hkpMoppDefaultSplitter::createTerminal  // src: HAVOK_SDK (called from a matched function 0.759, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpMoppTreeTerminal * hkpMoppDefaultSplitter::createTerminal(hkpMoppTreeInternalNode *,hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const &))
// sub_1411297d0: pop a free record from pool a1, init fields, call sub_14112abc0, then dispatch 3 vtable calls at +0x38.
#include "types/hkpMoppDefaultSplitter.h"
#include "types/Struct_1411297d0.h"

namespace {
// Struct_1411297d0_v3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411297d0_v3 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411297d0_v3) == 0x18, "Struct_1411297d0_v3 layout");
}

namespace {
// Struct_1411297d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411297d0_a3 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411297d0_a3) == 0x10, "Struct_1411297d0_a3 layout");
}

struct hkpMoppTreeInternalNode;  // src: HAVOK_SDK (no layout known, the code only passes it on)
extern "C" void hkpMoppDefaultSplitter_calculateMaxMinId(hkpMoppDefaultSplitter* a, void* b, void* c);  // 14112abc0

extern "C" Struct_1411297d0* sub_1411297d0(hkpMoppDefaultSplitter* self /* src: GUESS (medium) */, hkpMoppTreeInternalNode* parentNode /* src: GUESS (medium) */, Struct_1411297d0_a3* extents /* src: GUESS (medium) */) {
    Struct_1411297d0* unk30 = (Struct_1411297d0*)self->unk30;
    char* unk00 = (char*)unk30->unk00;
    --self->unk38;
    self->unk30 = unk00;
    unk30->unk3C = 0;
    unk30->unk40 = 0;
    unk30->unk44 = -1;
    unk30->unk60 = -1;
    unk30->unk08 = 1;
    unk30->unk00 = parentNode;
    unk30->unk68 = extents->unk00;
    hkpMoppDefaultSplitter_calculateMaxMinId(self, extents, unk30);
    int i = 0;
    char* p = (char*)((Struct_1411297d0_v3*)unk30)->unk10;
    long long off = 0;
    do {
        void* obj = self->unk50;
        (*(void (**)(void*, void*, unsigned int, void*, unsigned int, void*, void*))(*(char**)obj + 0x38))(
            obj,
            off + (char*)self->unk68,
            i,
            extents->unk00,
            extents->unk08,
            p,
            p + 4);
        i++;
        p += 8;
        off += 0x20;
    } while (i < 3);
    return unk30;
}
