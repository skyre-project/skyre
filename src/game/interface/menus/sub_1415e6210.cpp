// name: DebugMenu::AddImageButton  // src: GUESS (confidence: medium) (allocates UI_Button3 and UI_image3 with label, binds image definition by id, registers button with r)
// sub_1415e6210 -- debug UI: add an image button. Allocates a UI_Button3 (0xa8, sub_1415f2370) owned by the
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
// Struct_1415e6210_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e6210_data {
    unsigned char _pad_0[0x8];
    void* rootSizer;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e6210_data) == 0x10, "Struct_1415e6210_data layout");
}

namespace {
// Struct_1415e6210_btn: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e6210_btn {
    unsigned char _pad_0[0x5C];
    float height;  // 5C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e6210_btn) == 0x60, "Struct_1415e6210_btn layout");
}

namespace {
// Struct_1415e6210_im: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e6210_im {
    unsigned char _pad_0[0xC];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415e6210_im) == 0x1C, "Struct_1415e6210_im layout");
}

namespace {
// Struct_1415e6210_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415e6210_vt {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415e6210_vt) == 0x28, "Struct_1415e6210_vt layout");
}
extern "C" void* vtbl_141b59cc8[];  // UI_Button3
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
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
    Struct_1415e6210_vt* vt;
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
extern "C" void sub_1415e6210(UI_bottomBar* self /* src: GUESS (medium) */, const char* label /* src: GUESS (medium) */,
                              int imageId /* src: GUESS (medium) */, StdFunction* cb /* src: GUESS (medium) */,
                              void*, void*, unsigned userValue /* src: GUESS (medium) */) {
    UI_Button3* btn;  // src: GUESS (medium)
    void* mem = mmAlloc(0xa8);  // src: GUESS (medium)
    if (mem) {
        unsigned char extra[16] = {};  // src: GUESS (low)
        btn = (UI_Button3*)UI_Button3_ctor(mem, ((Struct_1415e6210_data*)self->sizers.data)->rootSizer, 0, extra);
    } else {
        btn = 0;
    }
    ((Struct_1415e6210_btn*)btn)->height = 75.0f;
    UI_Text3* txt;  // src: GUESS (medium)
    mem = mmAlloc(0xf8);
    if (mem) {
        StdString s;  // src: GUESS (low)
        s.size = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        std_string_assign_0d1b0(&s, label, strlen(label));
        Rect box = {0.0f, 0.0f, 3000.0f, 75.0f};  // src: GUESS (medium)
        txt = (UI_Text3*)UI_Text3_ctor(mem, 0, &s, 0, &box);
    } else {
        txt = 0;
    }
    if (txt->fontSize != 55.0f) {
        resetText((char*)txt);
        txt->fontSize = 55.0f;
    }
    if (txt->isUpperCase != 1) {
        resetText((char*)txt);
        txt->isUpperCase = 1;
    }
    if (txt->unkBA) {
        resetText((char*)txt);
        *(unsigned short*)&txt->unkB9 = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    }
    UI_Text3* cur = btn->label;  // src: GUESS (medium)
    if ((char*)cur != (char*)txt) {
        if (cur) {
            ((void (*)(void*, void*))(*(UI_Button3_vtbl**)btn)->vfD)(btn, cur);  // retail: rdx = old child [obj+0x68] (cmp/test before the call)
            void** old = (void**)btn->label;  // src: GUESS (medium)
            if (old) ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        btn->label = txt;
        txt->vf9(btn);
        btn->SetState((unsigned int)btn->state);
    }
    UI_image3* img;  // src: GUESS (medium)
    mem = mmAlloc(0xb8);
    if (mem) {
        UI_image_ctor(mem, 0);
        *(void***)mem = vtbl_141b59880;
        img = (UI_image3*)mem;
    } else {
        img = 0;
    }
    UIImageTextureSlot* def = 0;  // src: GUESS (medium)
    for (UIMenuItemNode* node = (UIMenuItemNode*)g_pPictureRecord; node; node = node->next) {  // src: GUESS (medium)
        if (node->imageId == imageId) {
            def = node->data;
            break;
        }
    }
    img->picture = def;
    float w = 50.0f, h = 50.0f;  // src: GUESS (medium)
    if (def) {
        h = def->height;
        w = def->width;
    }
    float lw = 0.0f;  // src: GUESS (medium)
    Rect r;  // src: GUESS (medium)
    r.x = 0;
    r.y = 0;
    r.w = w;
    r.h = h;
    img->vf8(&r);
    if (*(void***)btn == vtbl_141b59cc8) {
        if (btn->label) lw = vc<float, 0x58>(btn->label);
        Struct_1415e6210_im* im = (Struct_1415e6210_im*)btn->image3;  // src: GUESS (medium)
        if (im) lw += im->right - im->left;
    } else {
        lw = vc<float, 0x58>(btn);
    }
    r.x = 0;
    r.y = 35.0f;
    r.w = lw;
    r.h = 100.0f;
    btn->vf8(&r);
    UIContainer_SetContent(btn, img);
    Rect sq = {0.0f, 0.0f, 70.0f, 70.0f};  // src: GUESS (medium)
    Struct_1415e6210_im* im = (Struct_1415e6210_im*)btn->image3;  // src: GUESS (medium)
    if (*(void***)im == vtbl_141b59880) {
        *(unsigned long long*)&im->left = 0;
        im->right = 70.0f;
        im->bottom = 70.0f;
    } else {
        (*(void (**)(void*, Rect*))(*(char**)im + 0x40))(im, &sq);
    }
    {
        StdFunction copy;  // src: GUESS (medium)
        copy.impl = 0;
        if (cb->impl) copy.impl = (*(FuncImpl * (**)(void*, void*)) cb->impl->vt)(cb->impl, &copy);
        UI_Button3_AddCallback(btn, &copy);
    }
    btn->unk90 = userValue;
    void* root = ((Struct_1415e6210_data*)self->sizers.data)->rootSizer;  // src: GUESS (medium)
    (*(void (**)(void*, void*, int, int, int))(*(char**)root + 0x78))(root, btn, 0, 0x12, 0x1e);
    if (cb->impl) {
        (*(void (**)(void*, bool))(cb->impl->vt)->unk20)(cb->impl, (void*)cb->impl != (void*)cb);
        cb->impl = 0;
    }
}
