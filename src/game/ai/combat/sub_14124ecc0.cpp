// name: CollectFlaggedVertexIndices  // src: GUESS (confidence: low) (loops entry list, appends flagged entries' uint16 indices to two BSTArrays via ReserveSlot)
// sub_14124ecc0: appends flagged vertex indices to both target BSTArray<uint16_t> buffers.
#include <stdint.h>

namespace {
// Struct_14124ecc0_bufA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124ecc0_bufA {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char indexCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124ecc0_bufA) == 0x18, "Struct_14124ecc0_bufA layout");
}

namespace {
// Struct_14124ecc0_bufB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124ecc0_bufB {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char indexCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14124ecc0_bufB) == 0x18, "Struct_14124ecc0_bufB layout");
}

namespace {
// Struct_14124ecc0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124ecc0_entry {
    unsigned short index;               // 00  src: GUESS (low)
    char isSelected;                         // 02  src: GUESS (low)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14124ecc0_entry) == 0x8, "Struct_14124ecc0_entry layout");
}

namespace {
// Struct_14124ecc0_self_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14124ecc0_self::unk40; class not known)
struct Struct_14124ecc0_self_unk40 {
    unsigned char _pad_0[0xF0];
    unsigned char unkF0[0x8];  // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124ecc0_self_unk40) == 0xF8, "Struct_14124ecc0_self_unk40 layout");
}

namespace {
// Struct_14124ecc0_self_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14124ecc0_self::unk50; class not known)
struct Struct_14124ecc0_self_unk50 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14124ecc0_self_unk50) == 0xB0, "Struct_14124ecc0_self_unk50 layout");
}

namespace {
// Struct_14124ecc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124ecc0_self {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int entryCount;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    Struct_14124ecc0_self_unk40* unk40;  // 40
    unsigned char _pad_48[0x8];
    Struct_14124ecc0_self_unk50* unk50;  // 50
};
static_assert(sizeof(Struct_14124ecc0_self) == 0x58, "Struct_14124ecc0_self layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};
}

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" void sub_14124ecc0(Struct_14124ecc0_self* self) {
    unsigned int entryIdx = 0;  // src: GUESS (medium) loop index over the entry list
    if (self->entryCount > 0) {
        do {
            Struct_14124ecc0_entry* entry = (Struct_14124ecc0_entry*)((char**)self->entries)[(size_t)entryIdx];  // src: GUESS (medium) list entry
            if (entry->isSelected != 0) {
                Struct_14124ecc0_bufA* bufA = (Struct_14124ecc0_bufA*)&self->unk40->unkF0;  // src: GUESS (low) first target array
                unsigned int slotA;  // src: GUESS (low) index returned by allocator
                {
                    IAllocatorFunctor allocA(((char*)bufA));  // src: GUESS (low) scoped allocator functor
                    slotA = BSTArrayBase_AddUninitialized(&bufA->indexCount, &allocA, bufA->capacity, 2u);
                }
                if (slotA != 0xFFFFFFFFu) {
                    *(uint16_t*)(*(char**)bufA + (size_t)slotA * 2) = entry->index;
                }

                uint16_t* entryPtr = ((uint16_t**)self->entries)[(size_t)entryIdx];  // src: GUESS (low) same entry as uint16_t*
                Struct_14124ecc0_bufB* bufB = (Struct_14124ecc0_bufB*)&self->unk50->unkA8;  // src: GUESS (low) second target array
                unsigned int slotB;  // src: GUESS (low) index returned by allocator
                {
                    IAllocatorFunctor allocB(((char*)bufB));  // src: GUESS (low) scoped allocator functor
                    slotB = BSTArrayBase_AddUninitialized(&bufB->indexCount, &allocB, bufB->capacity, 2u);
                }
                if (slotB != 0xFFFFFFFFu) {
                    *(uint16_t*)(*(char**)bufB + (size_t)slotB * 2) = *entryPtr;
                }
            }
            ++entryIdx;
        } while (entryIdx < self->entryCount);
    }
}
