// name: bhkShape_DispatchViaThreadContext  // src: GUESS (confidence: low) (reads TLS context +0x58 dispatch object, calls its vtable slot 2 with shape and count)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b1080_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b1080_shape {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b1080_shape) == 0x10, "Struct_1410b1080_shape layout");
}

extern "C" unsigned long DAT_14325a844;

// The TLS slot holds a per-thread context; its +0x58 field is the dispatch object.
extern "C" long long sub_1410b1080(Struct_1410b1080_shape* shape /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    try {
        unsigned int stored = shape->memSizeAndFlags;  // 0xFFFF means "use the caller's count"  // src: GUESS (medium)
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        unsigned int effectiveCount = (stored != 0xFFFF) ? stored : count;  // src: GUESS (medium)
        return (*(long long (**)(void*, void*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, shape, effectiveCount);
    } catch (...) {
        throw;
    }
}
