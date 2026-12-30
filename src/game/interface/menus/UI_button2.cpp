// UI_button2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_button2.h
#include "types/UI_button2.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1416094d0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416094d0_elem {
    unsigned char _pad_0[0x38];
    void* callableImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416094d0_elem) == 0x40, "Struct_1416094d0_elem layout");
}
extern "C" char DAT_141b5ac60[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" long long UI_element2_dtor(void* self);  // 14160a9a0
extern "C" __declspec(align(16)) const float DAT_141b5c180[4];

// sub_1416094d0  name: UI_button2::~UI_button2  // src: GUESS (confidence: medium) (resets vtable first, releases element array, buffer free, then tail-calls base dtor)
// UI_button2 destructor: vtable reset, element release loop, buffer free, base dtor tail call.
long long UI_button2::DeletingDtor(long long unused /* src: GUESS (low) (not read in body) */) {
    SKD_FN(1416094d0);
    *(void**)this = UI_button2_vftable;
    Struct_1416094d0_elem* elem = (Struct_1416094d0_elem*)this->unk78;  // src: GUESS (medium) (first element of 0x40-byte array)
    if (elem) {
        char* end = (char*)this->unk80;  // src: GUESS (medium) (one past last element)
        if ((char*)elem != end) {
            do {
                void* sub = elem->callableImpl;  // src: GUESS (medium) (owned sub-object)
                if (sub) {
                    bool notSelf = (void*)sub != (void*)elem;  // src: GUESS (low) (flag passed to release)
                    (*(void (**)(void*, bool))(*(char**)sub + 0x20))(sub, notSelf);
                    elem->callableImpl = 0;
                }
                ++elem;
            } while ((char*)elem != end);
            elem = (Struct_1416094d0_elem*)this->unk78;
        }
        // Buffer header holds the allocation offset when the block is large.
        unsigned long long bytesLeft = ((unsigned long long)this->unk88 - (unsigned long long)elem) & 0xFFFFFFFFFFFFFFC0ULL;  // src: GUESS (low) (remaining capacity rounded to 64)
        if (bytesLeft >= 0x1000) {
            unsigned long long offset = (unsigned long long)elem - *(unsigned long long*)((char*)elem - 8) - 8;  // src: GUESS (low) (back-pointer offset check)
            if (offset > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            elem = (Struct_1416094d0_elem*)*(char**)((char*)elem - 8);
        }
        ((void (*)(void*))operator_delete_sized)(elem);
        this->unk78 = 0;
        this->unk80 = 0;
        this->unk88 = 0;
    }
    return UI_element2_dtor(this);
}

// sub_141609b10  name: UI_button2::UI_button2  // src: GUESS (confidence: high) (calls base init, writes vtable pointer at offset 0, sets field defaults, returns this)
UI_button2* UI_button2::Construct() {
    SKD_FN(141609b10);
    UI_button2* self /* src: GUESS (high) */ = this;
    __m128 rect = *(const __m128*)kVec4_0_0_1_1;  // src: GUESS (medium) passed as rect to base init
    self->UI_element::Construct(0, 0, (const float*)&rect);
    UI_button2* base = self;  // src: GUESS (medium) byte view for raw field writes
    *(unsigned short*)&base->visible = 0x101;
    *(unsigned long long*)&base->left = 0;
    base->right = 1.0f;
    base->bottom = 1.0f;
    *(void**)base = UI_button2_vftable;  // vtable pointer for UI_button2, set after base init
    base->button3 = 0;
    base->backgroundImage = 0;
    base->unk70 = 0;
    base->unk78 = 0;
    base->unk80 = 0;
    base->unk88 = 0;
    base->unk50 = 2;
    *(unsigned long long*)&base->unk5C = 0;
    base->unk58 = 0;
    base->unk90 = 0xFFFFFFFFu;
    *(unsigned long long*)&base->unk94 = 0xFFFFFFFF89FFFFFFULL;
    base->unk9C = 0xFF666666u;
    return self;
}
