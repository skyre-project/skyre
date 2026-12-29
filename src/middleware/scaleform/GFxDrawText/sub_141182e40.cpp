// name: GFxDrawText::Filter::InitByDefaultValues  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.694; declared void GFxDrawText::Filter::InitByDefaultValues(void))
// sub_141182e40: init 0x30-byte object at a1 and call sub_140cf3100 on a packed local blob
#include "types/GFxDrawText__Filter.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141182e40_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141182e40_self_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141182e40_self_2) == 0x8, "Struct_141182e40_self_2 layout");
}

extern "C" char DAT_141a2f218[];
extern "C" void GRefCountImplCore_dtor_f3100(void** blob /* src: GUESS (low) */);  // 140cf3100

#pragma pack(push, 1)
namespace {
struct Blob {
    void* vt;                           // +0x00
    int f8;                             // +0x08
    char p0c[4];                        // +0x0c
    unsigned f10;                       // +0x10
    unsigned f14;                       // +0x14
    unsigned char f18;                  // +0x18
    char p19[1];                        // +0x19
    int f1a;                            // +0x1a
    int f1e;                            // +0x1e
    char p22[2];                        // +0x22
    unsigned long long f24;             // +0x24
};
}
#pragma pack(pop)

// Several writes overlap the vtable slot and use widths that differ from the header, so most stay as raw offsets.
extern "C" void sub_141182e40(GFxDrawText__Filter* self /* src: GUESS (high) */) {
    (self->unk0C) = 0x42C80000;
    Blob blob;  // src: GUESS (medium)
    blob.vt = GFxTextFilter_vftable;
    *(unsigned long long*)((Struct_141182e40_self_2*)self)->unk04 = 0;
    self->unk14 = 0x80;
    (self->unk10) = 0xFF000000;
    self->unk18 = 0x42340000;
    self->unk1C = 0x40800000;
    blob.f8 = 1;
    blob.f10 = 0x80100000;
    blob.f14 = 0xFF104040;
    blob.f1a = 0x5001C2;
    blob.f1e = 0x390039;
    blob.f24 = 0;
    blob.f18 = 0;
    GRefCountImplCore_dtor_f3100((void**)&blob);
}
