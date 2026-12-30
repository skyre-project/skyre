// name: BufferSet_CopyData  // src: GUESS (confidence: low) (copies n bytes into a new buffer, then writes begin/end/size slots selected by flags)
// Copies n bytes into a freshly allocated buffer and fills the output slots selected by flags.
#include <stdint.h>

namespace {
// Struct_14013b600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013b600_self {
    unsigned char _pad_0[0x18];
    void* getAreaBegin;                        // 18  src: GUESS (medium)
    void* putAreaBegin;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* getAreaNext;                        // 38  src: GUESS (medium)
    void* tailEnd;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* getAreaCount;                        // 50  src: GUESS (medium)
    void* putAreaCount;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    char* bufEnd;                        // 68  src: GUESS (low)
    int modeFlags;                          // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
};
static_assert(sizeof(Struct_14013b600_self) == 0x78, "Struct_14013b600_self layout");
}
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" char DAT_1417c86c8[];   // MSVCP140.dll ?_Xbad_alloc@std@@YAXXZ
typedef void (*sub_10000000000000144_fn)(void);
// locals: src: GUESS (confidence: medium) (named from their use)
#define sub_10000000000000144 ((sub_10000000000000144_fn)*(void**)DAT_1417c86c8)

extern "C" void sub_14013b600(Struct_14013b600_self* self, const void* src, size_t n, int flags) {
    int modeFlags = flags;
    if (n > 0x7FFFFFFFULL) {
        sub_10000000000000144();
    }
    if (!n || (flags & 6) == 6) {
        self->bufEnd = 0;
    } else {
        char* newBuf = (char*)MemoryManager_AllocAligned_0ec50(n);
        crt_memcpy(newBuf, src, n);
        char* end = newBuf + n;
        self->bufEnd = end;
        if ((modeFlags & 4) == 0) {
            *(char**)self->getAreaBegin = newBuf;
            *(char**)self->getAreaNext = newBuf;
            *(unsigned int*)self->getAreaCount = (unsigned)((uintptr_t)end - (uintptr_t)newBuf);
        }
        if ((modeFlags & 2) == 0) {
            char* bufEnd = self->bufEnd;
            char* tailEnd = bufEnd;
            if ((modeFlags & 0x18) == 0)
                tailEnd = newBuf;
            *(char**)self->putAreaBegin = newBuf;
            *(char**)self->tailEnd = tailEnd;
            *(unsigned int*)self->putAreaCount = (unsigned)((uintptr_t)bufEnd - (uintptr_t)tailEnd);
            if ((modeFlags & 4) != 0) {
                *(char**)self->getAreaBegin = newBuf;
                *(char**)self->getAreaNext = 0;
                *(unsigned int*)self->getAreaCount = (unsigned)(uintptr_t)newBuf;
            }
        }
        modeFlags |= 1;
    }
    self->modeFlags = modeFlags;
}
