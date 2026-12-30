// name: std::_Func_impl_no_alloc::_Do_call_1412cbe60  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412cbe60: copies a 48-byte record's int/string fields into *(a1+0x10); cleanup via RAII temp dtor.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412cbe60_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412cbe60_v7 {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    char* description;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1412cbe60_v7) == 0x20, "Struct_1412cbe60_v7 layout");
}

namespace {
// Struct_1412cbe60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cbe60_a1 {
    unsigned char _pad_0[0x8];
    void* errorCode;                        // 08  src: GUESS (low)
    void* contentId;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cbe60_a1) == 0x18, "Struct_1412cbe60_a1 layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char DAT_141b58020[];
#define Default str_Empty_19

namespace {
struct Rec {
    char d[48];
    ~Rec() { BSPlatform_ContentId_dtor((char*)this); }
};
}

extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00

extern "C" void sub_1412cbe60(Struct_1412cbe60_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, __int64 unusedArg /* src: GUESS (low) */, const Rec* src /* src: GUESS (medium) */) {
    Rec tmp;
    Rec* recordCopy = BSPlatform_ContentId_ContentId_Copy(&tmp, src);
    int errorCode = *keyId;
    *(int*)self->errorCode = errorCode;
    if (!errorCode) {
        int* unk10 = (int*)self->contentId;
        unk10[0] = *(int*)recordCopy;
        unk10[1] = *((int*)recordCopy + 1);
        char* unk08 = ((Struct_1412cbe60_v7*)recordCopy)->name;
        char* chars = (char*)Default;
        if (unk08)
            chars = unk08;
        BSString_Set_0d710((BSStr*)(unk10 + 2), chars, 0);
        char* unk18 = (char*)Default;
        if (((Struct_1412cbe60_v7*)recordCopy)->description)
            unk18 = ((Struct_1412cbe60_v7*)recordCopy)->description;
        BSString_Set_0d710((BSStr*)(unk10 + 6), unk18, 0);
    }
}
