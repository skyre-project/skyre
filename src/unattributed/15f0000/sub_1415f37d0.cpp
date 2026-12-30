// name: SetImage3State  // src: GUESS (confidence: low) (loads member at +0x68, stores bool into it directly if vtable matches, else calls virtual slot +0x28)
// Sets state byte on UI_image3 at +0x68 or dispatches virtual call +0x28
#include <stdint.h>

namespace {
// Struct_1415f37d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f37d0_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f37d0_vtbl) == 0x30, "Struct_1415f37d0_vtbl layout");
}

namespace {
struct Struct_1415f37d0_image3;
}

namespace {
// Struct_1415f37d0_image3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f37d0_image3 {
    void* unk00;                        // 00
    char state;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1415f37d0_image3) == 0x10, "Struct_1415f37d0_image3 layout");
}

namespace {
// Struct_1415f37d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f37d0_self {
    unsigned char _pad_0[0x68];
    Struct_1415f37d0_image3* image;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f37d0_self) == 0x70, "Struct_1415f37d0_self layout");
}

extern "C" char vtbl_141b59880[];

extern "C" void sub_1415f37d0(Struct_1415f37d0_self* self /* src: GUESS (medium) */, bool state /* src: GUESS (medium) */) {
    Struct_1415f37d0_image3* image3 = self->image;  // src: GUESS (medium) UI_image3 pointer at +0x68
    Struct_1415f37d0_vtbl* vtbl = (Struct_1415f37d0_vtbl*)image3->unk00;  // src: GUESS (high) object vtable pointer
    if (vtbl == (void*)vtbl_141b59880) {
        image3->state = state;  // direct state byte store when vtable matches
    } else {
        (*(void (**)(char*, bool))vtbl->unk28)((char*)image3, state);
    }
}
