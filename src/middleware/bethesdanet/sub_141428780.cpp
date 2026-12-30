// name: bnet::FixedVector<bnet::OwnedPointer>::operator=  // src: GUESS (confidence: high) (Copy-assignment of SBO vector of 16-byte smart-pointer elements)
// Copy-assignment of SBO vector of 16-byte smart-pointer elements
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141428780_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141428780_a2 {
    void* otherFirst;                        // 00  src: GUESS (low)
    void* otherLast;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long entryCount;           // 18  src: GUESS (medium)
    unsigned char inlineEntries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141428780_a2) == 0x28, "Struct_141428780_a2 layout");
}

extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" char std_vector_Buy_2aef0(void** self, unsigned long long capacity);  // 14142aef0
extern "C" void std_vector_Destroy_2b1b0(__int64 a1, void** first, void** last);  // 14142b1b0
extern "C" void FixedVector_clear_2b920(void* p);  // 14142b920
extern "C" void std_vector_Xlen_2b870();  // 14142b870
extern "C" void std_Copy_bnet_OwnedPointer(void** a1, void** end, void** dest);  // 1414271d0
extern "C" void** std_Uninitialized_copy_bnet_OwnedPointer(__int64 allocator, void** a2, void** last, void** dest);  // 141427cd0
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

extern "C" __int64* sub_141428780(__int64* self /* src: GUESS (medium) */, Struct_141428780_a2* other /* src: GUESS (medium) */) {
    FixedVector_clear_2b920(self);
    if (self != (__int64*)other) {
        char* myFirst = (char*)self[0];
        void** otherLast = (void**)other->otherLast;
        void** myLast = (void**)self[1];
        void** otherFirst = (void**)other->otherFirst;
        uint64_t newSize = ((int64_t)otherLast - (int64_t)otherFirst) >> 4;
        uint64_t oldSize = ((int64_t)myLast - (int64_t)myFirst) >> 4;
        uint64_t oldCap = ((int64_t)self[2] - (int64_t)myFirst) >> 4;

        if (newSize > oldCap) {
            if (newSize > 0xFFFFFFFFFFFFFFFULL) {
                std_vector_Xlen_2b870();
            }
            uint64_t half = oldCap >> 1;
            if (oldCap <= 0xFFFFFFFFFFFFFFFULL - half) {
                uint64_t grown = oldCap + half;
                if (grown < newSize) {
                    grown = newSize;
                }
                newSize = grown;
            }
            if (myFirst) {
                std_vector_Destroy_2b1b0((__int64)self, (void**)myFirst, myLast);
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr((void*)self[0]);
                }
            }
            std_vector_Buy_2aef0((void**)self, newSize);
            self[1] = (__int64)std_Uninitialized_copy_bnet_OwnedPointer((__int64)self, otherFirst, otherLast, (void**)self[0]);
        } else if (newSize > oldSize) {
            void** mid = otherFirst + (oldSize * 2);
            std_Copy_bnet_OwnedPointer(otherFirst, mid, (void**)myFirst);
            self[1] = (__int64)std_Uninitialized_copy_bnet_OwnedPointer((__int64)self, mid, otherLast, (void**)self[1]);
        } else {
            void** newLast = (void**)(myFirst + (newSize << 4));
            std_Copy_bnet_OwnedPointer(otherFirst, otherLast, (void**)myFirst);
            std_vector_Destroy_2b1b0((__int64)self, newLast, (void**)self[1]);
            self[1] = (__int64)newLast;
        }
    }

    if ((long long)other->otherFirst == (long long)other->otherLast) {
        uint64_t idx = 0;
        if (other->entryCount > 0) {
            int64_t diff = (char*)self - (char*)other;
            uint64_t** srcPtr = (uint64_t**)&other->inlineEntries;
            do {
                uint64_t* item = *srcPtr;
                uint64_t* copy = (uint64_t*)g_bnet_ModDetails_dtor_pItem(0x10);
                srcPtr += 2;
                ++idx;
                copy[0] = item[0];
                copy[1] = item[1];
                *(uint64_t**)((char*)srcPtr + diff - 0x10) = copy;
                *(void (**)(char*))((char*)srcPtr + diff - 0x8) = &bnet_JsonValue_FreeCallback;
            } while (idx < other->entryCount);
        }
    }
    self[3] = other->entryCount;
    return self;
}
