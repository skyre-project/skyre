// name: GHashSetBase<GFxFontCompactor::ContourKeyType>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash table (0x20-byte slots, -2 = empty): if a3==0 clear and free, else reallocate to pow2 size and rehash.
#include "types/GMemoryHeap.h"
#include <string.h>
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e82060_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e82060_self {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e82060_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e82060_object {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e82060_oldTable: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e82060_oldTable {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int hashValue;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140e82060_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e82060_v15 {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e82060_v15) == 0x10, "Struct_140e82060_v15 layout");
}
extern "C" float crt_logf(float);  // 1415a993c
extern "C" void GFxFontCompactor_ContourKeyHashType_add(long long* p, long long heapOwner, void* k, unsigned int n);  // 140e7ce90
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140e82060(unsigned long long* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    unsigned long long* result;
    if (!newSize) {
        result = (unsigned long long*)*self;
        if (*self) {
            unsigned long long off = 0;
            long long cnt = result[1] + 1;
            do {
                if (((Struct_140e82060_self*)((char*)(*self) + off))->nextIndex != 0xFFFFFFFFFFFFFFFEULL)
                    *(unsigned long long*)((char*)*self + off + 0x10) = 0xFFFFFFFFFFFFFFFEULL;
                off += 0x20;
                --cnt;
            } while (cnt);
            result = (unsigned long long*)((void* (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(
                GMemory_pGlobalHeap, (void*)*self);
            *self = 0;
        }
    } else {
        long long newTable;
        float logArg;
        int statId;
        Struct_140e82060_v15* object;
        unsigned long long offset;
        if (newSize >= 8) {
            logArg = (int)newSize - 1;
            if ((long long)(newSize - 1) < 0)
                logArg = logArg + 1.8446744e19f;
            newTable = 1LL << (int)((float)(crt_logf(logArg) / 0.69314718f) + 1.0f);
        } else {
            newTable = 8;
        }
        statId = 0x105;
        object = (Struct_140e82060_v15*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, newTable * 0x20 + 0x10, &statId);
        offset = 0;
        object->entryCount = 0;
        object->sizeMask = newTable - 1;
        if (newTable) {
            unsigned long long off = 0;
            do {
                ((Struct_140e82060_object*)((char*)object + off))->nextIndex = 0xFFFFFFFFFFFFFFFEULL;
                off += 0x20;
                --newTable;
            } while (newTable);
        }
        if (*self) {
            long long remainingSlots = ((unsigned long long*)*self)[1] + 1;
            do {
                long long oldTable = *self;
                if (((Struct_140e82060_oldTable*)((char*)oldTable + offset))->nextIndex != 0xFFFFFFFFFFFFFFFEULL) {
                    GFxFontCompactor_ContourKeyHashType_add((long long*)&object, pheapAddr, (void*)(oldTable + offset + 0x20),
                                                            ((Struct_140e82060_oldTable*)((char*)oldTable + offset))->hashValue);
                    ((Struct_140e82060_oldTable*)((char*)oldTable + offset))->nextIndex = 0xFFFFFFFFFFFFFFFEULL;
                }
                offset += 0x20;
                --remainingSlots;
            } while (remainingSlots);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)*self);
        }
        result = (unsigned long long*)object;
        *self = (unsigned long long)object;
    }
    return result;
}
