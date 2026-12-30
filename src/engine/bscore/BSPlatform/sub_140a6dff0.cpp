// name: BSPlatformRecord_Copy  // src: GUESS (confidence: low) (copies base via sub_14058ef50, then dword at +0x28 and string at +0x30 with a fallback default)
// Copies a string-holder record (base copy, +0x28 dword, +0x30 string) into a2; tail-calls BSStr assign.
#include "global_names.h"  // global names

namespace {
// Struct_140a6dff0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6dff0_src {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* text;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6dff0_src) == 0x38, "Struct_140a6dff0_src layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" char DAT_141b58020[];

extern "C" bool sub_140a6dff0(Struct_140a6dff0_src* src /* src: GUESS (medium) */, int* dst /* src: GUESS (medium) */) {
    BSPlatform_ContentId_assign(dst, src);
    dst[0xA] = src->unk28;
    const char* text /* src: GUESS (medium) */ = str_Empty_19;
    if (src->text)
        text = (const char*)src->text;
    return BSString_Set_0d710(&dst[0xC], text, 0);  // the BSStr at +0x30 of the record
}
