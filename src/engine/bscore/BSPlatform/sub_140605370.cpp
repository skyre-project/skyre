// name: GetCreationClubEntryContentId  // src: GUESS (confidence: medium) (copies one of a Creation Club row's three ContentIds, picked by the platform kind at 10 of BSBethesdaPlatform)
// sub_140605370 -- copy constructor-style selector: a2 = default-initialised (sub_14125ac80), then, depending on
// the value at global[0x1431e0138]+0x10 (7 -> a1, 6 -> a1+0x28, anything else (3, ...) -> a1+0x50), the chosen
// sub-object is copied into a2 with sub_14058ef50. Returns a2.
#include "global_names.h"  // global names

namespace {
// Struct_140605370_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605370_self {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x24];
    int unk50;  // 50
};
static_assert(sizeof(Struct_140605370_self) == 0x54, "Struct_140605370_self layout");
}

namespace {
// Struct_140605370_DAT_1431e0138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140605370_DAT_1431e0138 {
    unsigned char _pad_0[0x10];
    int platformKind;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140605370_DAT_1431e0138) == 0x14, "Struct_140605370_DAT_1431e0138 layout");
}
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" char* DAT_1431e0138;

extern "C" int* sub_140605370(Struct_140605370_self* self /* src: GUESS (low) */, int* out /* src: GUESS (medium) */) {
    volatile int state = 0;  // src: GUESS (low) -- stays volatile, marks progress for the unwind path
    try {
        BSPlatform_ContentId_ctor_5ac80(out);  // src: GUESS (low)
        state = 1;
        int kind = ((Struct_140605370_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->platformKind;  // src: GUESS (medium) -- selects which sub-object to copy
        if (kind == 6) {
            BSPlatform_ContentId_assign(out, &self->unk28);  // src: GUESS (low)
            return out;  // src: GUESS (low)
        }
        if (kind == 7) {
            BSPlatform_ContentId_assign(out, self);  // src: GUESS (low)
            return out;  // src: GUESS (low)
        }
        BSPlatform_ContentId_assign(out, &self->unk50);  // src: GUESS (low)
        return out;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
