// name: GHashSetBase<GFxFontCompactor::GlyphKeyType>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e82200_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e82200_self {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140e82200_oldTable: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e82200_oldTable {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned int hashValue;  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140e82200_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e82200_b {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e82200_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e82200_result {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e82200_result) == 0x10, "Struct_140e82200_result layout");
}

namespace {
// Struct_140e82200_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e82200_v15 {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e82200_v15) == 0x10, "Struct_140e82200_v15 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" float crt_logf(float);  // 1415a993c
extern "C" void GFxFontCompactor_GlyphKeyHashType_add(void* out, long long key, void* data, unsigned int n);  // 140e7cfd0

// Resize/clear a 0x20-byte-entry hash table (empty key = -2) held at *a1.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e82200(void** self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    Struct_140e82200_v15* object;
    Struct_140e82200_result* result;
    if (newSize) {
        long long newTable;
        if (newSize >= 8) {
            float logArg = (float)(long long)(newSize - 1);
            if ((long long)(newSize - 1) < 0) logArg = logArg + 1.8446744e19f;
            logArg = crt_logf(logArg) / 0.69314718f + 1.0f;
            newTable = 1LL << (int)logArg;
        } else {
            newTable = 8;
        }
        int flag = 0x105;
        void* mm = GMemory_pGlobalHeap;
        object = (Struct_140e82200_v15*)((GMemoryHeap*)mm)->vtbl->Alloc_A((GMemoryHeap*)mm, (unsigned long long)newTable * 0x20 + 0x10, &flag);
        object->entryCount = 0;
        object->sizeMask = newTable - 1;
        if (newTable) {
            long long k = 0;
            do {
                k += 4;
                ((long long*)object)[k - 2] = -2;
                --newTable;
            } while (newTable);
        }
        if (*self) {
            long long remainingSlots = ((Struct_140e82200_self*)(*self))->sizeMask + 1;
            long long offset = 0;
            do {
                char* oldTable = (char*)*self;
                if (((Struct_140e82200_oldTable*)((char*)oldTable + offset))->nextIndex != -2) {
                    GFxFontCompactor_GlyphKeyHashType_add(&object, pheapAddr, oldTable + offset + 0x20, ((Struct_140e82200_oldTable*)((char*)oldTable + offset))->hashValue);
                    ((Struct_140e82200_oldTable*)((char*)oldTable + offset))->nextIndex = -2;
                }
                offset += 0x20;
                --remainingSlots;
            } while (remainingSlots);
            GMemoryHeap* mm2 = GMemory_pGlobalHeap;
            mm2->vtbl->Free(mm2, *self);
        }
        result = (Struct_140e82200_result*)object;
        *self = object;
    } else {
        result = (Struct_140e82200_result*)*self;
        if (result) {
            long long clearOffset = 0;
            long long remaining = result->sizeMask + 1;
            do {
                char* b = (char*)*self;
                if (((Struct_140e82200_b*)((char*)b + clearOffset))->nextIndex != -2)
                    *(long long*)(b + clearOffset + 0x10) = -2;
                clearOffset += 0x20;
                --remaining;
            } while (remaining);
            void* mm = GMemory_pGlobalHeap;
            result = (Struct_140e82200_result*)((void* (*)(GMemoryHeap*, void*))((GMemoryHeap*)mm)->vtbl->Free)((GMemoryHeap*)mm, *self);
            *self = 0;
        }
    }
    return result;
}
