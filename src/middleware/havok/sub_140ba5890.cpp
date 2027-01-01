// name: hkpConstrainedSystemFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpConstrainedSystemFilter; the class has there hkpConstrainedSystemFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba5890: null-safe virtual flag query on this->[0x38]; writes 0/1 to *out and returns out.
#include "types/hkpConstrainedSystemFilter.h"
#include "second_base.h"

namespace {
// Struct_140ba5890_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba5890_v2 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140ba5890_v2) == 0x20, "Struct_140ba5890_v2 layout");
}
extern "C" char* sub_140ba5890(void* basePart, char* out, void* input, void* filterCtx /* src: GUESS (low) */, unsigned long long filterArg /* src: GUESS (low) */, unsigned long long container, unsigned int key) {
    const WholeObject<hkpConstrainedSystemFilter, 0x18> self(basePart);  // called through the hkpShapeCollectionFilter part at 18
    char enabledStorage;
    Struct_140ba5890_v2* unk38 = (Struct_140ba5890_v2*)self->otherFilter;
    if (unk38 && !(*(*(char* (**)(void*, char*, void*, void*, unsigned long long, unsigned long long, unsigned int))(unk38->unk18 + 8)))(&unk38->unk18, &enabledStorage, input, filterCtx, filterArg, container, key)[0]) {
        *out = 0;
        return out;
    }
    *out = 1;
    return out;
}
