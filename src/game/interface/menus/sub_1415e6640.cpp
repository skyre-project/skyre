// name: DebugMenu::AddImageButtonOffset  // src: GUESS (confidence: medium) (builds UI_Button3 with text label and UI_image3 from imageId, registers with root, offset variant of)
// sub_1415e6640 -- debug UI: add an image button to the primary root (variant of sub_1415e6210 with an image
// x-offset `off`: the image is shifted left by off and the registration column is off+30). Allocates a UI_Button3 (0xa8, sub_1415f2370) owned by the
// panel's root, a text label (0xf8, sub_1415e8bd0 from `label` in a 3000x75 box) normalized to size 55 /
// style 1 / no outline, attaches it, then an UI_image3 (0xb8, sub_1415f5e30) bound to the image definition
// `imageId` from the global list DAT_14369aff8; lays out image + button (35..100 tall, label width), stores
// a copy of the click callback (std::function, sub_1415f1e80) and the user value, and registers the button
// with the root (vfn 0x78, flags 0x12, 30). The by-value callback `cb` is destroyed on exit.
// EH unwind map: std::function dtor sub_1401195f0 / sub_140119a80, sized deletes 0xa8/0xf8/0xb8.
#include "polymorphic_object.h"
#include "types/UI_bottomBar.h"
#include "types/UI_Text3.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuItemNode.h"
#include "types/UI_image3.h"
#include "types/UI_Button3.h"
#include "types/MemoryManager.h"
#include <string.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369aff8;
extern "C" void* vtbl_141b59880[];  // UI_image3
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e6640_button: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e6640_button {
    unsigned char _pad_0[0x5C];
    float height;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e6640_button) == 0x60, "Struct_1415e6640_button layout");
}

namespace {
// Struct_1415e6640_im: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e6640_im {
    unsigned char _pad_0[0xC];
    float left;                        // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e6640_im) == 0x1C, "Struct_1415e6640_im layout");
}

