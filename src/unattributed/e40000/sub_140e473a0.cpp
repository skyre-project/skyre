// name: GFxParagraphFormatter::GFxParagraphFormatter  // src: SCALEFORM_SDK (similar code, object vote 0.838; declared GFxParagraphFormatter::GFxParagraphFormatter(GFxTextDocView *,GFxLog *))
// Constructor-like init: sets vptr-ish fields, runs sub-inits at +0x20/+0x160/+0x270/+0x380, stores a3 at +0xb10; returns this.
#include "types/GFxTextDocView.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140e473a0_innerObj;
}
namespace {
// Struct_140e473a0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e473a0_unk10 {
    unsigned char _pad_0[0x10];
    Struct_140e473a0_innerObj* unk10;  // 10
};
static_assert(sizeof(Struct_140e473a0_unk10) == 0x18, "Struct_140e473a0_unk10 layout");
}

// Opaque_140e473a0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e473a0_value;

namespace {
// Struct_140e473a0_innerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e473a0_innerObj {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140e473a0_innerObj) == 0x38, "Struct_140e473a0_innerObj layout");
}

namespace {
// Struct_140e473a0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e473a0_obj {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20[0x110];         // 20
    void* unk130;                       // 130
    void* unk138;                       // 138
    void* unk140;                       // 140
    void* unk148;                       // 148
    void* unk150;                       // 150
    void* unk158;                       // 158
    unsigned char unk160[0x110];        // 160
    unsigned char unk270[0x110];        // 270
    unsigned char unk380[0x348];        // 380
    void* unk6C8;                       // 6C8
    unsigned char _pad_6D0[0x430];
    void* unkB00;                       // B00
    void* unkB08;                       // B08
    void* unkB10;                       // B10
    unsigned char _pad_B18[0xC];
    unsigned short unkB24;  // B24
    unsigned char _pad_B26[0x2];
};
static_assert(sizeof(Struct_140e473a0_obj) == 0xB28, "Struct_140e473a0_obj layout");
}
extern "C" void* Scaleform_Render_Text_GFxLineCursor_ctor(void* self);  // 140e472c0
extern "C" void GFxFontHandle_Release(void* self);  // 140d4fb80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e473a0(Struct_140e473a0_obj* self, GFxTextDocView* owner /* src: GUESS (medium) */, Opaque_140e473a0_value* value /* src: GUESS (low) */) {
    Struct_140e473a0_obj* obj = self;  // src: GUESS (high) alias of self for byte-offset access
    obj->unk00 = owner;
    obj->unk08 = 0;
    obj->unk10 = 0;
    obj->unk18 = 0;
    Scaleform_Render_Text_GFxLineCursor_ctor(&obj->unk20);  // src: GUESS (low)
    Struct_140e473a0_innerObj* innerObj = ((Struct_140e473a0_unk10*)owner->pDocument)->unk10;  // src: GUESS (medium) nested object from owner+0x10
    void* resultPtr;  // src: GUESS (medium) value read from innerObj+0x30 or via singleton vfunc
    if (innerObj) {
        resultPtr = innerObj->unk30;
    } else {
        GMemoryHeap* singleton = GMemory_pGlobalHeap;  // src: GUESS (medium) global manager used when innerObj is null
        // vfunc at +0x78 of the singleton's vtable, called with the owner's +0x10 object
        resultPtr = singleton->vtbl->GetAllocHeap(singleton, owner->pDocument);
    }
    obj->unk130 = 0;
    obj->unk138 = resultPtr;
    obj->unk140 = &obj->unk130;
    obj->unk158 = 0;
    obj->unk150 = 0;
    obj->unk148 = 0;
    int* oldHandle = *(int* volatile*)&obj->unk158;  // src: GUESS (low) previous handle released below
    if (oldHandle)
        GFxFontHandle_Release(oldHandle);  // ReleaseCountedObject
    obj->unk158 = 0;
    Scaleform_Render_Text_GFxLineCursor_ctor(&obj->unk160);  // src: GUESS (low)
    Scaleform_Render_Text_GFxLineCursor_ctor(&obj->unk270);  // src: GUESS (low)
    Scaleform_Render_Text_GFxLineCursor_ctor(&obj->unk380);  // src: GUESS (low)
    obj->unk6C8 = 0;
    obj->unkB00 = 0;
    obj->unkB08 = 0;
    obj->unkB24 = 0;
    obj->unkB10 = value;
    return obj;  // src: GUESS (low)
}
