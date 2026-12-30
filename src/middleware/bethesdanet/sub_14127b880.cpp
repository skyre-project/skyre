// name: BSPlatform::BSTitleStorage::GetMessageText  // src: GUESS (confidence: low) (copies a default or a1+8 string into a2 via BSString::Set, returns 0 or 3)
// sub_14127b880: copies a default or a1+8 string into a2 via sub_14010d710, returns 0 or 3
#include "global_names.h"  // global names

namespace {
// Struct_14127b880_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127b880_a1 {
    unsigned char _pad_0[0x8];
    char* text;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127b880_a1) == 0x10, "Struct_14127b880_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1431e0138;

extern "C" int sub_14127b880(Struct_14127b880_a1* self /* src: GUESS (medium) */, void* text /* src: GUESS (low) */) {
    char* rbx = str_Empty_19;
    BSString_Set_0d710((BSStr*)text, str_Empty_19, 0);
    if (!g_pBSPlatform_BSBethesdaPlatform || !g_pBSPlatform_BSBethesdaPlatform[0xa])
        return 3;
    char* p = self->text;
    if (p)
        rbx = p;
    BSString_Set_0d710((BSStr*)text, rbx, 0);
    return 0;
}
