// name: GFxResourceFileInfo::GFxResourceFileInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909, 1 matched callees agree; declared GFxResourceFileInfo::GFxResourceFileInfo(GFxResourceFileInfo const &))
// sub_140d06840: GRefCountImplCore-style ctor (vtbl, refcount=1, vtbl2, sub-ctor at +0x20, copy +0x10/+0x18 from src)
#include "types/GFxResourceFileInfo.h"
#include "types/Struct_140d06840.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d06840_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d06840_src {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d06840_src) == 0x28, "Struct_140d06840_src layout");
}

namespace {
// Struct_140d06840_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxResourceFileInfo, field names from there)
struct Struct_140d06840_self {
    void* __vftable;                        // 00
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    int Format;  // 10
    unsigned char _pad_14[0x4];
    void* pExporterInfo;                        // 18
    unsigned char FileName[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d06840_self) == 0x28, "Struct_140d06840_self layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a279c8[];
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640

extern "C" void* sub_140d06840(Struct_140d06840_self* self, Struct_140d06840* src) {
    *(void* volatile*)&self->__vftable = (void*)GRefCountImplCore_vftable;
    self->RefCount = 1;
    self->__vftable = DAT_141a279c8;
    GString_ctor_fc640((unsigned long long*)&self->FileName, (unsigned long long*)((Struct_140d06840_src*)src)->unk20);
    self->Format = src->unk10;
    self->pExporterInfo = src->unk18;
    return self;
}
