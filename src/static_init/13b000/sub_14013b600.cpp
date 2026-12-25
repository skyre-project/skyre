// name: BufferSet_CopyData  // src: GUESS (confidence: low) (copies n bytes into a new buffer, then writes begin/end/size slots selected by flags)
// Copies n bytes into a freshly allocated buffer and fills the output slots selected by flags.
#include <stdint.h>

namespace {
// Struct_14013b600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b600_self {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x10];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char _pad_48[0x8];
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x8];
    char* unk68;                        // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14013b600_self) == 0x78, "Struct_14013b600_self layout");
}
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" char DAT_1417c86c8[];   // MSVCP140.dll ?_Xbad_alloc@std@@YAXXZ
typedef void (*sub_10000000000000144_fn)(void);
#define sub_10000000000000144 ((sub_10000000000000144_fn)*(void**)DAT_1417c86c8)

extern "C" void sub_14013b600(Struct_14013b600_self* self, const void* src, size_t n, int flags) {
    int v4 = flags;
    if (n > 0x7FFFFFFFULL) {
        sub_10000000000000144();
    }
    if (!n || (flags & 6) == 6) {
        self->unk68 = 0;
    } else {
        char* v8 = (char*)MemoryManager_AllocAligned_0ec50(n);
        crt_memcpy(v8, src, n);
        char* end = v8 + n;
        self->unk68 = end;
        if ((v4 & 4) == 0) {
            *(char**)self->unk18 = v8;
            *(char**)self->unk38 = v8;
            *(unsigned int*)self->unk50 = (unsigned)((uintptr_t)end - (uintptr_t)v8);
        }
        if ((v4 & 2) == 0) {
            char* v9 = self->unk68;
            char* v10 = v9;
            if ((v4 & 0x18) == 0)
                v10 = v8;
            *(char**)self->unk20 = v8;
            *(char**)self->unk40 = v10;
            *(unsigned int*)self->unk58 = (unsigned)((uintptr_t)v9 - (uintptr_t)v10);
            if ((v4 & 4) != 0) {
                *(char**)self->unk18 = v8;
                *(char**)self->unk38 = 0;
                *(unsigned int*)self->unk50 = (unsigned)(uintptr_t)v8;
            }
        }
        v4 |= 1;
    }
    self->unk70 = v4;
}
