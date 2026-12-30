// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket insert/assign, 0x28-byte nodes)
// Scatter-table insert/assign for 0x28-byte nodes (BSFixedString key + 20-byte value).
#include "types/Struct_140bd6030.h"
#include "types/_nested.h"
#include <stdint.h>
#include <new>

namespace {
// Struct_140bd6030_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6030_dst {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_140bd6030_dst) == 0x14, "Struct_140bd6030_dst layout");
}

namespace {
// Struct_140bd6030_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6030_head {
    unsigned char _pad_0[0x20];
    char* freeSlot;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd6030_head) == 0x28, "Struct_140bd6030_head layout");
}

namespace {
// Struct_140bd6030_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6030_i {
    unsigned char _pad_0[0x20];
    char* next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6030_i) == 0x28, "Struct_140bd6030_i layout");
}

namespace {
struct Struct_140bd6030_cand;
}

namespace {
// Struct_140bd6030_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6030_cand {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    Struct_140bd6030_cand* freeSlot;       // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140bd6030_cand) == 0x28, "Struct_140bd6030_cand layout");
}

extern "C" void BSScatterTableEntry_ctor(void* self, unsigned long long b, void* c, void* d);  // 140bd9e90
extern "C" void BSScatterTable_Resize_dade0(void* t);  // 140bdade0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSFixedString_dtor(void* p);  // 1401c69f0

namespace {
struct KeyRef {
    void* p;
    __forceinline KeyRef(void* const* src) { BSFixedString_ctor_b1040(&p, (void*)src); }
    __forceinline ~KeyRef() { BSFixedString_dtor(&p); }
};

struct ValObj {
    void* p;
    uint32_t a;
    uint32_t b;
    uint32_t c;
    __forceinline ValObj(const char* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
        a = *(const uint32_t*)(src + 8);
        b = *(const uint32_t*)(src + 0xC);
        c = *(const uint32_t*)(src + 0x10);
    }
};

struct NodePair {
    KeyRef k;
    ValObj v;
    uint64_t next;
    __forceinline NodePair(void* const* keySrc, const char* valSrc, uint64_t nxt)
        : k(keySrc), v(valSrc), next(nxt) {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140bd6030(clib::BSTScatterTableBody* self, uint64_t* key /* src: GUESS (medium) (key to insert) */, Struct_140bd6030* val /* src: GUESS (medium) (value to store) */) {
    unsigned h = 0;  // src: GUESS (medium) (hash output buffer)
    BSCRC32_CRC_8Bytes(&h, *key);
    unsigned keyHash = h;  // src: GUESS (high) (hash of key, used for bucket index)

    for (;;) {
        char* buckets = (char*)self->entries;  // src: GUESS (medium) (node table base)
        if (!buckets) {
            BSScatterTable_Resize_dade0(self);
            continue;
        }
        uint32_t bucketMask = self->capacity - 1;  // src: GUESS (medium) (capacity - 1)
        Struct_140bd6030_cand* slot = (Struct_140bd6030_cand*)(buckets + 0x28ULL * (keyHash & bucketMask));  // src: GUESS (medium) (home bucket node)
        if (slot->freeSlot == nullptr) {
            uint64_t sentinel = (uint64_t)self->sentinel;  // src: GUESS (low) (list tail/sentinel)
            __assume(slot != nullptr);
            new ((char*)slot) NodePair((void* const*)key, (char*)val, sentinel);
            --self->free;
            return 1;
        }

        Struct_140bd6030_cand* cur = slot;  // src: GUESS (medium) (chain walker)
        size_t k = *key;  // src: GUESS (medium) (lookup key)
        do {
            if (cur->key == k) {
                Struct_140bd6030_dst* dst = (Struct_140bd6030_dst*)&cur->unk08;  // src: GUESS (medium) (value of matched node)
                BSFixedString_assign_b11e0(dst, val);
                dst->unk08 = val->unk08;
                dst->unk0C = val->unk0C;
                dst->unk10 = val->unk10;
                return 1;
            }
            cur = cur->freeSlot;
        } while ((char*)cur != (char*)self->sentinel);

        Struct_140bd6030_cand* freeSlot = nullptr;  // src: GUESS (high) (free node found by scan)
        uint32_t freeCount = self->free;  // src: GUESS (medium) (free node count)
        if (!freeCount) {
            BSScatterTable_Resize_dade0(self);
            continue;
        }

        uint32_t cursor = self->good;  // src: GUESS (medium) (free-scan cursor)
        do {
            cursor = (cursor - 1) & bucketMask;
            self->good = cursor;
            Struct_140bd6030_cand* cand = (Struct_140bd6030_cand*)(buckets + 0x28ULL * cursor);  // src: GUESS (medium) (candidate node)
            if (cand->freeSlot == nullptr)
                freeSlot = cand;
        } while (!freeSlot);

        self->free = freeCount - 1;

        unsigned occupantHash = 0;  // src: GUESS (medium) (hash output buffer for occupant key)
        BSCRC32_CRC_8Bytes(&occupantHash, slot->key);
        Struct_140bd6030_head* head = (Struct_140bd6030_head*)(buckets + 0x28ULL * (occupantHash & (self->capacity - 1)));  // src: GUESS (medium) (bucket head of occupant)
        if ((char*)slot == (char*)head) {
            BSScatterTableEntry_ctor(freeSlot, (uint64_t)slot->freeSlot, key, val);
            slot->freeSlot = freeSlot;
        } else {
            for (Struct_140bd6030_i* i = (Struct_140bd6030_i*)head->freeSlot; (char*)i != (char*)slot; i = (Struct_140bd6030_i*)i->next)  // src: GUESS (medium) (chain iterator)
                head = (Struct_140bd6030_head*)i;
            freeSlot->key = slot->key;
            freeSlot->unk08 = slot->unk08;
            freeSlot->unk10 = slot->unk10;
            freeSlot->unk18 = slot->unk18;
            freeSlot->freeSlot = slot->freeSlot;
            head->freeSlot = (char*)freeSlot;
            BSScatterTableEntry_ctor(slot, (uint64_t)self->sentinel, key, val);
        }
        return 1;
    }
}
