// name: GHashSetBase<GHashNode<GFxGlyphParam,GFxGlyphNode*>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a glyph into its chained place)
// sub_140e9d440: GFx hash table insert (open table, 40-byte nodes: next@+0x10, home@+0x18, 24-byte value@+0x20).
// Grows through sub_140ea2540 when load factor exceeds 4/5; Brent-style relocation of a displaced node.
#include "types/Struct_140e9ebb0.h"
#include "types/Struct_140e9e790.h"
#include <intrin.h>

namespace {
// Struct_140e9d440_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9d440_base_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140e9d440_base_el) == 0x28, "Struct_140e9d440_base_el layout");
}

namespace {
// Struct_140e9d440_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9d440_a3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140e9d440_a3) == 0x10, "Struct_140e9d440_a3 layout");
}

namespace {
// Struct_140e9d440_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9d440_e {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_140e9d440_e) == 0x38, "Struct_140e9d440_e layout");
}

extern "C" long long GHashSetBase_setRawCapacity_a2540(Struct_140e9e790* self, void* pheapAddr, unsigned long long newSize);  // 140ea2540

extern "C" Struct_140e9ebb0* sub_140e9d440(Struct_140e9e790* self /* src: GUESS (medium) */, void* pheapAddr /* src: GUESS (medium) */, Struct_140e9d440_a3* a3, unsigned long long a4) {
    Struct_140e9ebb0* t = self->unk00;
    if (!t) {
        GHashSetBase_setRawCapacity_a2540(self, pheapAddr, 8);
    } else {
        unsigned long long mask = t->unk08;
        unsigned long long cap = t->unk00;
        if (5 * cap > 4 * mask + 4)
            GHashSetBase_setRawCapacity_a2540(self, pheapAddr, 2 * mask + 2);
    }
    unsigned long long v10 = a4 & self->unk00->unk08;
    ++*(unsigned long long*)self->unk00;
    Struct_140e9ebb0* base = self->unk00;
    long long v12 = ((Struct_140e9d440_base_el*)base)[v10].unk10;
    Struct_140e9d440_e* e = (Struct_140e9d440_e*)((Struct_140e9d440_base_el*)base)[v10].unk00;
    Struct_140e9ebb0* result;
    if (v12 == -2) {
        e->unk10 = -1;
        _mm_storeu_si128((__m128i*)&e->unk20, _mm_loadu_si128((const __m128i*)a3->unk00));
        result = (Struct_140e9ebb0*)a3->unk08;
        e->unk30 = result->unk00;
    } else {
        unsigned long long r = v10;
        do {
            r = base->unk08 & (r + 1);
        } while (((Struct_140e9d440_base_el*)base)[r].unk10 != -2);
        Struct_140e9d440_e* p = (Struct_140e9d440_e*)((Struct_140e9d440_base_el*)base)[r].unk00;
        long long v16 = e->unk18;
        if (v16 == (long long)v10) {
            p->unk10 = v12;
            p->unk18 = e->unk18;
            _mm_storeu_si128((__m128i*)&p->unk20, _mm_loadu_si128((const __m128i*)&e->unk20));
            p->unk30 = e->unk30;
            _mm_storeu_si128((__m128i*)&e->unk20, _mm_loadu_si128((const __m128i*)a3->unk00));
            e->unk30 = *(long long*)a3->unk08;
            e->unk10 = r;
            result = (Struct_140e9ebb0*)r;
        } else {
            Struct_140e9ebb0* q = (Struct_140e9ebb0*)(&((Struct_140e9d440_base_el*)base)[v16].unk10);
            long long i = q->unk00;
            while (i != (long long)v10) {
                q = (Struct_140e9ebb0*)(&((Struct_140e9d440_base_el*)base)[i].unk10);
                i = q->unk00;
            }
            p->unk10 = v12;
            p->unk18 = e->unk18;
            _mm_storeu_si128((__m128i*)&p->unk20, _mm_loadu_si128((const __m128i*)&e->unk20));
            p->unk30 = e->unk30;
            q->unk00 = (long long)r;
            _mm_storeu_si128((__m128i*)&e->unk20, _mm_loadu_si128((const __m128i*)a3->unk00));
            result = (Struct_140e9ebb0*)a3->unk08;
            e->unk30 = result->unk00;
            e->unk10 = -1;
        }
    }
    e->unk18 = v10;
    return result;
}
