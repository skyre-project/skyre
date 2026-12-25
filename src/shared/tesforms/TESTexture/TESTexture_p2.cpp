// TESTexture: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTexture.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TESTexture.cpp.
#include "types/TESTexture.h"
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void* BSFixedString_ctor_f3330(void* out);
void* BSFixedString_assign_b11e0(void* dst, void* src);
void dtor_141741290(void);
extern char DAT_1421a3cb0[];
extern int DAT_1421a3cb8;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// retail module TLS +0x768
namespace {
struct TagScope {
    unsigned saved;
    explicit TagScope(unsigned v) {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}

// sub_1401f2a60  name: TESTexture::InitializeDataComponent  // src: COMMONLIB (vtable slot 0x1: void InitializeDataComponent() override)
// sub_1401f2a60 -- TESIcon/TESTexture vtbl slot 1 (reset default path): under alloc-tag 0x65, lazily build the
// function-local static BSFixedString DAT_1421a3cb0 (sub_1401f3330, guard DAT_1421a3cb8, atexit dtor) and assign
// it to the texture path member at +8 (sub_140eb11e0).
void TESTexture::InitializeDataComponent() {
    SKD_FN(1401f2a60);
    TagScope tag(0x65);
    if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            try {
                BSFixedString_ctor_f3330(BSFixedString_QEmptyString_empty);
                atexit(dtor_141741290);
            } catch (...) {
                _Init_thread_abort(&BSFixedString_QEmptyString_guard);
                throw;
            }
            _Init_thread_footer(&BSFixedString_QEmptyString_guard);
        }
    }
    return (void)(BSFixedString_assign_b11e0(&this->textureName, BSFixedString_QEmptyString_empty));
}
