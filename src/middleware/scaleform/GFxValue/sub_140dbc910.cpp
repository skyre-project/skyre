// name: GMsgFormat::FormatD1<int>  // src: SCALEFORM_SDK (called from a matched function 1.000; declared void GMsgFormat::FormatD1<int>(int const &))
// Scaleform ABC/ActionScript parser node allocation loop
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dbc910_heap: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dbc910_heap {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48
};
}

namespace {
// Struct_140dbc910_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is GMsgFormat, field names from there)
struct Struct_140dbc910_a1 {
    unsigned char _pad_0[0x9];
    unsigned char FirstArgNum;  // 09
    unsigned char _pad_A[0x1D6];
    unsigned char MemPool[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbc910_a1) == 0x1E8, "Struct_140dbc910_a1 layout");
}

namespace {
// Struct_140dbc910_allocBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbc910_allocBase {
    void* heap;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x200];
    unsigned long long allocCursor;          // 208  src: GUESS (medium)
    unsigned long long bytesLeft;          // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbc910_allocBase) == 0x218, "Struct_140dbc910_allocBase layout");
}

extern "C" char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" char* GLongFormatter_GLongFormatter_Int(void* mem, char* self, int val);  // 140d6fd70
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" int sub_140dbc910(Struct_140dbc910_a1* self /* src: GUESS (medium) */, int* val /* src: GUESS (low) */) {
    char res = GMsgFormat_NextFormatter((char*)self);
    if (res) {
        Struct_140dbc910_allocBase* allocBase = (Struct_140dbc910_allocBase*)&self->MemPool;
        do {
            void* mem;
            if (allocBase->bytesLeft >= 0x60) {
                uint64_t ptr = allocBase->allocCursor;
                uint64_t alignedEnd = (ptr + 0x5F) & ~7ULL;
                allocBase->allocCursor = alignedEnd + 8;
                uint64_t used = alignedEnd - (uint64_t)allocBase;
                if (used < 0x200) {
                    allocBase->bytesLeft = 0x200 - used;
                } else {
                    allocBase->bytesLeft = 0;
                }
                mem = (void*)ptr;
            } else {
                void* heap = allocBase->heap;
                if (!heap) {
                    heap = GMemory_pGlobalHeap;
                }
                typedef void* (*AllocFn)(void*, uint64_t, uint64_t, uint64_t);
                AllocFn fn = *(AllocFn*)&((Struct_140dbc910_heap*)(*(char**)heap))->unk48[0];
                mem = fn(heap, 0x60, 8, 0);
            }

            char* obj = mem ? GLongFormatter_GLongFormatter_Int(mem, (char*)self, *val) : nullptr;
            GMsgFormat_AddFormatter((char*)self, obj, 1);
            res = GMsgFormat_NextFormatter((char*)self);
        } while (res);
    }
    ++self->FirstArgNum;
    return res;
}
