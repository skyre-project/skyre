// name: BSPlatform::ContentVersion::operator=  // src: GUESS (confidence: low) (copy-assign of a record (a1 = dst, a2 = src); returns dst. Self-assign is a no-op)
// sub_141298220: copy-assign of a record (a1 = dst, a2 = src); returns dst. Self-assign is a no-op.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141298220_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298220_d {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48;                // 48
    unsigned char _pad_49[0x7];
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    long long unk78;                    // 78
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141298220_d) == 0xA0, "Struct_141298220_d layout");
}

namespace {
// Struct_141298220_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298220_s {
    unsigned char _pad_0[0x28];
    char* unk28;  // 28
    unsigned char _pad_30[0x8];
    char* unk38;  // 38
    unsigned char _pad_40[0x8];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    char* unk50;  // 50
    unsigned char _pad_58[0x8];
    char* unk60;  // 60
    unsigned char _pad_68[0x8];
    int unk70;  // 70
    unsigned char _pad_74[0x4];
    long long unk78;                    // 78
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    char* unk98;                        // 98
};
static_assert(sizeof(Struct_141298220_s) == 0xA0, "Struct_141298220_s layout");
}
struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void BSTArray_CopyTo_626c0(void* src, void* dst);  // 1412626c0

extern "C" void* sub_141298220(void* dst /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */) {
    Struct_141298220_d* d = (Struct_141298220_d*)dst;
    Struct_141298220_s* s = (Struct_141298220_s*)src;
    if (dst != src) {
        BSPlatform_ContentId_assign((int*)dst, (int*)src);
        char* def = str_Empty_19;
        char* v = s->unk28;
        BSString_Set_0d710((BSStr*)&d->unk28, v ? v : def, 0);
        v = s->unk38;
        BSString_Set_0d710((BSStr*)&d->unk38, v ? v : def, 0);
        v = s->unk50;
        BSString_Set_0d710((BSStr*)&d->unk50, v ? v : def, 0);
        v = s->unk60;
        BSString_Set_0d710((BSStr*)&d->unk60, v ? v : def, 0);
        d->unk70 = s->unk70;
        d->unk78 = s->unk78;
        BSTArray_CopyTo_626c0(&s->unk80, &d->unk80);
        v = s->unk98;
        BSString_Set_0d710((BSStr*)&d->unk98, v ? v : def, 0);
        d->unk48 = s->unk48;
    }
    return dst;
}
