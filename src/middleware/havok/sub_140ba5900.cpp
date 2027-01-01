// name: hkpConstrainedSystemFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpConstrainedSystemFilter; the class has there hkpConstrainedSystemFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// sub_140ba5900: if self->+0x38 is non-null, call vfunc0 on it with forwarded args; *out = (result byte == 0) ? 0 : 1; returns out.
#include "types/hkpConstrainedSystemFilter.h"
#include "second_base.h"

namespace {
// Struct_140ba5900_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba5900_v2 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140ba5900_v2) == 0x20, "Struct_140ba5900_v2 layout");
}
extern "C" char* sub_140ba5900(void* basePart, char* out /* src: GUESS (medium) */, void* input, void* collectionBodyA, void* collectionBodyB, void* containerShapeA, void* containerShapeB, int keyA, int keyB) {
    const WholeObject<hkpConstrainedSystemFilter, 0x18> self(basePart);  // called through the hkpShapeCollectionFilter part at 18
    Struct_140ba5900_v2* unk38 = (Struct_140ba5900_v2*)self->otherFilter;
    if (unk38) {
        char tmp;
        char* r = (*(char* (**)(void*, char*, void*, void*, void*, void*, void*, int, int))(unk38->unk18))(&unk38->unk18, &tmp, input, collectionBodyA, collectionBodyB, containerShapeA, containerShapeB, keyA, keyB);
        if (!*r) {
            *out = 0;
            return out;
        }
    }
    *out = 1;
    return out;
}
