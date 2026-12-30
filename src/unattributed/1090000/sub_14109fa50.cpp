// name: DispatchToThreadCurrentObject  // src: GUESS (confidence: low) (reads TLS current object, calls its vtable slot +0x10 with self and word-or-default arg)
// sub_14109fa50: TLS-scoped virtual dispatch on obj->m_word (0xFFFF = keep caller's arg)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_14109fa50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fa50_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14109fa50_self) == 0x10, "Struct_14109fa50_self layout");
}

namespace {
// Struct_14109fa50_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fa50_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_14109fa50_tls) == 0x60, "Struct_14109fa50_tls layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_14109fa50(Struct_14109fa50_self* self /* src: GUESS (low) */, unsigned int defaultArg /* src: GUESS (medium) */) {
    unsigned int word = self->memSize;  // src: GUESS (medium) word at +0x08
    try {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local state block
        char* obj = (char*)tls->heap;  // src: GUESS (medium) per-thread current object
        unsigned int arg = defaultArg;  // src: GUESS (medium)
        if ((unsigned short)word != 0xFFFF)  // 0xFFFF means "keep caller's arg"
            arg = word;
        return ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->blockFree)(obj, self, arg);
    } catch (...) {
        throw;
    }
}
