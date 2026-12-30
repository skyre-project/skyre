// name: ContentMenu_GetMovieMember  // src: GUESS (confidence: medium) (reads a member of the movie value at +0x98)
#include <windows.h>

namespace {
// Struct_1405702b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405702b0_a1 {
    unsigned char _pad_0[0x98];
    void* unk98;                        // 98
    unsigned int unkA0;                 // A0
    unsigned char _pad_A4[0x4];
    void* unkA8;  // A8
};
static_assert(sizeof(Struct_1405702b0_a1) == 0xB0, "Struct_1405702b0_a1 layout");
}

struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40

extern "C" bool sub_1405702b0(Struct_1405702b0_a1* object /* src: GUESS (low) */, void* key /* src: GUESS (medium) */, char* pval) {
    unsigned v = object->unkA0;
    return GFxValue_ObjectInterface_GetMember((void**)object->unk98, (VObj*)object->unkA8, key, pval,
                                              ((unsigned char)v & 0x8f) == 8);
}
