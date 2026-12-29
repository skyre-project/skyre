#include "types/GASObjectProto.h"
#include "types/GASObject.h"

namespace {
// Struct_140d11370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11370_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x18];
    char* unk20;  // 20
    unsigned char _pad_28[0x40];
    char* unk68;                        // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    unsigned long long unkA0;  // A0
};
static_assert(sizeof(Struct_140d11370_self) == 0xA8, "Struct_140d11370_self layout");
}
// name: GASObjectProto::GASObjectProto  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.977, 1 matched callees agree; declared GASObjectProto::GASObjectProto(GASStringContext *,GASObject *))
// sub_140d11370: ctor - calls base sub_140d11080, zeroes fields at +0x70..+0xA0, sets vtables at +0/+0x20/+0x68, returns this.
extern "C" GASObject* GASObject_ctor_11080(void* a1, void* a2, void* a3);  // 140d11080
extern "C" char DAT_141a28240[];
extern "C" char DAT_141a28288[];
extern "C" char DAT_141a28330[];

// sub_140d11370  name: GASObjectProto::GASObjectProto  // src: COMMUNITY (CrashLogger; the code agrees: GASObject base constructor then installs vtables)
// sub_140d11370  name: GASObjectProto::GASObjectProto  // src: COMMUNITY (CrashLogger; the code agrees: GASObject base constructor then installs vtables)
extern "C" void* sub_140d11370(GASObjectProto* objectProto, void* stringContext, void* a3) {
    Struct_140d11370_self* self = (Struct_140d11370_self*)objectProto;
    GASObject_ctor_11080(objectProto, stringContext, a3);
    self->unk80 = 0;
    self->unk70 = 0;
    self->unk78 = 0;
    self->unk98 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unkA0 = 0;
    self->unk00 = DAT_141a28240;
    self->unk20 = DAT_141a28288;
    self->unk68 = DAT_141a28330;
    return self;
}
