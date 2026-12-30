// UI_Text2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text2.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_Text2.cpp.
#include "types/UI_Text2.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b5abe8[];
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSStringUtil_ToUpperUTF8(void* src, void* dst);  // 1415c09f0

// sub_141608a00  name: UI_Text2::UI_Text2  // src: GUESS (confidence: high) (stores vtbl_141b5abe8 (RTTI UI_Text2); ctor/dtor shape)
// UI_Text2::operator=-style init: base ctor, vtable store, copy string a2 into this+0x58, reset a2 to empty.
UI_Text2* UI_Text2::Construct(unsigned long long* str /* src: GUESS (medium) */) {
    SKD_FN(141608a00);
    UI_Text2* base = this;  // src: GUESS (medium)
    this->Init();
    *(void**)base = UI_Text2_vftable;
    if ((unsigned long long*)&base->text != str) {
        const void* src_data = str;  // src: GUESS (medium)
        if (str[3] >= 0x10)  // heap-allocated when capacity >= 16 (SSO buffer)
            src_data = (const void*)*str;
        std_string_assign_0d1b0(&base->text, src_data, str[2]);
    }
    if (base->isUpperCase)
        BSStringUtil_ToUpperUTF8(&base->text, &base->upperCaseText);
    unsigned long long capacity = str[3];  // src: GUESS (medium)
    if (capacity >= 0x10) {
        unsigned long long heap_ptr = *str;  // src: GUESS (medium)
        if (capacity + 1 >= 0x1000) {
            if ((unsigned long long)(heap_ptr - *(unsigned long long*)(heap_ptr - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            heap_ptr = *(unsigned long long*)(heap_ptr - 8);
        }
        ((void (*)(void*))operator_delete_sized)((void*)heap_ptr);
    }
    str[2] = 0;
    str[3] = 0xF;
    *(unsigned char*)str = 0;
    return this;
}