namespace {
// Struct_1415e6640_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e6640_vt {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e6640_vt) == 0x28, "Struct_1415e6640_vt layout");
}
extern "C" void* vtbl_141b59cc8[];  // UI_Button3
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250: MemoryManager::GetThreadScrapHeap
extern "C" char* UI_Button3_ctor(void*, void*, void*, void*);  // 1415f2370
extern "C" void std_string_assign_0d1b0(void*, const char*, unsigned long long);  // 14010d1b0
extern "C" char* UI_Text3_ctor(void*, void*, void*, void*, void*);  // 1415e8bd0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void UI_image_ctor(void*, void*);  // 1415f5e30
extern "C" void UIContainer_SetContent(UI_Button3*, void*);  // 1415f1cd0
extern "C" void UI_Button3_AddCallback(UI_Button3*, void*);  // 1415f1e80
namespace {
__forceinline void* mmAlloc(unsigned long long n) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
}
template <class R, int Off>
__forceinline R vc(void* o) { return (*(R(**)(void*))(*(char**)o + Off))(o); }
struct Rect {
    float x, y, w, h;
};
struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};
struct FuncImpl {
    Struct_1415e6640_vt* vt;
};
struct StdFunction {
    unsigned char storage[0x38];
    FuncImpl* impl;
};
__forceinline void resetText(char* t) {
    if (*(void**)(t + 0xd8)) GRefCountNTSImpl_Release(*(void**)(t + 0xd8));
    *(void**)(t + 0xd8) = 0;
}
}
extern "C" void sub_1415e6640(UI_bottomBar* self, const char* label, int imageId, StdFunction* cb, void*, float off,
                              unsigned userValue) {
    UI_Button3* button;  // src: GUESS (high) (UI_Button3 allocated and returned by sub_1415f2370)
    void* block = mmAlloc(0xa8);  // src: GUESS (low)
    if (block) {
        unsigned char allocExtra[16] = {};  // src: GUESS (low)
        button = (UI_Button3*)UI_Button3_ctor(block, *(void**)self->sizers.data, 0, allocExtra);  // src: GUESS (low)
    } else {
        button = 0;
    }
    ((Struct_1415e6640_button*)button)->height = 75.0f;
    UI_Text3* text;  // src: GUESS (high) (text label built by sub_1415e8bd0)
    block = mmAlloc(0xf8);
    if (block) {
        StdString str;  // src: GUESS (medium) (copy of label text)
        str.size = 0;
        str.cap = 0xf;
        str.buf[0] = 0;
        std_string_assign_0d1b0(&str, label, strlen(label));
        Rect textBox = {0.0f, 0.0f, 3000.0f, 75.0f};  // src: GUESS (medium) (3000x75 box from the comment)
        text = (UI_Text3*)UI_Text3_ctor(block, 0, &str, 0, &textBox);  // src: GUESS (low)
    } else {
        text = 0;
    }
    if (text->fontSize != 55.0f) {
        resetText((char*)text);
        text->fontSize = 55.0f;
    }
    if (text->isUpperCase != 1) {
        resetText((char*)text);
        text->isUpperCase = 1;
    }
    if (text->unkBA) {
        resetText((char*)text);
        *(unsigned short*)&text->unkB9 = 0;  // src: GUESS (confidence: medium) (read off the code: member unsigned short* (cast view of the UI_Text3 member unkB9))
    }
    UI_Text3* curChild = button->label;  // src: GUESS (medium) (current child slot of the button)
    if ((char*)curChild != (char*)text) {
        if (curChild) {
            ((void (*)(void*, void*))(*(UI_Button3_vtbl**)button)->vfD)(button, curChild);  // retail: rdx = old child [obj+0x68] (cmp/test before the call)
            void** prevChild = (void**)button->label;  // src: GUESS (medium) (child detached above)
            if (prevChild) ((PolymorphicObject*)prevChild)->DeletingDtor(1);
        }
        button->label = text;
        text->vf9(button);
        button->SetState((unsigned int)button->state);
    }
    UI_image3* image;  // src: GUESS (high) (UI_image3 allocated below)
    block = mmAlloc(0xb8);
    if (block) {
        UI_image_ctor(block, 0);  // src: GUESS (low)
        *(void***)block = vtbl_141b59880;
        image = (UI_image3*)block;
    } else {
        image = 0;
    }
    UIImageTextureSlot* imageDef = 0;  // src: GUESS (high) (image definition found by imageId in the global list)
    for (UIMenuItemNode* node = (UIMenuItemNode*)g_pPictureRecord; node; node = node->next) {
        if (node->imageId == imageId) {
            imageDef = node->data;
            break;
        }
    }
    image->picture = imageDef;
    float defW = 50.0f, defH = 50.0f;  // src: GUESS (medium) (default size when no definition)
    if (imageDef) {
        defH = imageDef->height;
        defW = imageDef->width;
    }
    float labelWidth = 0.0f;  // src: GUESS (medium) (width of the label region)
    Rect rect;  // src: GUESS (medium) (layout rectangle)
    rect.x = 0;
    rect.y = 0;
    rect.w = defW;
    rect.h = defH;
    image->vf8(&rect);
    if (*(void***)button == vtbl_141b59cc8) {
        if (button->label) labelWidth = vc<float, 0x58>(button->label);
        Struct_1415e6640_im* im = (Struct_1415e6640_im*)button->image3;
        if (im) labelWidth += im->right - im->left;
    } else {
        labelWidth = vc<float, 0x58>(button);
    }
    rect.x = 0;
    rect.y = 35.0f;
    rect.w = labelWidth;
    rect.h = 100.0f;
    button->vf8(&rect);
    UIContainer_SetContent(button, image);
    Rect imageRect;  // src: GUESS (medium) (image placement, shifted left by off)
    imageRect.x = -off;
    imageRect.y = 0.0f;
    imageRect.w = 70.0f;
    imageRect.h = 70.0f;
    Struct_1415e6640_im* im = (Struct_1415e6640_im*)button->image3;
    if (*(void***)im == vtbl_141b59880) {
        im->left = imageRect.x;
        im->top = 0;
        im->right = 70.0f;
        im->bottom = 70.0f;
    } else {
        (*(void (**)(void*, Rect*))(*(char**)im + 0x40))(im, &imageRect);
    }
    {
        StdFunction cbCopy;  // src: GUESS (medium) (copy of the click callback)
        cbCopy.impl = 0;
        if (cb->impl) cbCopy.impl = (*(FuncImpl * (**)(void*, void*)) cb->impl->vt)(cb->impl, &cbCopy);
        UI_Button3_AddCallback(button, &cbCopy);
    }
    button->unk90 = userValue;
    void* rootPanel = *(void**)self->sizers.data;  // src: GUESS (high) (owner root that the button is registered with)
    (*(void (**)(void*, void*, int, int, int))(*(char**)rootPanel + 0x78))(rootPanel, button, 0, 0x12, (int)off + 0x1e);
    if (cb->impl) {
        (*(void (**)(void*, bool))(cb->impl->vt)->unk20)(cb->impl, (void*)cb->impl != (void*)cb);
        cb->impl = 0;
    }
}
