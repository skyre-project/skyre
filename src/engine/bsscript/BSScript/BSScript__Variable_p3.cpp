// BSScript__Variable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Variable.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSScript__Variable.cpp.
#include "types/BSScript__Variable.h"
#include "pex7_common.h"
#include "global_names.h"  // global names
namespace {
// Struct_1414dc360_dstWords: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc360_dstWords {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414dc360_dstWords) == 0x8, "Struct_1414dc360_dstWords layout");
}
// Opaque_1414d8e40_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d8e40_result;
// Opaque_1414d8e40_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d8e40_value;
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void dtor_1417c04f0(void);
extern "C" extern char DAT_1433d3788[];
extern "C" extern int DAT_1433d3790;
namespace {
struct Variant {
    unsigned long long tag;
    void* data;
};
static __forceinline unsigned KindOf(const Variant* v, unsigned t) {
    if (t < 0x10) return t;
    return (t - 0xb < 5 || (v->tag & 1)) ? 0xb : 1;
}
}

// sub_1414dc360  name: BSScript::Variable::Variable  // src: GUESS (confidence: medium) (copies a 12-byte tagged Papyrus value, deep-copies BSFixedString for tags 1/2, returns dst)
// Papyrus Value copy-construct (12 bytes: u32 tag, payload @+4).
// tags 1 (identifier) and 2 (string) carry a BSFixedString; the rest carry a plain dword.
void* BSScript__Variable::Variable(const unsigned* srcWords /* src: GUESS (medium) */) {
    SKD_FN(1414dc360);
    Opaque_1414d8e40_result* dst = (Opaque_1414d8e40_result*)this;
    unsigned* dstWords = (unsigned*)dst;  // src: GUESS (medium)
    *dstWords = *srcWords;
    // zero the 8-byte payload first so a fixed-string slot starts empty
    *(unsigned long long*)((Struct_1414dc360_dstWords*)dstWords)->unk04 = 0;
    switch (*(volatile int*)dstWords) {
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        dstWords[1] = srcWords[1];
        break;
    case 1:
    case 2:
        BSFixedString_ctor_b1040(dstWords + 1, (void*)(srcWords + 1));
        break;
    default:
        break;
    }
    return dst;
}

// sub_141490600  name: BSScript::Variable::AsStringReference  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::Variable::AsStringReference: the functions of BSScriptVariable.obj have the same order in the exe; gives the value of a string variable, else a static empty string)
// sub_141490600 -- Variant -> BSFixedString-ish accessor: kind (type < 0x10 as-is; otherwise 0xb for
// 0xb..0xf or tag-bit-set, else 1). A kind-2 variant with a non-null payload (+8) returns the
// address of that payload slot; everything else returns the function-local-static default
// (DAT_1433d3788, built on first use from sub_14017eed0()).
void* BSScript__Variable::AsStringReference() {
    SKD_FN(141490600);
    Variant* variant /* src: GUESS (high) */ = (Variant*)this;
    if (BSScript_Variable_AsStringReference_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSScript_Variable_AsStringReference_guard);
        if (BSScript_Variable_AsStringReference_guard == -1) {
            try {
                ((void (*)(void*, void*))BSFixedString_ctor_b1040)(BSScript_Variable_AsStringReference_static_BSFixedString, ((void* (*)())InputEvent_QUserEvent_7eed0)());
                atexit(dtor_1417c04f0);
            } catch (...) {
                _Init_thread_abort(&BSScript_Variable_AsStringReference_guard);
                throw;
            }
            _Init_thread_footer(&BSScript_Variable_AsStringReference_guard);
        }
    }
    unsigned kind = KindOf(variant, variant->tag);  // src: GUESS (medium)
    if (kind != 2 || (variant->data == 0)) return BSScript_Variable_AsStringReference_static_BSFixedString;
    return &variant->data;
}
