// name: ResizeIntFloatArray  // src: GUESS (confidence: low) (resizes {int,float} array with 25% growth, fills new slots, populates from two callees)
// sub_140e0a190: resize {int,float} array to n (capacity growth via sub_140e0a3c0), fill new slots, populate values from callees.
#include "types/Struct_140e0a190.h"
#include "types/Struct_140d271d0.h"
#include "skd_ints.h"

namespace {
// Struct_140e0a190_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0a190_slot {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140e0a190_slot) == 0x8, "Struct_140e0a190_slot layout");
}

namespace {
// Struct_140e0a190_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e0a190_arr {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140e0a190_arr) == 0x18, "Struct_140e0a190_arr layout");
}
extern "C" unsigned long long ResizePooledBuffer(Struct_140e0a190* self, void* self2, long long cap);  // 140e0a3c0
extern "C" unsigned int GFxStream_ReadUInt(void* a, int b);  // 140d79a00
extern "C" unsigned int ReadSBits(void* a, int b);  // 140d79400

extern "C" unsigned long long sub_140e0a190(Struct_140e0a190* self, Struct_140d271d0* ctx /* src: GUESS (low) */, int newCount /* src: GUESS (medium) */, int argA /* src: GUESS (low) */, int argB /* src: GUESS (low) */) {
    Struct_140e0a190* arr = self;  // src: GUESS (medium) array header: +0 data, +8 size, +0x10 capacity
    unsigned long long size = arr->unk08;  // src: GUESS (medium) current element count
    unsigned long long cap = arr->capacity;  // src: GUESS (medium) current capacity
    s64 newSize = newCount;  // src: GUESS (medium) requested size
    unsigned long long retVal = cap;  // src: GUESS (low) return value, reused as scratch
    if ((unsigned long long)newSize >= size) {
        if ((unsigned long long)newSize >= cap) {
            s64 grownCap = newSize + ((unsigned long long)newSize >> 2);  // src: GUESS (medium) grow by 25%
            retVal = ResizePooledBuffer(self, self, grownCap);  // ResizePooledBuffer (src: GUESS (low))
        }
    } else {
        retVal = cap >> 1;  // src: GUESS (low) shrink threshold
        if ((unsigned long long)newSize < retVal) {
            retVal = ResizePooledBuffer(self, self, newSize);  // ResizePooledBuffer (src: GUESS (low))
        }
    }
    arr->unk08 = newSize;
    if ((unsigned long long)newSize > size) {
        // initialise newly added slots to {-1, 0}
        Struct_140e0a190_slot* slot = (Struct_140e0a190_slot*)&((unsigned long long*)arr->items)[size];  // src: GUESS (medium) pointer to first new slot
        u64 cnt = (unsigned long long)newSize - size;  // src: GUESS (medium) number of new slots
        retVal = cnt;
        if (cnt) {
            do {
                *(int*)slot = -1;
                slot->unk04 = 0;
                ++slot;
                --cnt;
            } while (cnt);
        }
    }
    if (newSize > 0) {
        s64 i = 0;  // src: GUESS (high) loop index
        do {
            char* data = (char*)arr->items;  // src: GUESS (medium) element storage
            *(int*)(data + i * 8) = GFxStream_ReadUInt(ctx, argA);
            data = (char*)arr->items;
            retVal = ReadSBits(ctx, argB);  // ReadSBits (src: GUESS (low))
            *(float*)(data + i * 8 + 4) = (float)(int)retVal;
            i++;
        } while (i < newSize);
    }
    return retVal;  // src: GUESS (low)
}
