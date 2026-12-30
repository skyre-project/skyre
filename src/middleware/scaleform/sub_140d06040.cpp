// name: GHashSet<GFxResourceWeakLib::ResourceNode>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a node in by the hash of its key)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d06040 -- open-addressed hash table insert with inline handle hash resolution
#include <intrin.h>

namespace {
// Struct_140d06040_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d06040_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140d06040_v19_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06040_v19_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140d06040_v19_el) == 0x20, "Struct_140d06040_v19_el layout");
}

namespace {
// Struct_140d06040_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06040_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d06040_unk00) == 0x10, "Struct_140d06040_unk00 layout");
}

namespace {
// Struct_140d06040_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d06040_v19 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d06040_v19) == 0x10, "Struct_140d06040_v19 layout");
}

namespace {
// Struct_140d06040_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06040_v11 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140d06040_v11) == 0x10, "Struct_140d06040_v11 layout");
}

namespace {
// Struct_140d06040_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06040_v14 {
    unsigned long long unk00;           // 00
    unsigned long long sizeMask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d06040_v14) == 0x10, "Struct_140d06040_v14 layout");
}

namespace {
// Struct_140d06040_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06040_v20 {
    unsigned char _pad_0[0x10];
    long long freeIndex;                    // 10  src: GUESS (low)
    unsigned long long slotIndex;           // 18  src: GUESS (low)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d06040_v20) == 0x28, "Struct_140d06040_v20 layout");
}

namespace {
// Struct_140d06040_v26: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06040_v26 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned long long slotIndex;           // 18  src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d06040_v26) == 0x28, "Struct_140d06040_v26 layout");
}

namespace {
// Struct_140d06040_v4_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d06040_v4::unk00; class not known)
struct Struct_140d06040_v4_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d06040_v4_unk00) == 0x10, "Struct_140d06040_v4_unk00 layout");
}

namespace {
// Struct_140d06040_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06040_v4 {
    Struct_140d06040_v4_unk00* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140d06040_v4) == 0x38, "Struct_140d06040_v4 layout");
}

