// name: BSTArray_InsertSorted  // src: GUESS (confidence: medium) (binary search with comparator over 0x18-byte elements, then BSTArray insert and record copy)
// sub_140cf2190: binary-search (comparator a3) then insert a 0x18-byte record from a2 into BSTArray a1
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cf2190_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf2190_data_el {
    unsigned char name[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140cf2190_data_el) == 0x18, "Struct_140cf2190_data_el layout");
}

namespace {
// Struct_140cf2190_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf2190_dst {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char unk0C;                // 0C
    unsigned char unk0D;                // 0D
    unsigned char unk0E;                // 0E
    unsigned char _pad_F[0x1];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140cf2190_dst) == 0x18, "Struct_140cf2190_dst layout");
}

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char DAT_1417e16e8[];

extern "C" char sub_140cf2190(clib::BSTArray<void>* array /* src: GUESS (medium) */, Struct_140cf2190_dst* record /* src: GUESS (medium) */, int (**cmpFn)(void*, void*) /* src: GUESS (medium) */) {
    unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium) (sentinel for "not found")
    int count = array->size;  // src: GUESS (medium)
    int lo = 0;  // src: GUESS (medium)
    int cmp = 0;  // src: GUESS (medium)
    if (count) {
        int hi = count - 1;  // src: GUESS (medium)
        if (hi < 0) {
            found = lo;
        } else {
            while (found == 0xFFFFFFFFu) {
                unsigned mid = lo + ((hi - lo) >> 1);  // src: GUESS (medium)
                cmp = (*cmpFn)(record, ((Struct_140cf2190_data_el*)array->data)[(size_t)mid].name);
                if (cmp > 0) {
                    lo = (int)mid + 1;
                } else if (cmp < 0) {
                    hi = (int)mid - 1;
                } else {
                    found = mid;
                }
                if (lo > hi) {
                    if (found != 0xFFFFFFFFu) break;
                    found = lo;
                    if (found == 0xFFFFFFFFu) return cmp;
                    break;
                }
            }
        }
    } else {
        found = 0;
    }
    void* allocator[3];  // src: GUESS (low) (allocator vtable-like triple)
    allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator[1] = array;
    // sub_140ce0ab0 is BSTArrayBase::InsertSlot
    char inserted = BSTArrayBase_InsertUninitialized(&array->size, allocator, array->data, array->capacity, found, 0x18) ? 1 : 0;  // src: GUESS (medium) (1 when a slot was inserted)
    if (inserted) {
        Struct_140cf2190_dst* dst = &((Struct_140cf2190_dst*)array->data)[(size_t)found];  // src: GUESS (medium)
        BSFixedString_ctor_b1040(dst, record);
        dst->unk08 = record->unk08;
        dst->unk0C = record->unk0C;
        dst->unk0D = record->unk0D;
        dst->unk0E = record->unk0E;
        dst->unk10 = record->unk10;
        return record->unk10;
    }
    return inserted;  // src: GUESS (low)
}
