// UI_Dialog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Dialog.h
#include "types/UI_Dialog.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct UI_element2;

// Opaque_141607330_buttons: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141607330_buttons;
extern "C" char DAT_141b5ab68[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" void UI_element2_dtor(UI_element2* self);  // 14160a9a0
extern "C" char DAT_141b5c180[];

// sub_141607f20  name: UI_Dialog::~UI_Dialog  // src: GUESS (confidence: medium) (resets vtable, frees buffer at +0x88 with large-block adjust, chains to base dtor; called from UI_Di)
// UI_Dialog-style destructor: reset vtable, free buffer at +0x88 (large-block header adjust), clear fields, chain to base dtor.
void UI_Dialog::Destruct() {
    SKD_FN(141607f20);
    Opaque_141607330_buttons* buffer;  // src: GUESS (medium)
    ((void**)this)[0] = UI_Dialog_vftable;
    buffer = (Opaque_141607330_buttons*)((void**)this)[0x11];
    if (buffer) {
        // large-block allocations store the real base pointer 8 bytes before the user pointer
        if ((((unsigned long long)((void**)this)[0x13] - (unsigned long long)buffer) & ~7ULL) >= 0x1000) {
            if ((unsigned long long)((char*)buffer - *(char**)((char*)buffer - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buffer = (Opaque_141607330_buttons*)*(void**)((char*)buffer - 8);
        }
        ((void (*)(void*))operator_delete_sized)(buffer);
        ((void**)this)[0x11] = 0;
        ((void**)this)[0x12] = 0;
        ((void**)this)[0x13] = 0;
    }
    UI_element2_dtor(this);
}

// sub_141607fb0  name: UI_Dialog::UI_Dialog  // src: GUESS (confidence: medium) (Constructor calling base init, setting vtable and defaults; comment and 12 callers suggest shared di)
// UI_Dialog-style constructor: base init via sub_1415e7a50, sets vtable, default fields; returns self.
UI_Dialog* UI_Dialog::Construct() {
    SKD_FN(141607fb0);
    UI_Dialog* self /* src: GUESS (high) */ = this;
    UI_Dialog* fields = self;  // src: GUESS (medium) byte view for raw field offsets
    __m128 rect = *(const __m128*)kVec4_0_0_1_1;  // src: GUESS (medium) rect passed to base init
    self->UI_element::Construct(0, 0, (const float*)&rect);
    *(unsigned short*)&fields->visible = 0x101;
    *(unsigned long long*)&fields->left = 0;
    fields->right = 1.0f;               // 1.0f
    fields->bottom = 1.0f;              // 1.0f
    *(void**)fields = UI_Dialog_vftable;  // vtable pointer
    fields->button3 = 0;
    fields->unk58 = 0;
    fields->unk60 = 0;
    fields->unk68 = 0;
    fields->leftArrow = 0;
    fields->rightArrow = 0;
    fields->selectedIndex = 0xFFFFFFFFu;  // -1 sentinel
    fields->buttonsBegin = 0;
    fields->buttonsEnd = 0;
    fields->unk98 = 0;
    fields->unkA0 = 1;
    fields->unk50 = 7;
    return self;
}
