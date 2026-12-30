// name: FillEmbeddedArenaNodes  // src: GUESS (confidence: low) (loops while sub_140d72dd0 holds, allocating 0x60 nodes from embedded arena or heap, constructing eac)
// sub_140e57020: arena-allocates and constructs 0x60-byte nodes while sub_140d72dd0 holds
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e57020_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GMsgFormat, field names from there)
struct Struct_140e57020_a1 {
    unsigned char _pad_0[0x1E0];
    unsigned char MemPool[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e57020_a1) == 0x1E8, "Struct_140e57020_a1 layout");
}

// Opaque_140e57020_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e57020_obj;

extern "C" void* DAT_143275ae0;

extern "C" void* GLongFormatter_GLongFormatter_UInt(void* self, void* parentFmt, unsigned int a3);  // 140d6fef0
extern "C" void GMsgFormat_AddFormatter(void* self, void* obj, unsigned char flag);  // 140d70d40
extern "C" char GMsgFormat_NextFormatter(void* self);  // 140d72dd0

namespace {
struct EmbeddedArena {
    void* heap;
    char buf[0x200];
    uintptr_t cur;
    size_t rem;
};
}  // namespace

extern "C" void sub_140e57020(Struct_140e57020_a1* formatter /* src: GUESS (medium) */, unsigned int* number /* src: GUESS (medium) */) {
    if (GMsgFormat_NextFormatter(formatter)) {
        EmbeddedArena* arena = (EmbeddedArena*)&formatter->MemPool;
        do {
            char* mem;
            if (arena->rem >= 0x60) {
                uintptr_t p = arena->cur;
                uintptr_t next = ((p + 0x5F) & ~(uintptr_t)7) + 8;
                arena->cur = next;
                uintptr_t used = next - (uintptr_t)arena->buf;
                if (used < 0x200)
                    arena->rem = 0x200 - used;
                else
                    arena->rem = 0;
                mem = (char*)p;
            } else {
                void* h = arena->heap;
                if (!h)
                    h = GMemory_pGlobalHeap;
                mem = (*(char* (**)(void*, size_t, size_t))(*(uintptr_t*)h + 0x48))(h, 0x60, 8);
            }
            Opaque_140e57020_obj* obj = (Opaque_140e57020_obj*)(mem ? (char*)GLongFormatter_GLongFormatter_UInt(mem, formatter, *number) : 0);
            GMsgFormat_AddFormatter(formatter, obj, 1);
        } while (GMsgFormat_NextFormatter(formatter));
    }
    ++((char*)formatter)[9];
}
