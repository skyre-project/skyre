// UI_image: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_image.h
#include "types/UI_image.h"
#include <intrin.h>
#include "ui_element_rect.h"
#include "global_names.h"  // global names
struct UI_Text;
struct UI_element;

namespace {
// Struct_1415ed6b0_entryArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ed6b0_entryArray {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ed6b0_entryArray) == 0x10, "Struct_1415ed6b0_entryArray layout");
}

namespace {
// Struct_1415ed6b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ed6b0_this {
    unsigned char _pad_0[0xB8];
    void* picture;  // B8  src: GUESS (medium)
    unsigned char _pad_C0[0xB0];
    void* background;  // 170  src: GUESS (medium)
    unsigned char _pad_178[0xB0];
    unsigned char messageText[0x100];        // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* handlers;                       // 328  src: GUESS (medium)
    unsigned char _pad_330[0x8];
    unsigned int handlerCount;  // 338  src: GUESS (medium)
    unsigned char _pad_33C[0x4];
};
static_assert(sizeof(Struct_1415ed6b0_this) == 0x340, "Struct_1415ed6b0_this layout");
}
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void UI_element_dtor(UI_element* self);  // 1415e7980
extern "C" void UI_Text_dtor_f4d50(UI_Text* self) noexcept;  // 1415f4d50
extern "C" void ReleaseEntryArray_0bf00(void* self);  // 14010bf00
extern "C" char DAT_141b5a000[];
extern "C" char vtbl_141b5a000[];
extern "C" __declspec(align(16)) const float DAT_141b5c180[4];
namespace {
struct Rect16 {
    float v[4];
};
}

// sub_1415ed6b0  name: UI_image::~UI_image  // src: GUESS (confidence: medium) (releases entry array, destroys sub-objects, restores vtable at end; destructor-style teardown)
// UI_image teardown: release entry array, reset count, destroy sub-objects, restore vtable.
void UI_image::Destruct() {
    SKD_FN(1415ed6b0);
    void* vtable = UI_image_vftable;  // src: GUESS (medium) (vtable pointer restored at the end)
    Struct_1415ed6b0_entryArray* entryArray = (Struct_1415ed6b0_entryArray*)((Struct_1415ed6b0_this*)this)->handlers;  // src: GUESS (medium) (array base at +0x328)
    if (entryArray) {
        unsigned int entryCount = ((Struct_1415ed6b0_this*)this)->handlerCount;  // src: GUESS (high) (count at +0x338)
        if (entryCount) {
            // Each entry is 16 bytes; the pointer at +8 is released if set.
            void** entry = (void**)&entryArray->controlBlock;  // src: GUESS (medium)
            size_t remaining = entryCount;  // src: GUESS (medium)
            do {
                if (*entry)
                    SharedPtrControlBlock_Decref(*entry);
                entry += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&((Struct_1415ed6b0_this*)this)->handlers);
        ((Struct_1415ed6b0_this*)this)->handlerCount = 0;
    }
    ReleaseEntryArray_0bf00(&((Struct_1415ed6b0_this*)this)->handlers);
    UI_Text_dtor_f4d50((UI_Text*)((Struct_1415ed6b0_this*)this)->messageText);
    ((Struct_1415ed6b0_this*)this)->background = vtable;
    UI_element_dtor((UI_element*)&((Struct_1415ed6b0_this*)this)->background);
    ((Struct_1415ed6b0_this*)this)->picture = vtable;
    UI_element_dtor((UI_element*)&((Struct_1415ed6b0_this*)this)->picture);
    *(void**)this = vtable;
    this->UI_element::Destruct();
}

// sub_1415f5e30  name: UI_image::UI_image  // src: GUESS (confidence: medium) (base ctor call, UI_image vtable store)
// sub_1415f5e30 -- UI_image constructor: base ctor 0x1415e7a50(this, a2, 0, &{0,0,1,1}) then the
// widget defaults (0.1f/100.0f/1.0f tuning fields) and the UI_image vtable.
UI_image* UI_image::Construct(void* owner /* src: GUESS (low) */) {
    SKD_FN(1415f5e30);
    UI_image* self = this;
    Rect16 rect = *(const Rect16*)kVec4_0_0_1_1;  // src: GUESS (medium) default {0,0,1,1} rect
    self->UI_element::Construct(owner, 0, (const float*)&rect);
    // 0.1f (0x3dcccccd) as the first tuning value
    *(unsigned long long*)&self->bottomBorderInPicture = 0x3dcccccdull;
    _ReadWriteBarrier();
    // install UI_image vtable after base ctor returns
    (*(void**)self) = vtbl_141b5a000;
    _ReadWriteBarrier();
    this->picture = nullptr;
    _ReadWriteBarrier();
    this->unk50 = 5;
    _ReadWriteBarrier();
    *(unsigned short*)&self->hasEqualBorders = 1;
    _ReadWriteBarrier();
    this->visible = 1;
    _ReadWriteBarrier();
    *(unsigned long long*)&self->unk5C = 0;
    // 1.0f scale fields
    this->unk64 = 0x3f800000;
    this->unk68 = 0x3f800000;
    // 0.1f / 100.0f tuning fields
    self->topBorderInPicture = 0.1f;
    self->topBorder = 100.0f;
    self->leftBorderInPicture = 0.1f;
    self->leftBorder = 100.0f;
    self->bottomBorder = 100.0f;
    self->rightBorderInPicture = 0.1f;
    self->rightBorder = 100.0f;
    self->alpha = 1.0f;
    self->red = 1.0f;
    self->green = 1.0f;
    self->blue = 1.0f;
    *(unsigned long long*)&self->unk8C = 0;
    this->unk94 = 0x3f800000;
    this->unk98 = 0x3f800000;
    return self;
}

// sub_1415f5a10  name: UI_image::MoveCenterTo  // src: GUESS (confidence: medium) (vtable slot 7 of the RTTI classes UI_image and UI_image3; moves the rectangle so that its centre is the given point)
// sub_1415f5a10: moves a picture so that its centre is at (x, y); its size stays.
void UI_image::MoveCenterTo_1415f5a10(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */) {
    SKD_FN(1415f5a10);
    UI_element* element /* src: GUESS (high) */ = (UI_element*)this;
    ui::MoveCenterTo(element, x, y);
}
