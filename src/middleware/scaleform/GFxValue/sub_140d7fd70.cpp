// name: GFxMovieDefImpl::GetExporterInfo  // src: SCALEFORM_SDK (slot 21 of GFxMovieDefImpl's vtable 141a2de68 in the GFx 3.3.94 library)
// sub_140d7fd70: follows three pointers from the argument (+0x38, +0x18, +0x40) and returns the address of the dword at +0x78 of the last object if that dword is non-zero, otherwise null.
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include "types/GFxMovieDefImpl.h"

namespace {
struct Struct_140d7fd70_c;
struct Struct_140d7fd70_b;

// The object at +0x38; only the pointer at +0x18 is used; src: SHAPE (class not known)
struct Struct_140d7fd70_b {
    unsigned char _pad_0[0x18];
    Struct_140d7fd70_c* unk18;  // 18
};
static_assert(sizeof(Struct_140d7fd70_b) == 0x20, "Struct_140d7fd70_b layout");

// The object at +0x18; only the pointer at +0x40 is used; src: SHAPE (class not known)
struct Struct_140d7fd70_c {
    unsigned char _pad_0[0x40];
    unsigned char* unk40;  // 40
    unsigned char _pad_48[0x38];
};
static_assert(sizeof(Struct_140d7fd70_c) == 0x80, "Struct_140d7fd70_c layout");
}

extern "C" unsigned int* sub_140d7fd70(GFxMovieDefImpl* self /* src: GUESS (medium) (the object whose chain is followed) */) {
    unsigned int* field = (unsigned int*)((unsigned char*)self->pBindData->pDataDef->pData + 0x78);
    if (*field)
        return field;
    return nullptr;
}
