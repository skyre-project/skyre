// name: FuncTreeItem::Write  // src: SCALEFORM_SDK (similar code, object vote 0.785; declared void FuncTreeItem::Write(GFile &,unsigned long)const)
// Recursive serializer: writes 8-byte ptr/qword fields, 4-byte fields, then recurses over child array at +0x30.
#include <windows.h>

namespace {
// Struct_140e601b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e601b0_self {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    char* children;                        // 30  src: GUESS (medium)
    unsigned int childCount;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140e601b0_self) == 0x40, "Struct_140e601b0_self layout");
}

extern "C" long long sub_140e601b0(void* node, void** text, unsigned int version);

extern "C" long long sub_140e601b0(void* node /* src: GUESS (medium) */, void** text, unsigned int version) {
    Struct_140e601b0_self* self = (Struct_140e601b0_self*)node;
    void** ar = text;
    long long result;
    unsigned long long i;
    long long unk10;
    unk10 = self->unk10;
    result = (*(long long (**)(void*, long long*, unsigned long long))((char*)*ar + 0x48))(ar, &unk10, 8);
    unk10 = self->unk18;
    result = (*(long long (**)(void*, long long*, unsigned long long))((char*)*ar + 0x48))(ar, &unk10, 8);
    unk10 = self->unk20;
    result = (*(long long (**)(void*, long long*, unsigned long long))((char*)*ar + 0x48))(ar, &unk10, 8);
    *(unsigned int*)&unk10 = self->unk28;
    result = (*(long long (**)(void*, long long*, unsigned long long))((char*)*ar + 0x48))(ar, &unk10, 4);
    *(unsigned int*)&unk10 = self->childCount;
    result = (*(long long (**)(void*, long long*, unsigned long long))((char*)*ar + 0x48))(ar, &unk10, 4);
    for (i = 0; i < *(unsigned long long*)&self->childCount; ++i) {
        result = sub_140e601b0(((void**)self->children)[i], ar, version);
    }
    return result;
}
