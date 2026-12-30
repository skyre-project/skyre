// name: GMsgFormat::FormatD1<unsigned short>  // src: SCALEFORM_SDK (identical code 1.000; declared void GMsgFormat::FormatD1<unsigned short>(unsigned short const &))
// sub_140e16400: allocate and register 0x60-byte nodes while sub_140d72dd0 holds
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e16400_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GMsgFormat, field names from there)
struct Struct_140e16400_self {
    unsigned char _pad_0[0x9];
    unsigned char FirstArgNum;  // 09
    unsigned char _pad_A[0x1D6];
    unsigned char MemPool[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e16400_self) == 0x1E8, "Struct_140e16400_self layout");
}

namespace {
// Struct_140e16400_arena: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e16400_arena {
    void* heap;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x200];
    unsigned long long next;          // 208  src: GUESS (low)
    unsigned long long bytesFree;          // 210  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e16400_arena) == 0x218, "Struct_140e16400_arena layout");
}

extern "C" unsigned char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" char* GLongFormatter_GLongFormatter_Int(void* mem, char* self, unsigned int tag);  // 140d6fd70
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" unsigned int sub_140e16400(Struct_140e16400_self* self, uint16_t* v /* name src: FO4_PDB */) {
    unsigned char res = GMsgFormat_NextFormatter((char*)self);
    if (res) {
        Struct_140e16400_arena* arena = (Struct_140e16400_arena*)&self->MemPool;
        do {
            void* mem;
            if (arena->bytesFree >= 0x60) {
                uintptr_t p = arena->next;
                uintptr_t next = ((p + 0x5F) & ~(uintptr_t)7) + 8;
                arena->next = next;
                uintptr_t used = next - (uintptr_t)arena - 8;
                if (used < 0x200)
                    arena->bytesFree = 0x200 - used;
                else
                    arena->bytesFree = 0;
                mem = (void*)p;
            } else {
                void* heap = arena->heap;
                if (!heap)
                    heap = GMemory_pGlobalHeap;
                mem = (*(void* (**)(void*, uint64_t, uint64_t, uint64_t))(*(char**)heap + 0x48))(heap, 0x60, 8, 0);
            }
            char* obj = mem ? GLongFormatter_GLongFormatter_Int(mem, (char*)self, *v) : 0;
            GMsgFormat_AddFormatter((char*)self, obj, 1);
            res = GMsgFormat_NextFormatter((char*)self);
        } while (res);
    }
    ++self->FirstArgNum;
    return res;
}
