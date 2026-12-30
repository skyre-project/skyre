// name: GFxAmpViewStats::SetCurrentFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.933; declared void GFxAmpViewStats::SetCurrentFrame(unsigned long))
#include <windows.h>

namespace {
// Struct_140deb990_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxAmpViewStats, field names from there)
struct Struct_140deb990_self {
    unsigned char _pad_0[0x70];
    unsigned char lock[0x38];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int CurrentFrame;                          // A8
};
static_assert(sizeof(Struct_140deb990_self) == 0xAC, "Struct_140deb990_self layout");
}

extern "C" void sub_140deb990(Struct_140deb990_self* self /* src: GUESS (high) */, int value /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    self->CurrentFrame = value;
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
}
