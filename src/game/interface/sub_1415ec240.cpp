// name: UIFrame::InitLayout  // src: GUESS (confidence: medium) (builds panel and UI_image children, sets frame rects per mode, attaches via UIContainer::SetContent)
// sub_1415ec240 -- build a Creations UI "frame" widget for layout `mode` (0..3).
// self+0x20 = &DAT_1420db890; +0x60 = new 0xa8-byte panel (ctor sub_1415f2370(self, -, {0,0,0,0}))
// whose colour (+0xa0) is forced to 0xffaaaaaa (sub_1415f1470 when it already has a mesh at +0x70);
// +0x68 = new UI_image3 (base ctor sub_1415f5e30(self)); the fade animation at +0x70 restarts at 0.25;
// a second, parent-less UI_image3 gets the background texture: style 0xe (mode > 1) or 0x1c, while the
// +0x68 image gets style 6 or 0x24 (from the global style list DAT_14369aea8: {id, .., +0x28 tex,
// +0x30 next}); each image is sized to its texture (+8/+0xc, default 50x50) via vfunc 0x40.
// The mode selects the frame rect A (stored normalised in self+0xc..+0x18 and given to the +0x68 image)
// and the inner rect B (second image), B is centred in A, the panel gets B's bounds grown by 30
// (vfunc 0x40) and the image is attached (sub_1415f1cd0).  self+0x58 = mode, +0x50 = 0xe.
#include "types/UI_element.h"
#include "types/UI_image.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415ec240_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ec240_self_2 {
    unsigned char _pad_0[0x50];
    unsigned int styleIndex;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned int layoutMode;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    void* frameButton;                        // 60  src: GUESS (medium)
    void* image;                        // 68  src: GUESS (medium)
    float opacity;                        // 70  src: GUESS (low)
    float previousOpacity;                        // 74  src: GUESS (low)
    float targetOpacity;                        // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1415ec240_self_2) == 0x80, "Struct_1415ec240_self_2 layout");
}

namespace {
// Struct_1415ec240_panel: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of UI_Button3 at the same offsets
struct Struct_1415ec240_panel {
    void* unk00;  // 00
    unsigned char _pad_8[0x68];
    void* image3;  // 70
    unsigned char _pad_78[0x28];
    unsigned int color;  // A0  src: GUESS (medium)
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_1415ec240_panel) == 0xA8, "Struct_1415ec240_panel layout");
}

namespace {
// Struct_1415ec240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ec240_self {
    unsigned char _pad_0[0xC];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x28];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                        // 60
    void* unk68;                        // 68
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_1415ec240_self) == 0x80, "Struct_1415ec240_self layout");
}

extern "C" void* UI_Button3_ctor(void*, char*, int, void*);  // 1415f2370
extern "C" void UI_Button3_SetFromRgba(void*, u32);  // 1415f1470
extern "C" void UI_image_ctor(void*, char*);  // 1415f5e30
extern "C" void UIContainer_SetContent(void*, void*);  // 1415f1cd0
extern "C" char DAT_1420db890[];
extern "C" char* DAT_14369aea8;
extern "C" char vtbl_141b59880[];  // UI_image3

namespace {
struct Rect {
    float l, t, r, b;
};

struct Panel {
    char raw[0xa8];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline Panel(char* parent) {
        Rect z = {};
        UI_Button3_ctor(this, parent, 0, &z);
    }
};

struct Image {
    void* vtbl;
    char raw[0xb0];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline Image(char* parent) {
        UI_image_ctor(this, parent);
        vtbl = vtbl_141b59880;
    }
};

static __forceinline char* Style(int id) {
    for (char* r = g_pListNode_2; r; r = F_(char*, r, 0x30))
        if (F_(int, r, 0) == id) return F_(char*, r, 0x28);
    return 0;
}

static __forceinline void SetRect(char* o, Rect* rc) {
    if (*(void**)o == vtbl_141b59880) {
        F_(float, o, 0xc) = rc->l;
        F_(float, o, 0x10) = rc->t;
        F_(float, o, 0x14) = rc->r;
        F_(float, o, 0x18) = rc->b;
    } else {
        VF(o, 0x40, void(char*, Rect*))(o, rc);
    }
}
}

