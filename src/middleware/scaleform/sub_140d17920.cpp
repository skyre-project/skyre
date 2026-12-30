// name: GASSuperObject::SetMember  // src: SCALEFORM_SDK (slot 3 of GASSuperObject's vtable 141a288f8 in the GFx 3.3.94 library)
// sub_140d17920 -- virtual slot 3 of the sub-object at (+0x48)+0x20 (arguments passed through).
// retail runs it before the main menu. From the bytes.
#include "types/GASSuperObject.h"

namespace {
// Struct_140d17920_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d17920_unk48 {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d17920_unk48) == 0x28, "Struct_140d17920_unk48 layout");
}
extern "C" void* sub_140d17920(GASSuperObject* self, void* environment, void* name, void* value) {
    char* o = (char*)((Struct_140d17920_unk48*)self->ResolveHandler_LocalFrame)->objectInterface;
    return (*(void* (**)(void*, void*, void*, void*))(*(char**)o + 0x18))(o, environment, name, value);
}
