// name: BSPlatform::ContentId::SetNumber  // src: GUESS (confidence: medium) (Stores type id, formats a1+8 via "%lld" from a3, clears a1+4, tail-calls BSPlatform::MakeContentFolder with the name or default)
// Stores type id, formats a1+8 via "%lld" from a3, clears a1+4, tail-calls sub_14125b990 with the name or default.
#include "global_names.h"  // global names

namespace {
// Struct_14125af20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125af20_a1 {
    int contentKind;                          // 00  src: GUESS (low)
    int unk04;                          // 04
    long long folderName;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125af20_a1) == 0x20, "Struct_14125af20_a1 layout");
}
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" long long BSPlatform_MakeContentFolder(void* a, int b, const char* c, void* d);  // 14125b990
extern "C" char DAT_141b5b7cc[];
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14125af20(Struct_14125af20_a1* self /* src: GUESS (medium) */, int contentKind /* src: GUESS (medium) */, long long numericId /* src: GUESS (medium) */) {
    self->contentKind = contentKind;
    ((void (*)(void*, const char*, long long))FormatString_27190)(&self->folderName, str_D, numericId);
    self->unk04 = 0;
    const char* folderName = str_Empty_19;
    long long p = self->folderName;
    if (p)
        folderName = (const char*)p;
    return BSPlatform_MakeContentFolder(self, 0, folderName, &self->unk18);
}
