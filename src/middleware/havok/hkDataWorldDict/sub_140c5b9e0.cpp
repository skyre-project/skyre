// name: hkDataWorldDict::getContents  // src: HAVOK_SDK (vtable slot 0x7 of hkDataWorldDict, declared by hkDataWorld)
// sub_140c5b9e0: forwards a1->[0x10]->[0x48] and a2 to sub_140c5a8f0, returns a2
#include "types/hkDataWorldDict.h"

namespace {
// Struct_140c5b9e0_tracker: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5b9e0_tracker {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_140c5b9e0_tracker) == 0x50, "Struct_140c5b9e0_tracker layout");
}
extern "C" char* hkRefPtr_ctor(char* a, char* b);  // 140c5a8f0

extern "C" char* sub_140c5b9e0(hkDataWorldDict* self /* src: GUESS (high) */, char* refOut /* src: GUESS (high) */) {
    hkRefPtr_ctor(refOut, ((Struct_140c5b9e0_tracker*)self->tracker)->unk48);
    return refOut;
}
