// name: ImageScroller::ImageScroller  // src: GUESS (confidence: high) (constructor pattern: base ctor call, vtable store, scroller state defaults, two ArrowScroller childr)
// sub_140118f20 -- ImageScroller constructor: base widget ctor with a {0,0,1,1} rect,
// vtable, two embedded containers (+0x58, +0x68) and the scroller state defaults, then
// creates the two ArrowScroller children (0x90-byte MemoryManager objects): the left one
// (+0xa0, direction 2) is shifted by -60 / +130 on its rect, the right one (+0xb0,
// direction 3) by +3650 / +130. Returns `this`.
#include "types/UI_element.h"
#include "types/ImageScroller.h"

#include "mem_init_alloc_free_fld.h"

struct Rect4 {
    float x, y, w, h;
};

extern "C" char vtbl_141b58450[];   // ImageScroller
extern "C" char vtbl_141b59b80[];   // ArrowScroller

extern "C" void UI_element_ctor_e7a50(UI_element* self, void* parent, int, Rect4*);  // 1415e7a50: widget base ctor
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0: container init
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970: container init
extern "C" void UIFrame_InitLayout(UI_element* arrow, int direction);  // 1415ec240: ArrowScroller::SetDirection

// ArrowScroller: 0x90 bytes, allocated through the MemoryManager.
namespace {
struct ArrowScroller : MMObj {
    char body[0x90];
    explicit ArrowScroller(void* parent) {
        Rect4 r = { 0.0f, 0.0f, 1.0f, 1.0f };
        UI_element_ctor_e7a50((UI_element*)this, parent, 0, &r);
        *(void**)this = vtbl_141b59b80;
        FLD<unsigned long long>(this, 0x70) = 0;
        FLD<unsigned long long>(this, 0x78) = 0;
        FLD<unsigned long long>(this, 0x80) = 0;
        FLD<unsigned>(this, 0x88) = 0;
        FLD<char>(this, 0x8c) = 1;
    }
};
}  // namespace

extern "C" char* sub_140118f20(ImageScroller* self, UI_element* parent)
{
    Rect4 r = { 0.0f, 0.0f, 1.0f, 1.0f };
    self->Construct((void*)parent, 0, (const float*)&r);

    *(void**)self = vtbl_141b58450;
    BSTArrayHeapAllocator_ctor((char*)&self->images);
    BSTArrayBase_ctor((char*)((char*)&self->images.size));
    FLD<unsigned long long>((char*)self, 0x70) = 0x4428c000;
    FLD<float>((char*)self, 0x78) = 0.0f;
    FLD<unsigned>((char*)self, 0x7c) = 0;
    FLD<unsigned long long>((char*)self, 0x80) = 3;
    FLD<unsigned long long>((char*)self, 0x88) = 0;
    FLD<unsigned>((char*)self, 0x90) = 0;
    FLD<unsigned>((char*)self, 0x94) = 0x43110000;
    FLD<unsigned>((char*)self, 0x98) = 0x44e24000;
    FLD<unsigned short>((char*)self, 0x9c) = 0;
    FLD<unsigned>((char*)self, 0xc) = 0;
    FLD<unsigned>((char*)self, 0x10) = 0x44e24000;
    FLD<unsigned>((char*)self, 0x14) = 0x45638000;
    FLD<unsigned>((char*)self, 0x18) = 0x45106000;

    ArrowScroller* left = new ArrowScroller((char*)self);
    FLD<ArrowScroller*>((char*)self, 0xa0) = left;
    UIFrame_InitLayout((UI_element*)left, 2);
    char* a = FLD<char*>((char*)self, 0xa0);
    FLD<float>(a, 0xc) = FLD<float>(a, 0xc) - 60.0f;
    FLD<float>(a, 0x14) = FLD<float>(a, 0x14) - 60.0f;
    FLD<float>(a, 0x10) = FLD<float>(a, 0x10) + 130.0f;
    FLD<float>(a, 0x18) = FLD<float>(a, 0x18) + 130.0f;
    FLD<char>((char*)self, 0xa8) = 0;

    ArrowScroller* right = new ArrowScroller((char*)self);
    FLD<ArrowScroller*>((char*)self, 0xb0) = right;
    UIFrame_InitLayout((UI_element*)right, 3);
    a = FLD<char*>((char*)self, 0xb0);
    FLD<float>(a, 0xc) = FLD<float>(a, 0xc) + 3650.0f;
    FLD<float>(a, 0x14) = FLD<float>(a, 0x14) + 3650.0f;
    FLD<float>(a, 0x10) = FLD<float>(a, 0x10) + 130.0f;
    FLD<float>(a, 0x18) = FLD<float>(a, 0x18) + 130.0f;
    FLD<char>((char*)self, 0xb8) = 0;
    FLD<char>((char*)self, 0x9e) = 0;
    return (char*)self;
}
