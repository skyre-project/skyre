// name: GHashSetBase<unsigned int>::setRawCapacity  // src: GUESS (confidence: medium) (frees the table for 0, else makes one of the next power of two and puts the entries in again)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize/rehash a 0x18-byte-entry table at *a1 to capacity a3 (a3==0: free and clear).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e05a40_unk348: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e05a40_unk348 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140e066a0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e066a0_base {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e066a0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e066a0_self {
    unsigned char _pad_0[0x10];
    unsigned long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e066a0_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e066a0_tbl {
    unsigned long long entryCount;           // 00  src: GUESS (medium)
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e066a0_tbl) == 0x10, "Struct_140e066a0_tbl layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" float crt_logf(float);  // 1415a993c
extern "C" long long sub_140e03dd0(int* v, void* key);
extern "C" void GHashSetBase_unsigned_int_add(void* out, long long pmemAddr, void* key, long long val);  // 140e035d0

namespace {
typedef void* (*AllocFn)(void*, long long, unsigned long long, int*);
typedef void* (*FreeFn)(void*, void*);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e066a0(unsigned long long* self, long long pheapAddr /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (medium) */) {
    void* result;
    if (newSize) {
        unsigned long long remaining;
        if (newSize >= 8) {
            float sizeLog = (float)(long long)(newSize - 1);
            if ((long long)(newSize - 1) < 0)
                sizeLog = sizeLog + 1.8446744e19f;
            remaining = 1ULL << (int)((float)(crt_logf(sizeLog) / 0.69314718f) + 1.0f);
        } else {
            remaining = 8;
        }
        int allocInfo = 2;
        void* mm = GMemory_pGlobalHeap;
        void* newTable = ((AllocFn)(*(void***)mm)[14])(mm, pheapAddr, 0x18 * remaining + 0x10, &allocInfo);
        Struct_140e066a0_tbl* tbl = (Struct_140e066a0_tbl*)newTable;
        tbl->entryCount = 0;
        tbl->sizeMask = remaining - 1;
        if (remaining) {
            unsigned long long idx = 0;
            do {
                idx += 3;
                ((unsigned long long*)tbl)[idx - 1] = 0xFFFFFFFFFFFFFFFEULL;
                --remaining;
            } while (remaining);
        }
        if (*self) {
            unsigned long long off = 0;
            unsigned long long cnt = ((Struct_140e05a40_unk348*)(*self))->unk08 + 1;
            do {
                char* base = (char*)*self;
                if (((Struct_140e066a0_base*)((char*)base + off))->nextIndex != 0xFFFFFFFFFFFFFFFEULL) {
                    long long hashValue = sub_140e03dd0(&allocInfo, base + off + 0x20);
                    GHashSetBase_unsigned_int_add(&newTable, pheapAddr, base + off + 0x20, hashValue);
                    ((Struct_140e066a0_base*)((char*)base + off))->nextIndex = 0xFFFFFFFFFFFFFFFEULL;
                }
                off += 0x18;
                --cnt;
            } while (cnt);
            GMemoryHeap* mm2 = GMemory_pGlobalHeap;
            ((FreeFn)(*(void***)mm2)[12])(mm2, (void*)*self);
        }
        result = newTable;
        *self = (unsigned long long)newTable;
    } else {
        result = (void*)*self;
        if (*self) {
            unsigned long long off = 0;
            unsigned long long cnt = ((unsigned long long*)*self)[1] + 1;
            do {
                if (((Struct_140e066a0_self*)((char*)(*self) + off))->nextIndex != 0xFFFFFFFFFFFFFFFEULL)
                    *(unsigned long long*)((char*)*self + off + 0x10) = 0xFFFFFFFFFFFFFFFEULL;
                off += 0x18;
                --cnt;
            } while (cnt);
            void* mm = GMemory_pGlobalHeap;
            result = ((FreeFn)(*(void***)mm)[12])(mm, (void*)*self);
            *self = 0;
        }
    }
    return result;
}
