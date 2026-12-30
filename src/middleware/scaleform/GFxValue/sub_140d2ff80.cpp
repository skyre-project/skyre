// name: GHashSetBase<GHashNode<GFxEventId,GArray<GASValue>>>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts an event with its handlers into its chained place)
// Hash table insert/displace (0x38-byte nodes, -2 = empty sentinel), with grow via sub_140d3a2f0.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140d2ff80_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2ff80_a1 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d2ff80_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d2ff80_unk10_el {
    unsigned char nextInChain[0x38];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d2ff80_base_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2ff80_base_el {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
};
static_assert(sizeof(Struct_140d2ff80_base_el) == 0x38, "Struct_140d2ff80_base_el layout");
}

namespace {
// Struct_140d2ff80_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2ff80_base_2 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2ff80_base_2) == 0x18, "Struct_140d2ff80_base_2 layout");
}

namespace {
// Struct_140d2ff80_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2ff80_base {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2ff80_base) == 0x10, "Struct_140d2ff80_base layout");
}

namespace {
// Struct_140d2ff80_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2ff80_dst {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long homeIndex;                    // 18  src: GUESS (medium)
    unsigned char eventId[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char handlers[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d2ff80_dst) == 0x38, "Struct_140d2ff80_dst layout");
}

namespace {
// Struct_140d2ff80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2ff80_node {
    unsigned char _pad_0[0x10];
    long long probeIndex;                    // 10  src: GUESS (low)
    long long homeIndex;                    // 18  src: GUESS (medium)
    unsigned char eventId[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char handlers[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d2ff80_node) == 0x38, "Struct_140d2ff80_node layout");
}

namespace {
// Struct_140d2ff80_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2ff80_a3 {
    long long keyRef;                    // 00  src: GUESS (medium)
    long long valueRef;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2ff80_a3) == 0x10, "Struct_140d2ff80_a3 layout");
}

namespace {
// Struct_140d2ff80_hdr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2ff80_hdr {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2ff80_hdr) == 0x10, "Struct_140d2ff80_hdr layout");
}

extern "C" void* GHashSetBase_GHashNode_setRawCapacity(void* a, long long b, unsigned long long c);  // 140d3a2f0
extern "C" long long GArray_GASValue_ctor(void* p, long long q);  // 140d30250
extern "C" long long GArrayBase_GArrayData_assign(void* p, long long q);  // 140d30b60

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d2ff80(long long* tableRef /* src: GUESS (medium) */, long long heapOwner /* src: GUESS (medium) */, Struct_140d2ff80_a3* key /* src: GUESS (low) */, long long hash /* src: GUESS (medium) */) {
    long long result;
    long long newCap;
    Struct_140d2ff80_hdr* hdr = (Struct_140d2ff80_hdr*)*tableRef;
    if (hdr) {
        long long c = hdr->sizeMask;
        if ((unsigned long long)(5 * hdr->entryCount) <= (unsigned long long)(4 * c + 4))
            goto L6;
        newCap = 2 * c + 2;
    } else {
        newCap = 8;
    }
    GHashSetBase_GHashNode_setRawCapacity(tableRef, heapOwner, newCap);
L6: {
    long long idx = ((Struct_140d2ff80_a1*)(*tableRef))->sizeMask & hash;
    ++*(long long*)*tableRef;
    Struct_140d2ff80_base* base = (Struct_140d2ff80_base*)*tableRef;
    Struct_140d2ff80_node* node = &((Struct_140d2ff80_node*)base)[idx];
    long long k = node->probeIndex;
    if (k == -2) {
        node->probeIndex = -1;
        _mm_storeu_si128((__m128i*)&node->eventId,
                         _mm_loadu_si128((__m128i*)key->keyRef));
        result = GArray_GASValue_ctor(&node->handlers, key->valueRef);
        node->homeIndex = idx;
    } else {
        long long probeIdx = idx;
        do {
            probeIdx = base->sizeMask & (probeIdx + 1);
        } while (((Struct_140d2ff80_base_el*)base)[probeIdx].nextInChain != -2);
        long long homeIdx = node->homeIndex;
        Struct_140d2ff80_dst* dst = &((Struct_140d2ff80_dst*)base)[probeIdx];
        if (homeIdx == idx) {
            dst->nextInChain = k;
            dst->homeIndex = node->homeIndex;
            _mm_storeu_si128((__m128i*)&dst->eventId,
                             _mm_loadu_si128((__m128i*)&node->eventId));
            GArray_GASValue_ctor(&dst->handlers, (long long)&node->handlers);
            _mm_storeu_si128((__m128i*)&node->eventId,
                             _mm_loadu_si128((__m128i*)key->keyRef));
            result = GArrayBase_GArrayData_assign(&node->handlers, key->valueRef);
            node->probeIndex = probeIdx;
        } else {
            long long* linkRef = (long long*)&((Struct_140d2ff80_unk10_el*)(((Struct_140d2ff80_base_2*)base)->entries))[homeIdx];
            long long i = *linkRef;
            while (i != idx) {
                linkRef = (long long*)&((Struct_140d2ff80_unk10_el*)(((Struct_140d2ff80_base_2*)base)->entries))[i];
                i = *linkRef;
            }
            dst->nextInChain = k;
            dst->homeIndex = node->homeIndex;
            _mm_storeu_si128((__m128i*)&dst->eventId,
                             _mm_loadu_si128((__m128i*)&node->eventId));
            GArray_GASValue_ctor(&dst->handlers, (long long)&node->handlers);
            *linkRef = probeIdx;
            _mm_storeu_si128((__m128i*)&node->eventId,
                             _mm_loadu_si128((__m128i*)key->keyRef));
            result = GArrayBase_GArrayData_assign(&node->handlers, key->valueRef);
            node->probeIndex = -1;
        }
        node->homeIndex = idx;
    }
}
    return result;
}
