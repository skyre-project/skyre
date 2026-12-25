// name: ImageInfo::Read  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.808, 2 matched callees agree; declared void ImageInfo::Read(GFile &,unsigned long))
#include <windows.h>

namespace {
// Struct_140e5ef10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5ef10_a1 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
};
static_assert(sizeof(Struct_140e5ef10_a1) == 0x44, "Struct_140e5ef10_a1 layout");
}

extern "C" void readString_621d0(void* stream, void* dst);  // 140e621d0

extern "C" unsigned int sub_140e5ef10(Struct_140e5ef10_a1* self, void** text) {
    unsigned int v = 0;
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &v, 4);
    self->unk10 = v;
    readString_621d0(text, &self->unk18);
    readString_621d0(text, &self->unk20);
    v = 0;
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &v, 4);
    self->unk28 = v;
    unsigned char b = 0;
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &b, 1);
    v = 0;
    self->unk2C = (b != 0);
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &v, 4);
    self->unk30 = v;
    v = 0;
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &v, 4);
    self->unk34 = v;
    v = 0;
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &v, 4);
    self->unk38 = v;
    v = 0;
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &v, 4);
    self->unk3C = v;
    v = 0;
    (*(void (**)(void*, void*, int))((char*)*text + 0x50))(text, &v, 4);
    self->unk40 = v;
    return v;
}
