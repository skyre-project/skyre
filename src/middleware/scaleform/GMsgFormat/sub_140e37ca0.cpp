// name: GMsgFormat::FormatD1<GStringLH>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared void GMsgFormat::FormatD1<GStringLH>(GStringLH const &))
// sub_140e37ca0: pool/vtable-allocate 0x60-byte records under self+0x1e0 and feed them to sub_140d70d40 while sub_140d72dd0 holds.
#include "types/Struct_140e37ca0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e37ca0_pool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e37ca0_pool {
    void* allocator;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x208];
    unsigned long long bytesFree;  // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e37ca0_pool) == 0x218, "Struct_140e37ca0_pool layout");
}
extern "C" char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" void* GLongFormatter_ctor(char* obj, Struct_140e37ca0* self, unsigned int v);  // 140d6fdf0
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" void* DAT_143275ae0;

extern "C" int sub_140e37ca0(Struct_140e37ca0* self, unsigned int* valuePtr /* src: GUESS (low) */) {
    char pending = GMsgFormat_NextFormatter((char*)self);  // src: GUESS (medium) (loop-continue flag returned by sub_140d72dd0)
    if (pending) {
        Struct_140e37ca0_pool* pool = (Struct_140e37ca0_pool*)&self->unk1E0;  // src: GUESS (medium) (sub-allocator state at self+0x1e0)
        do {
            char* record;  // src: GUESS (medium) (0x60-byte allocation result)
            if (pool->bytesFree < 0x60u) {
                void* allocator = pool->allocator;  // src: GUESS (medium) (vtable-allocator object)
                if (!allocator)
                    allocator = GMemory_pGlobalHeap;
                record = (char*)(*(void* (**)(void*, unsigned int, unsigned int))(*(char**)allocator + 0x48))(allocator, 0x60, 8);
            } else {
                record = (char*)self->unk3E8;
                unsigned long long alignedPtr = ((unsigned long long)record + 0x5f) & ~7ull;  // src: GUESS (medium) (8-byte aligned bump)
                self->unk3E8 = alignedPtr + 8;
                unsigned long long delta = alignedPtr - (unsigned long long)pool;  // src: GUESS (low)
                if (delta >= 0x200)
                    pool->bytesFree = 0;
                else
                    pool->bytesFree = 0x200 - delta;
            }
            char* entry;  // src: GUESS (medium) (initialised record passed to sub_140d70d40)
            if (record)
                entry = (char*)GLongFormatter_ctor(record, self, *valuePtr);
            else
                entry = 0;
            GMsgFormat_AddFormatter((char*)self, entry, 1);
            pending = GMsgFormat_NextFormatter((char*)self);  // src: GUESS (low)
        } while (pending);
    }
    ++self->unk09;
    return pending;  // src: GUESS (low)
}
