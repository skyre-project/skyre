// name: UserContentItem::UserContentItem(const UserContentItem&)  // src: GUESS (confidence: medium) (copies a platform entry, a number, two strings, a member object and two qwords; the sort functions of the content list move items with it)
// sub_140a6de20: copy-construct record at a2 into a1 (base, dword, two strings, sub-object, two qwords); returns a1.
#include "types/Struct_140a6de20.h"
#include "global_names.h"  // global names
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" char BSTArray_BSFixedString_assign(void* dst, void* src);  // 140581c10
extern "C" char DAT_141b58020[];

extern "C" Struct_140a6de20* sub_140a6de20(Struct_140a6de20* dst /* src: GUESS (high) */, Struct_140a6de20* src /* src: GUESS (high) */) {
    Struct_140a6de20* const self_ = dst;
    // base copy (CopyConstructPlatformEntry) first, then the fields it does not cover
    BSPlatform_ContentId_assign(dst, src);
    self_->unk28 = src->unk28;
    // empty-string default is used when the source pointer is null
    const char* str30 = str_Empty_19;  // src: GUESS (medium) string at +0x30, or empty default
    if (src->unk30)
        str30 = (char*)src->unk30;
    BSString_Set_0d710(&dst->unk30, str30, 0);
    const char* str40 = str_Empty_19;  // src: GUESS (medium) string at +0x40, or empty default
    if (src->unk40)
        str40 = (char*)src->unk40;
    BSString_Set_0d710(&dst->unk40, str40, 0);
    BSTArray_BSFixedString_assign(&src->fileNames, &dst->fileNames);
    self_->unk68 = src->unk68;
    self_->unk70 = src->unk70;
    return dst;
}
