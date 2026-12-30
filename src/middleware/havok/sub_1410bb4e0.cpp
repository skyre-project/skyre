// name: hkWheelConstraintCinfo::SaveBinary  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// Calls sub_141091180, then issues ten vtable+0x18 reads/writes into a1->+8 buffers, accumulating counts at obj+8; returns last count.
#include "types/hkWheelConstraintCinfo.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1410bb4e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bb4e0_v4 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x40];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x44];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unkB4[0x4];           // B4  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x4];           // C0  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0x1C];          // C4  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x30];          // E0  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x40];         // 110  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x10];         // 150  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410bb4e0_v4) == 0x168, "Struct_1410bb4e0_v4 layout");
}

namespace {
// Struct_1410bb4e0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410bb4e0_o {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bb4e0_o) == 0xC, "Struct_1410bb4e0_o layout");
}

namespace {
// Struct_1410bb4e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410bb4e0_a2 {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410bb4e0_a2) == 0x2A8, "Struct_1410bb4e0_a2 layout");
}

extern "C" void hkConstraintCinfo_SaveBinary(void* self, void* serializer);  // 141091180

namespace {
__forceinline int CallRd(char* o, char* d, unsigned n, int* p) {
    return (*(int (**)(void*, char*, unsigned, int*, int))((char*)o + 0x18))(o, d, n, p, 1);
}
}

extern "C" int sub_1410bb4e0(hkWheelConstraintCinfo* self /* src: GUESS (medium) */, Struct_1410bb4e0_a2* stream /* src: GUESS (medium) */) {
    hkConstraintCinfo_SaveBinary(self, stream);
    Struct_1410bb4e0_v4* unk08 = (Struct_1410bb4e0_v4*)self->unk08;
    int componentSize;
    int r;
    Struct_1410bb4e0_o* o;

    componentSize = 0x40;
    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unk30, 0x40, &componentSize);
    componentSize = 0x40;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unk70, 0x40, &componentSize);
    componentSize = 0x30;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unkE0, 0x30, &componentSize);
    componentSize = 0x30;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unk110, 0x30, &componentSize);
    componentSize = 0x10;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unk150, 0x10, &componentSize);
    componentSize = 0x10;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unk160, 0x10, &componentSize);
    componentSize = 4;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unkB4, 4, &componentSize);
    componentSize = 4;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unkB8, 4, &componentSize);
    componentSize = 4;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unkC0, 4, &componentSize);
    componentSize = 4;
    o->position += r;

    o = (Struct_1410bb4e0_o*)stream->stream;
    r = CallRd((char*)o, (char*)&unk08->unkC4, 4, &componentSize);
    o->position += r;
    return r;
}
