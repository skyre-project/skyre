// name: ContentMenu_GetMovieMember  // src: GUESS (confidence: medium) (reads a member of the movie value at +0x98)
#include <windows.h>

namespace {
// Struct_1405702b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405702b0_a1 {
    unsigned char _pad_0[0x98];
    void* objectInterface;                        // 98  src: GUESS (medium)
    unsigned int valueType;                 // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
    void* objectData;  // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405702b0_a1) == 0xB0, "Struct_1405702b0_a1 layout");
}

struct VObj;

extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40

extern "C" bool sub_1405702b0(Struct_1405702b0_a1* object /* src: GUESS (low) */, void* key /* src: GUESS (medium) */, char* pval) {
    unsigned v = object->valueType;
    return GFxValue_ObjectInterface_GetMember((void**)object->objectInterface, (VObj*)object->objectData, key, pval,
                                              ((unsigned char)v & 0x8f) == 8);
}
