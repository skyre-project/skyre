// name: GFxAmpViewStats::GetStatUnderLock_140de9fd0  // src: GUESS (confidence: low) (under the lock at +0x70 reads one number of the statistics)
#include <windows.h>

namespace {
// Struct_140de9fd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9fd0_a1 {
    unsigned char _pad_0[0x70];
    unsigned char lock[0x44];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unkB4;                        // B4
};
static_assert(sizeof(Struct_140de9fd0_a1) == 0xB8, "Struct_140de9fd0_a1 layout");
}

// Returns float at this+0xB4 read under the critical section at this+0x70.
extern "C" float sub_140de9fd0(Struct_140de9fd0_a1* self /* src: GUESS (high) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    float v = self->unkB4;
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
    return v;
}
