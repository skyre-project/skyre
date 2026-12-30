// name: GMsgFormat::FormatD1<bool>  // src: SCALEFORM_SDK (identical code 1.000; declared void GMsgFormat::FormatD1<bool>(bool const &))
// sub_140e37d90: pooled-allocation loop over sub_140d72dd0 with per-item init and +9 counter bump
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e37d90_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GMsgFormat, field names from there)
struct Struct_140e37d90_self {
    unsigned char _pad_0[0x9];
    unsigned char FirstArgNum;  // 09
    unsigned char _pad_A[0x1D6];
    unsigned char MemPool[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e37d90_self) == 0x1E8, "Struct_140e37d90_self layout");
}

namespace {
// Struct_140e37d90_pool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e37d90_pool {
    void* allocator;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x200];
    void* allocCursor;                       // 208  src: GUESS (medium)
    unsigned long long bytesLeft;          // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e37d90_pool) == 0x218, "Struct_140e37d90_pool layout");
}

extern "C" char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" char* sub_140d6fc60(char* a, char* b, char* c);
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" char* DAT_143275ae0;

extern "C" int sub_140e37d90(Struct_140e37d90_self* self /* src: GUESS (high) */, char* seed /* src: GUESS (low) */) {
    char ok = GMsgFormat_NextFormatter((char*)self);  // src: GUESS (medium) -- status returned by the pool check
    if (ok) {
        Struct_140e37d90_pool* pool = (Struct_140e37d90_pool*)&self->MemPool;  // src: GUESS (medium) -- pool sub-object at +0x1e0
        do {
            char* obj;  // src: GUESS (medium) -- pooled block for this iteration
            if (pool->bytesLeft < 0x30u) {
                char* allocator = (char*)pool->allocator;  // src: GUESS (medium)
                if (!allocator)
                    allocator = GMemory_pGlobalHeap;
                obj = (*(char* (**)(char*, int, int, int))(*(char**)allocator + 0x48))(allocator, 0x30, 8, 0);
            } else {
                obj = (char*)pool->allocCursor;
                uint64_t aligned = ((uint64_t)obj + 0x2f) & 0xFFFFFFFFFFFFFFF8ULL;  // src: GUESS (medium) -- 8-byte aligned bump pointer
                *(uint64_t*)&pool->allocCursor = aligned + 8;
                uint64_t remain = (aligned + 8) - (uint64_t)pool - 8;  // src: GUESS (low)
                if (remain >= 0x200)
                    pool->bytesLeft = 0;
                else
                    pool->bytesLeft = 0x200 - remain;
            }
            char* item;  // src: GUESS (medium) -- initialised object, or null if allocation failed
            if (obj)
                item = sub_140d6fc60(obj, (char*)self, (char*)(uintptr_t)(unsigned char)*seed);
            else
                item = 0;
            GMsgFormat_AddFormatter((char*)self, item, 1);
            ok = GMsgFormat_NextFormatter((char*)self);  // src: GUESS (low)
        } while (ok);
    }
    ++self->FirstArgNum;
    return ok;  // src: GUESS (low)
}
