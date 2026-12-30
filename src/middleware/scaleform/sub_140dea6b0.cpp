// name: GFxAmpViewStats::GetWidth  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.875; declared float GFxAmpViewStats::GetWidth(void)const)
#include <windows.h>

namespace {
// Struct_140dea6b0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxAmpViewStats, field names from there)
struct Struct_140dea6b0_self {
    unsigned char _pad_0[0x70];
    unsigned char lock[0x40];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float Width;                        // B0
};
static_assert(sizeof(Struct_140dea6b0_self) == 0xB4, "Struct_140dea6b0_self layout");
}

// Returns float field at +0xB0 read under the CriticalSection at +0x70.
extern "C" float sub_140dea6b0(Struct_140dea6b0_self* self) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    float v = self->Width;
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
    return v;
}
