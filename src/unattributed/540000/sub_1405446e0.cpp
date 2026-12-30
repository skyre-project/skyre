// name: ReleaseRecordArray  // src: GUESS (confidence: low) (loops 0x18-byte records, frees each payload, resets count at +0x10, then tail-calls a cleanup routin)
// Iterates a 0x18-byte record array at a1[0] (count at a1+0x10), releases each record's payload, resets the count, then tail-calls sub_140ce0f30.
#include "types/_nested.h"

namespace {
// Struct_1405446e0_rec: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405446e0_rec {
    unsigned char _pad_0[0x8];
    void* strings;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_1405446e0_rec) == 0x18, "Struct_1405446e0_rec layout");
}

// Opaque_1405446e0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405446e0_payload;
extern "C" void* BSTSmallArray_Clear_44790(void* p);  // 140544790
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0

extern "C" long long sub_1405446e0(clib::BSTArray<void>* recordHolder /* src: GUESS (medium) */) {
    Struct_1405446e0_rec* rec = (Struct_1405446e0_rec*)recordHolder->data;  // src: GUESS (medium) (first record in the 0x18-byte array)
    unsigned* count = &recordHolder->size;  // src: GUESS (medium) (record count field)
    if (rec) {
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium) (loop counter over records)
            do {
                Opaque_1405446e0_payload* payload = (Opaque_1405446e0_payload*)rec->strings;  // src: GUESS (medium) (per-record owned buffer)
                if (payload) {
                    BSTSmallArray_Clear_44790(payload);
                    ((void (*)(void*, unsigned))operator_delete_sized)(payload, 0x18);
                }
                BSFixedString_Release(rec);
                ++rec;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(recordHolder);
        *count = 0;
    }
    BSTArrayBase_dtor_e0ca0(count);
    return ((long long (*)(void**))BSTArrayHeapAllocator_dtor)((void**)recordHolder);
}
