// name: ISEntry::ISEntry  // src: GUESS (confidence: high) (installs ISEntry vtable, runs widget base ctor, allocates UI_image3 child, returns this)
// sub_140118cf0 -- ISEntry constructor: builds the menu-entry widget on top of its base,
// registers it with the owning container (owner vfunc +0x48), allocates and attaches its
// UI_image3 child (0xb8-byte MemoryManager object) at +0x60, looks the image's texture
// source up in the global list by key 0xc (stored at image+0xb0), sizes the image from
// the source's width/height (default 50 x 50), applies the border tint/offset constants
// and, when the entry's float at +0x70 is non-zero, resets its animation parameters.
// Returns `this`.
#include "types/UI_element.h"
#include "types/ISEntry.h"

#include "mem_init_alloc_free_fld.h"
#include "global_names.h"  // global names

struct Rect4 {
    float x, y, w, h;
};

// global list of image sources: { int key; ...; void* value @ +0x28; node* next @ +0x30 }
extern "C" char* DAT_14369aea8;

extern "C" char vtbl_141b58190[];   // ISEntry
extern "C" char vtbl_141b59880[];   // UI_image3

extern "C" void UI_image_ctor(void* self, void* parent);  // 1415f5e30: image base ctor

// UI_image3: 0xb8 bytes, allocated through the MemoryManager.
namespace {
struct UI_image3 : MMObj {
    char body[0xb8];
    explicit UI_image3(void* parent) {
        UI_image_ctor(this, parent);
        *(void**)this = vtbl_141b59880;
    }
};
}  // namespace

extern "C" char* sub_140118cf0(ISEntry* self, void* parent, void** owner)
{
    Rect4 r = { 0.0f, 0.0f, 1.0f, 1.0f };
    self->Construct(parent, 0, (const float*)&r);

    *(void**)self = vtbl_141b58190;
    FLD<unsigned long long>((char*)self, 0x68) = 0;
    FLD<unsigned long long>((char*)self, 0x70) = 0;
    FLD<unsigned long long>((char*)self, 0x78) = 0;
    FLD<unsigned>((char*)self, 0x80) = 0;
    FLD<void*>((char*)self, 0x58) = owner;
    ((void (*)(void*, void*))((void**)*owner)[0x48 / 8])(owner, (char*)self);

    UI_image3* img = new UI_image3((char*)self);
    FLD<UI_image3*>((char*)self, 0x60) = img;

    char* src = g_pListNode_2;
    while (src != 0) {
        if (FLD<int>(src, 0) == 0xc) {
            src = FLD<char*>(src, 0x28);
            break;
        }
        src = FLD<char*>(src, 0x30);
    }

    FLD<char*>(img, 0xb0) = src;
    float h = 50.0f;
    float w = 50.0f;
    if (src != 0) {
        h = FLD<float>(src, 0xc);
        w = FLD<float>(src, 0x8);
    }
    Rect4 sz;
    *(unsigned long long*)&sz.x = 0;
    sz.w = w;
    sz.h = h;
    ((void (*)(void*, Rect4*))(*(void***)img)[0x40 / 8])(img, &sz);

    FLD<char>(FLD<char*>((char*)self, 0x60), 0x59) = 1;
    char* ic = FLD<char*>((char*)self, 0x60);
    FLD<unsigned>(ic, 0x70) = 0x3e99999a;
    FLD<unsigned>(ic, 0x78) = 0x3e99999a;
    FLD<unsigned>(ic, 0x80) = 0x3e99999a;
    FLD<unsigned>(ic, 0x88) = 0x3e99999a;
    ic = FLD<char*>((char*)self, 0x60);
    FLD<unsigned>(ic, 0x6c) = 0x41a00000;
    FLD<unsigned>(ic, 0x74) = 0x41a00000;
    FLD<unsigned>(ic, 0x7c) = 0x41a00000;
    FLD<unsigned>(ic, 0x84) = 0x41a00000;
    FLD<char>((char*)self, 0x84) = 0;
    if (FLD<float>((char*)self, 0x70) != 0.0f) {
        FLD<unsigned>((char*)self, 0x68) = 0x3e800000;
        FLD<unsigned long long>((char*)self, 0x6c) = 0x3e800000;
        FLD<unsigned>((char*)self, 0x74) = 1;
        FLD<unsigned long long>((char*)self, 0x7c) = 0;
        FLD<unsigned>((char*)self, 0x78) = 0x3e19999a;
    }
    return (char*)self;
}
