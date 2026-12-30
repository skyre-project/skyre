// name: hkClassMemberAccessor::connect  // src: HAVOK_SDK (called from a matched function 0.974, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkClassMemberAccessor::connect(void *,hkClass const &,char const *))
// sub_140ab0540: zero *a1, call sub_140ab1a50(a3,a4), store result in a1[1]; if non-null set *a1 = a2 + u16[result+0x1e] and return it.
#include "types/hkClass.h"
#include "types/hkClassMemberAccessor.h"

namespace {
// Struct_140ab0540_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab0540_r {
    unsigned char _pad_0[0x1E];
    unsigned short offset;  // 1E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab0540_r) == 0x20, "Struct_140ab0540_r layout");
}

namespace {
// Struct_140ab0540_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab0540_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140ab0540_a1) == 0x10, "Struct_140ab0540_a1 layout");
}
extern "C" long long hkClass_getMemberByName(hkClass* a, void* b);  // 140ab1a50

struct Opaque_140ab0540_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ab0540(hkClassMemberAccessor* self, long long a2, hkClass* object /* src: GUESS (low) */, Opaque_140ab0540_a4* memberName /* src: GUESS (high) */) {
    self->address = 0;
    Struct_140ab0540_r* r = (Struct_140ab0540_r*)hkClass_getMemberByName(object, memberName);
    *(long long*)&self->member = (long long)r;
    if (r) {
        r = (Struct_140ab0540_r*)(a2 + r->offset);
        self->address = r;
    }
    return (long long)r;
}
