// name: TESObjectCELL_SetSlotBitAndStoreLookup  // src: GUESS (confidence: low) (builds key from src, calls lookup sub_1411df430, sets bit in slot 0xC, stores 16-bit result)
// Builds a stack key from *src, calls sub_1411df430, sets bit entry->0x10 in entry slot entry->8 and stores the 16-bit result.
#include <windows.h>
#include "skd_ints.h"
struct BSNavmesh;

namespace {
// Struct_1404cdf30_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cdf30_slot {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404cdf30_slot) == 0x10, "Struct_1404cdf30_slot layout");
}

// Opaque_1404cdf30_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404cdf30_obj;

namespace {
// Struct_1404cdf30_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cdf30_src {
    void* meshID;                        // 00  src: GUESS (low)
    unsigned short triangle;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404cdf30_src) == 0x10, "Struct_1404cdf30_src layout");
}

namespace {
// Struct_1404cdf30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404cdf30_entry {
    unsigned char _pad_0[0x8];
    unsigned short triangleIndex;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    int bitIndex;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404cdf30_entry) == 0x18, "Struct_1404cdf30_entry layout");
}

extern "C" long long sub_1411df430(BSNavmesh* obj, void* key);

namespace {
struct Key {
    unsigned long long q;
    unsigned short w;
};
}

extern "C" char sub_1404cdf30(Opaque_1404cdf30_obj* obj /* src: GUESS (medium) */,
                              s64* owner /* src: GUESS (low) */,
                              Struct_1404cdf30_entry* entry /* src: GUESS (medium) */,
                              Struct_1404cdf30_src* src /* src: GUESS (medium) */) {
    Key key;  // src: GUESS (medium) stack key passed to sub_1411df430
    key.q = 0;
    key.w = 0xFFFF;
    unsigned short srcWord = src->triangle;  // src: GUESS (medium) low word of key
    unsigned int srcHi = *(unsigned int*)src->meshID;  // src: GUESS (medium) high dword of key
    ((unsigned int*)&key.q)[1] = srcHi;
    key.w = srcWord;
    short result = sub_1411df430((BSNavmesh*)(*owner), &key);  // src: GUESS (medium) 16-bit lookup result
    long long bitIndex = entry->bitIndex;  // src: GUESS (medium) bit position within the slot
    // Slot array lives at owner->0x28, each slot is 0x10 bytes, selected by entry->8.
    Struct_1404cdf30_slot* slot = (Struct_1404cdf30_slot*)(*(char**)(*owner + 0x28) + 0x10LL * entry->triangleIndex);  // src: GUESS (medium) selected slot
    slot->triangleFlags |= 1u << bitIndex;
    *(unsigned short*)((char*)slot + bitIndex * 2 + 6) = result;
    return 1;
}
