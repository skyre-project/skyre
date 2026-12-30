// name: GHashSetBase<GHashNode<GFxGlyphParam,GFxGlyphNode*>>::add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a glyph into its chained place)
// sub_140e9d440: GFx hash table insert (open table, 40-byte nodes: next@+0x10, home@+0x18, 24-byte value@+0x20).
// Grows through sub_140ea2540 when load factor exceeds 4/5; Brent-style relocation of a displaced node.
#include "types/Struct_140e9ebb0.h"
#include "types/Struct_140e9e790.h"
#include <intrin.h>

namespace {
// Struct_140e9d440_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9d440_base_el {
    unsigned char entry[0x10];          // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140e9d440_base_el) == 0x28, "Struct_140e9d440_base_el layout");
}

namespace {
// Struct_140e9d440_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9d440_a3 {
    void* key;                        // 00  src: GUESS (medium)
    void* mappedRef;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9d440_a3) == 0x10, "Struct_140e9d440_a3 layout");
}

namespace {
// Struct_140e9d440_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9d440_e {
    unsigned char _pad_0[0x10];
    long long nextLink;                    // 10  src: GUESS (low)
    long long hashValue;                    // 18  src: GUESS (medium)
    unsigned char key[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long mappedNode;                    // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140e9d440_e) == 0x38, "Struct_140e9d440_e layout");
}

extern "C" long long GHashSetBase_setRawCapacity_a2540(Struct_140e9e790* self, void* pheapAddr, unsigned long long newSize);  // 140ea2540

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140e9ebb0* sub_140e9d440(Struct_140e9e790* self /* src: GUESS (medium) */, void* pheapAddr /* src: GUESS (medium) */, Struct_140e9d440_a3* entrySource /* src: GUESS (medium) */, unsigned long long hashKey /* src: GUESS (medium) */) {
    Struct_140e9ebb0* t = self->table;
    if (!t) {
        GHashSetBase_setRawCapacity_a2540(self, pheapAddr, 8);
    } else {
        unsigned long long mask = t->sizeMask;
        unsigned long long cap = t->entryCount;
        if (5 * cap > 4 * mask + 4)
            GHashSetBase_setRawCapacity_a2540(self, pheapAddr, 2 * mask + 2);
    }
    unsigned long long bucket = hashKey & self->table->sizeMask;
    ++*(unsigned long long*)self->table;
    Struct_140e9ebb0* base = self->table;
    long long nextLink = ((Struct_140e9d440_base_el*)base)[bucket].nextInChain;
    Struct_140e9d440_e* e = (Struct_140e9d440_e*)((Struct_140e9d440_base_el*)base)[bucket].entry;
    Struct_140e9ebb0* result;
    if (nextLink == -2) {
        e->nextLink = -1;
        _mm_storeu_si128((__m128i*)&e->key, _mm_loadu_si128((const __m128i*)entrySource->key));
        result = (Struct_140e9ebb0*)entrySource->mappedRef;
        e->mappedNode = result->entryCount;
    } else {
        unsigned long long r = bucket;
        do {
            r = base->sizeMask & (r + 1);
        } while (((Struct_140e9d440_base_el*)base)[r].nextInChain != -2);
        Struct_140e9d440_e* p = (Struct_140e9d440_e*)((Struct_140e9d440_base_el*)base)[r].entry;
        long long otherBucket = e->hashValue;
        if (otherBucket == (long long)bucket) {
            p->nextLink = nextLink;
            p->hashValue = e->hashValue;
            _mm_storeu_si128((__m128i*)&p->key, _mm_loadu_si128((const __m128i*)&e->key));
            p->mappedNode = e->mappedNode;
            _mm_storeu_si128((__m128i*)&e->key, _mm_loadu_si128((const __m128i*)entrySource->key));
            e->mappedNode = *(long long*)entrySource->mappedRef;
            e->nextLink = r;
            result = (Struct_140e9ebb0*)r;
        } else {
            Struct_140e9ebb0* q = (Struct_140e9ebb0*)(&((Struct_140e9d440_base_el*)base)[otherBucket].nextInChain);
            long long i = q->entryCount;
            while (i != (long long)bucket) {
                q = (Struct_140e9ebb0*)(&((Struct_140e9d440_base_el*)base)[i].nextInChain);
                i = q->entryCount;
            }
            p->nextLink = nextLink;
            p->hashValue = e->hashValue;
            _mm_storeu_si128((__m128i*)&p->key, _mm_loadu_si128((const __m128i*)&e->key));
            p->mappedNode = e->mappedNode;
            q->entryCount = (long long)r;
            _mm_storeu_si128((__m128i*)&e->key, _mm_loadu_si128((const __m128i*)entrySource->key));
            result = (Struct_140e9ebb0*)entrySource->mappedRef;
            e->mappedNode = result->entryCount;
            e->nextLink = -1;
        }
    }
    e->hashValue = bucket;
    return result;
}
