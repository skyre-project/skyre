// name: GFxAmpViewStats::GetStatUnderLock_140de9f80  // src: GUESS (confidence: low) (under the lock at +0x70 reads one number of the statistics)
#include <windows.h>

namespace {
// Struct_140de9f80_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de9f80_self {
    unsigned char _pad_0[0x70];
    unsigned char lock[0x48];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unkB8;                        // B8
};
static_assert(sizeof(Struct_140de9f80_self) == 0xBC, "Struct_140de9f80_self layout");
}

extern "C" float sub_140de9f80(Struct_140de9f80_self* self) {
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)&self->lock;
    EnterCriticalSection(cs);
    float v = self->unkB8;
    LeaveCriticalSection(cs);
    return v;
}