extern "C" void sub_1415ec240(UI_element* self, u32 mode /* src: GUESS (high) */) {
    *(void**)&self->viewport = g_MenuManager_UpdateViewportLayout_vector_4;
    Struct_1415ec240_panel* panel = (Struct_1415ec240_panel*)new Panel(((char*)self));  // src: GUESS (medium)
    (((Struct_1415ec240_self_2*)self)->frameButton) = panel;
    if ((u32)panel->color != 0xffaaaaaa) {
        panel->color = 0xffaaaaaa;
        if (panel->image3) UI_Button3_SetFromRgba(panel, 0xffaaaaaa);
    }
    (((Struct_1415ec240_self_2*)self)->image) = new Image(((char*)self));
    float a = (((Struct_1415ec240_self_2*)self)->opacity);  // src: GUESS (low)
    (((Struct_1415ec240_self_2*)self)->opacity) = 0.25f;
    (((Struct_1415ec240_self_2*)self)->previousOpacity) = a;
    (((Struct_1415ec240_self_2*)self)->targetOpacity) = 0.25f;
    F_(u64, self, 0x7c) = 3;
    F_(u64, self, 0x84) = 0;
    UI_image* inner = (UI_image*)new Image(0);  // src: GUESS (medium)
    Rect rc;  // src: GUESS (medium)
    float def = 50.0f;  // src: GUESS (medium) default image size
    char* tex = Style(mode > 1 ? 0xe : 0x1c);  // src: GUESS (medium)
    *(char**)&inner->picture = tex;
    {
        float w = def, h = def;  // src: GUESS (medium)
        if (tex) {
            h = F_(float, tex, 0xc);
            w = F_(float, tex, 8);
        }
        rc.l = 0.0f;
        rc.t = 0.0f;
        rc.r = w;
        rc.b = h;
        VF(inner, 0x40, void(char*, Rect*))((char*)inner, &rc);
    }
    tex = Style(mode > 1 ? 6 : 0x24);
    {
        UI_image* img = (UI_image*)(((Struct_1415ec240_self_2*)self)->image);  // src: GUESS (medium)
        *(char**)&img->picture = tex;
        float w = def, h = def;  // src: GUESS (medium)
        if (tex) {
            h = F_(float, tex, 0xc);
            w = F_(float, tex, 8);
        }
        rc.l = 0.0f;
        rc.t = 0.0f;
        rc.r = w;
        rc.b = h;
        VF(img, 0x40, void(char*, Rect*))((char*)img, &rc);
    }
    Rect A, B;  // src: GUESS (medium) A = frame rect, B = inner rect
    if (mode == 0) {
        A.l = 0.0f;
        A.t = 300.0f;
        A.r = 1000.0f;
        A.b = 0.0f;
        B.l = 125.0f;
        B.t = 70.0f;
        B.r = 0.0f;
        B.b = 0.0f;
    } else if (mode == 1) {
        A.l = 0.0f;
        A.t = 0.0f;
        A.r = 1000.0f;
        A.b = 300.0f;
        B.l = 0.0f;
        B.t = 0.0f;
        B.r = 125.0f;
        B.b = 70.0f;
    } else if (mode == 3) {
        A.l = 250.0f;
        A.t = 725.0f;
        A.r = 0.0f;
        A.b = 0.0f;
        B.l = 0.0f;
        B.t = 0.0f;
        B.r = 65.0f;
        B.b = 160.0f;
    } else {
        A.l = 0.0f;
        A.t = 0.0f;
        A.r = 250.0f;
        A.b = 725.0f;
        B.l = 65.0f;
        B.t = 160.0f;
        B.r = 0.0f;
        B.b = 0.0f;
    }
    self->left = A.l;
    self->top = A.t;
    self->right = A.r;
    self->bottom = A.b;
    if (A.l > A.r) {
        self->left = A.r;
        self->right = A.l;
    }
    if (A.t > A.b) {
        self->top = A.b;
        self->bottom = A.t;
    }
    rc = A;
    SetRect((char*)(((Struct_1415ec240_self_2*)self)->image), &rc);
    rc = B;
    SetRect((char*)inner, &rc);
    float dy = (self->bottom + self->top) * 0.5f - (B.t + B.b) * 0.5f;  // src: GUESS (medium) centring offset
    float dx = (self->right + self->left) * 0.5f - (B.r + B.l) * 0.5f;  // src: GUESS (medium) centring offset
    float l = dx + B.l, r = B.r + dx, t = B.t + dy, b = B.b + dy;  // src: GUESS (medium) B moved into frame A
    rc.l = (r < l ? r : l) - 30.0f;
    rc.t = (b < t ? b : t) - 30.0f;
    rc.r = (r > l ? r : l) + 30.0f;
    rc.b = (b > t ? b : t) + 30.0f;
    char* p = (char*)(((Struct_1415ec240_self_2*)self)->frameButton);  // src: GUESS (medium) the panel
    VF(p, 0x40, void(char*, Rect*))(p, &rc);
    UIContainer_SetContent((((Struct_1415ec240_self_2*)self)->frameButton), inner);
    (((Struct_1415ec240_self_2*)self)->layoutMode) = mode;
    (((Struct_1415ec240_self_2*)self)->styleIndex) = 0xe;
}