extern "C" void GHashSetBase_setRawCapacity_08720(long long* t, void* arg, unsigned long long n);  // 140d08720

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d06040(long long* self, void* tableArg /* src: GUESS (medium) */, __m128i* key /* src: GUESS (medium) */) {
    Struct_140d06040_v4* resourceNode = (Struct_140d06040_v4*)*((void***)key + 1);
    unsigned long long keyHash = 0;
    void* heldKey[2];  // one {ptr, arg} pair at rsp+0x20 (retail reads v11[1] through &v31)
    void* fileKey[2];
    void* unk30;
    unsigned int cleanupFlags;
    void* heldInterface;
    Struct_140d06040_v11* chosenKey;
    void* unk28;

    if (*(int*)key) {
        unk28 = resourceNode->unk28;
        if (unk28) {
            (*(void(__fastcall**)(void*, void*))(*(char**)unk28 + 8))(unk28, resourceNode->unk30);
            unk28 = resourceNode->unk28;
        }
        unk30 = resourceNode->unk30;
        chosenKey = (Struct_140d06040_v11*)heldKey;
        heldKey[1] = unk30;
        heldInterface = unk28;
        heldKey[0] = unk28;
        cleanupFlags = 2;
    } else {
        void** fileKeyResult = (*(void**(__fastcall**)(void**, void**))((Struct_140d06040_unk00*)resourceNode->unk00)->unk08)((void**)resourceNode, fileKey);
        unk30 = heldKey[1];
        cleanupFlags = 1;
        heldInterface = heldKey[0];
        chosenKey = (Struct_140d06040_v11*)fileKeyResult;
        unk28 = *fileKeyResult;
    }

    if (unk28) {
        (*(void(__fastcall**)(void*, void*))(*(char**)unk28 + 8))(unk28, chosenKey->unk08);
        unk28 = chosenKey->unk00;
    }
    void* unk08 = chosenKey->unk08;

    if (cleanupFlags & 2) {
        cleanupFlags &= ~2u;
        if (heldInterface) {
            (*(void(__fastcall**)(void*, void*))(*(char**)heldInterface + 0x10))(heldInterface, unk30);
        }
    }
    if ((cleanupFlags & 1) && fileKey[0]) {
        (*(void(__fastcall**)(void*, void*))(*(char**)fileKey[0] + 0x10))(fileKey[0], fileKey[1]);
    }
    if (unk28) {
        keyHash = (*(unsigned long long(__fastcall**)(void*, void*))(*(char**)unk28 + 0x20))(unk28, unk08);
        (*(void(__fastcall**)(void*, void*))(*(char**)unk28 + 0x10))(unk28, unk08);
    }

    Struct_140d06040_v14* tableData = (Struct_140d06040_v14*)*self;
    unsigned long long newCapacity;
    if (tableData) {
        unsigned long long sizeMask = tableData->sizeMask;
        if (5 * tableData->unk00 <= 4 * sizeMask + 4) {
            goto place;
        }
        newCapacity = 2 * sizeMask + 2;
    } else {
        newCapacity = 8;
    }
    GHashSetBase_setRawCapacity_08720(self, tableArg, newCapacity);

place:
    unsigned long long hashMask = ((Struct_140d06040_self*)(*self))->unk08;
    ++*(unsigned long long*)*self;
    unsigned long long slotIndex = keyHash & hashMask;
    Struct_140d06040_v19* saved = (Struct_140d06040_v19*)*self;
    Struct_140d06040_v20* unk00 = (Struct_140d06040_v20*)((Struct_140d06040_v19_el*)saved)[slotIndex].unk00;
    long long unk10 = unk00->freeIndex;
    if (unk10 == -2) {
        unk00->freeIndex = -1;
        __m128i keyCopy = _mm_loadu_si128(key);
        unk00->slotIndex = slotIndex;
        _mm_storeu_si128((__m128i*)&unk00->unk20, keyCopy);
        return;
    }

    unsigned long long freeIndex = slotIndex;
    do {
        freeIndex = saved->unk08 & (freeIndex + 1);
    } while (((Struct_140d06040_v19_el*)saved)[freeIndex].unk10 != -2);

    unsigned long long unk18 = unk00->slotIndex;
    Struct_140d06040_v26* freeEntry = (Struct_140d06040_v26*)((Struct_140d06040_v19_el*)saved)[freeIndex].unk00;
    if (unk18 == slotIndex) {
        freeEntry->unk10 = unk10;
        freeEntry->slotIndex = unk00->slotIndex;
        _mm_storeu_si128((__m128i*)&freeEntry->unk20, _mm_loadu_si128((const __m128i*)&unk00->unk20));
        __m128i replacedKey = _mm_loadu_si128(key);
        unk00->freeIndex = freeIndex;
        unk00->slotIndex = slotIndex;
        _mm_storeu_si128((__m128i*)&unk00->unk20, replacedKey);
    } else {
        unsigned long long* chainLink = (unsigned long long*)(&((Struct_140d06040_v19_el*)saved)[unk18].unk10);
        for (unsigned long long i = *chainLink; i != slotIndex; i = *chainLink) {
            chainLink = (unsigned long long*)(&((Struct_140d06040_v19_el*)saved)[i].unk10);
        }
        freeEntry->unk10 = unk10;
        freeEntry->slotIndex = unk00->slotIndex;
        _mm_storeu_si128((__m128i*)&freeEntry->unk20, _mm_loadu_si128((const __m128i*)&unk00->unk20));
        *chainLink = freeIndex;
        __m128i chainedKey = _mm_loadu_si128(key);
        unk00->freeIndex = -1;
        unk00->slotIndex = slotIndex;
        _mm_storeu_si128((__m128i*)&unk00->unk20, chainedKey);
    }
}
