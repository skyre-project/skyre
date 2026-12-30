// LoadOrderEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderEntry.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with LoadOrderEntry.cpp.
#include "polymorphic_object.h"
#include "types/Struct_1415bdb80.h"
#include "types/UI_Text3.h"
#include "types/UIImageTextureSlot.h"
#include "types/Struct_1415fff20.h"
#include "types/UIMenuItemNode.h"
#include "types/UIMenuListNode.h"
#include "types/UI_image3.h"
#include "types/UI_image.h"
#include "types/LoadOrderEntry.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include <new>

namespace {
// Struct_141600d50_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141600d50_refCounted {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141600d50_refCounted) == 0x10, "Struct_141600d50_refCounted layout");
}

namespace {
// Struct_1415fff20_childAt58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fff20_childAt58 {
    unsigned char _pad_0[0x9B];
    unsigned char textAlpha;  // 9B  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fff20_childAt58) == 0x9C, "Struct_1415fff20_childAt58 layout");
}

namespace {
// Struct_1415fff20_tex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fff20_tex {
    unsigned char _pad_0[0x8];
    float texW;                        // 08  src: GUESS (low)
    float texH;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fff20_tex) == 0x10, "Struct_1415fff20_tex layout");
}

namespace {
// Struct_1415fff20_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fff20_unkA0 {
    unsigned char _pad_0[0x100];
    unsigned long long textureKey;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fff20_unkA0) == 0x108, "Struct_1415fff20_unkA0 layout");
}

namespace {
// Struct_1415fff20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fff20_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fff20_unk00) == 0x48, "Struct_1415fff20_unk00 layout");
}

namespace {
// Struct_1415fff20_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fff20_unk00_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fff20_unk00_2) == 0x30, "Struct_1415fff20_unk00_2 layout");
}

namespace {
// Struct_1415fff20_unk00_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fff20_unk00_3 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fff20_unk00_3) == 0x20, "Struct_1415fff20_unk00_3 layout");
}

namespace {
// Struct_1415fff20_elem60c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fff20_elem60c {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    float right;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned char text[0x18];          // 58  src: GUESS (medium)
    unsigned long long textCapacity;           // 70  src: GUESS (medium)
    unsigned char upperText[0x18];          // 78  src: GUESS (medium)
    unsigned long long upperTextCapacity;           // 90  src: GUESS (medium)
    unsigned int textStyle;                 // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* textLayout;                        // D8  src: GUESS (low)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415fff20_elem60c) == 0xE8, "Struct_1415fff20_elem60c layout");
}

namespace {
// Struct_1415fff20_childAt68: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fff20_childAt68 {
    void* unk00;  // 00
    unsigned char _pad_8[0x90];
    unsigned int textStyle;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* textLayout;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fff20_childAt68) == 0xE0, "Struct_1415fff20_childAt68 layout");
}

namespace {
// Struct_1415fff20_elem80: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fff20_elem80 {
    Struct_1415fff20_unk00_3* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415fff20_elem80) == 0x20, "Struct_1415fff20_elem80 layout");
}

namespace {
// Struct_1415fff20_elem80b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fff20_elem80b {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x94];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_1415fff20_elem80b) == 0xB8, "Struct_1415fff20_elem80b layout");
}

namespace {
// Struct_1415fff20_elem80c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fff20_elem80c {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415fff20_elem80c) == 0x20, "Struct_1415fff20_elem80c layout");
}

namespace {
// Struct_1415fff20_elem88: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fff20_elem88 {
    void* unk00;                        // 00
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x3];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415fff20_elem88) == 0x20, "Struct_1415fff20_elem88 layout");
}
namespace {
struct TC;
struct Rect {
    float x0;
    float y0;
    float x1;
    float y1;
};
}
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" UIImageTextureSlot* RecordCache_GetTexture(unsigned long long key);  // 1415e3c30
extern "C" char vtbl_141b59880[];
extern "C" __m128 DAT_141b5c3b0;
extern "C" __m128 DAT_141b5c3e0;
extern "C" __m128 DAT_141b5c460;
extern "C" __m128 DAT_141b5c490;
extern "C" __m128 DAT_141b5c4b0;
extern "C" char* DAT_14369ade0;
extern "C" void* DAT_14369aea8;
extern "C" void* DAT_14369aff8;
extern "C" char DAT_141b5a690[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80
namespace {
// Struct_1416007d0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416007d0_vtbl {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1416007d0_vtbl) == 0x48, "Struct_1416007d0_vtbl layout");
}
namespace {
// Struct_1416007d0_tex1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416007d0_tex1 {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416007d0_tex1) == 0x10, "Struct_1416007d0_tex1 layout");
}
namespace {

struct Str {
    char buf[16];
    long long len;
    long long cap;
};

struct Rect_1416007d0 {
    __m128 v;
};

}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" const char DAT_141b58020;
extern "C" const float DAT_141b5beb4;
extern "C" const __m128 DAT_141b5c180;
extern "C" const __m128 DAT_141b5c470;
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" UI_Text3* UI_Text3_ctor(void* self, void* a2, Str s, void* a4, const Rect_1416007d0* r);  // 1415e8bd0
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void LoadOrderEntry_SetupText(void* a, char* o, void* b, int v);  // 141600640
namespace {

struct MapNode {
    int key;
    int pad;
    char pad8[0x20];
    Struct_1416007d0_tex1* val;
    MapNode* next;
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct BtnCtrl {
    char data[0xf8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline BtnCtrl(void* parent, const Rect_1416007d0& r) {
        Str s;
        s.len = 0;
        s.cap = 0xf;
        s.buf[0] = 0;
        std_string_assign_0d1b0((long long*)&s, &str_Empty_19, 0);
        UI_Text3_ctor(this, parent, s, nullptr, &r);
    }
};

struct ImgCtrl {
    void** vtbl;
    int unk8;
    unsigned int rect[4];
    char pad1c[0x94];
    void* tex;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline ImgCtrl(void* parent) {
        UI_image_ctor((char*)this, parent);
        vtbl = ((void**)vtbl_141b59880);
    }
};

}

// sub_1415fff20  name: LoadOrderEntry::Update  // src: GUESS (confidence: medium) (takes dt and forwards it to child vfunc 0x18; resets visibility, alpha, and layout rects each frame)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstructs sub_1415fff20 (UI element layout and state update)
void LoadOrderEntry::Update(float dt /* src: GUESS (medium) */) {
    SKD_FN(1415fff20);
    Struct_1415fff20* state = this->content;  // src: GUESS (low) sub-object at unkA0
    if (state) {
        uint8_t visible = state->unkE1;  // src: GUESS (medium) flag copied to this+9
        ((char*)this)[0x9] = visible;

        UI_Text3* childAt58 = this->titleText;  // src: GUESS (medium) child element at 58
        uint8_t alpha = visible ? 0xFF : 0x7F;  // src: GUESS (medium) alpha byte
        if (((Struct_1415fff20_childAt58*)childAt58)->textAlpha != alpha) {
            void* oldHandle = childAt58->debugText;  // src: GUESS (low)
            if (oldHandle)
                GRefCountNTSImpl_Release(oldHandle);  // src: GUESS (low)
            childAt58->debugText = nullptr;
            uint32_t word = childAt58->textColor;  // src: GUESS (low)
            *((uint8_t*)&word + 3) = alpha;
            childAt58->textColor = word;
        }

        UI_Text3* childAt60 = this->sizeText;  // src: GUESS (medium) child element at 60
        uint8_t alphaB = ((char*)this)[0x9] ? 0xFF : 0x7F;  // src: GUESS (medium) alpha byte
        if (((Struct_1415fff20_childAt58*)childAt60)->textAlpha != alphaB) {
            void* oldHandleB = childAt60->debugText;  // src: GUESS (low)
            if (oldHandleB)
                GRefCountNTSImpl_Release(oldHandleB);  // src: GUESS (low)
            childAt60->debugText = nullptr;
            uint32_t word = childAt60->textColor;  // src: GUESS (low)
            *((uint8_t*)&word + 3) = alphaB;
            childAt60->textColor = word;
        }

        UI_Text3* childAt68 = this->versionText;  // src: GUESS (medium) child element at 68
        uint8_t alphaC = ((char*)this)[0x9] ? 0xFF : 0x7F;  // src: GUESS (medium) alpha byte
        if (((Struct_1415fff20_childAt58*)childAt68)->textAlpha != alphaC) {
            void* oldHandleC = childAt68->debugText;  // src: GUESS (low)
            if (oldHandleC)
                GRefCountNTSImpl_Release(oldHandleC);  // src: GUESS (low)
            childAt68->debugText = nullptr;
            uint32_t word = childAt68->textColor;  // src: GUESS (low)
            *((uint8_t*)&word + 3) = alphaC;
            childAt68->textColor = word;
        }
    }

    UI_image3* child90 = (UI_image3*)this->highlightImage;  // src: GUESS (medium) child element at 90
    uint8_t flag98 = this->isHighlighted;  // src: GUESS (medium) flag at 98
    if (*(void**)child90 == (void*)vtbl_141b59880)
        child90->visible = flag98;
    else
        (*(void (**)(void*, uint8_t))(*(char**)child90 + 0x28))(child90, flag98);

    UI_image* elem78;  // src: GUESS (low)
    float texW = 50.0f;  // src: GUESS (medium) texture width fallback
    float texH = 50.0f;  // src: GUESS (medium) texture height fallback
    if (((char*)this)[0xA8]) {
        UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;
        Struct_1415fff20_tex* tex = nullptr;
        while (node) {
            if ((uint32_t)node->id == 0x18) {
                tex = (Struct_1415fff20_tex*)node->data;
                break;
            }
            node = node->next;
        }
        elem78 = this->previewImage;
        *(void**)&elem78->picture = tex;
        if (tex) {
            texH = tex->texH;
            texW = tex->texW;
        }
    } else {
        UIImageTextureSlot* tex = RecordCache_GetTexture(((Struct_1415fff20_unkA0*)this->content)->textureKey);
        elem78 = this->previewImage;
        elem78->picture = tex;
        if (tex) {
            texH = tex->height;
            texW = tex->width;
        }
    }

    Rect rect;  // src: GUESS (medium) scratch rect passed to vfunc 0x40
    rect.x0 = 0.0f;
    rect.y0 = 0.0f;
    rect.x1 = texW;
    rect.y1 = texH;
    elem78->vf8(&rect);

    UI_image* elem78b = this->previewImage;  // src: GUESS (medium) same element as elem78
    _mm_storeu_ps(&rect.x0, kVec4_10_0_472_260);
    if (*(void**)elem78b == (void*)vtbl_141b59880) {
        *(uint64_t*)&elem78b->left = 0x41200000ULL;
        elem78b->right = 472.0f;
        elem78b->bottom = 260.0f;
    } else {
        elem78b->vf8(&rect);
    }

    Struct_1415fff20_elem88* elem88 = (Struct_1415fff20_elem88*)this->statusIcon;  // src: GUESS (medium) element at 88
    _mm_storeu_ps(&rect.x0, kVec4_675_153_745_223);
    if (elem88->unk00 == (void*)vtbl_141b59880) {
        elem88->left = 0x4428C000;
        elem88->top = 0x43190000;
        elem88->right = 0x443A4000;
        elem88->bottom = 0x435F0000;
    } else {
        (*(void (**)(void*, Rect*))((Struct_1415fff20_unk00*)elem88->unk00)->unk40)(elem88, &rect);
    }

    UI_image* elem80 = this->enabledIcon;  // src: GUESS (medium) element at 80
    _mm_storeu_ps(&rect.x0, kVec4_1715_85_1805_175);
    if ((*(void**)elem80) == (void*)vtbl_141b59880) {
        *(unsigned int*)&elem80->left = 0x44D66000;
        *(unsigned int*)&elem80->top = 0x42AA0000;
        *(unsigned int*)&elem80->right = 0x44E1A000;
        *(unsigned int*)&elem80->bottom = 0x432F0000;
    } else {
        elem80->vf8(&rect);
    }

    Struct_1415fff20_elem88* elem88b = (Struct_1415fff20_elem88*)this->statusIcon;  // src: GUESS (medium) element at 88
    uint8_t flagD8 = this->content->unkD8;  // src: GUESS (low) flag from state+0xD8
    if (elem88b->unk00 == (void*)vtbl_141b59880)
        elem88b->isVisible = flagD8;
    else
        (*(void (**)(void*, uint8_t))((Struct_1415fff20_unk00_2*)elem88b->unk00)->unk28)(elem88b, flagD8);

    UI_image* elem80b = this->enabledIcon;  // src: GUESS (medium) element at 80
    UIMenuItemNode* node2 = (UIMenuItemNode*)g_pPictureRecord;  // src: GUESS (medium) list head
    float saved0 = elem80b->left;  // src: GUESS (medium) saved rect x0
    float saved1 = elem80b->top;  // src: GUESS (medium) saved rect y0
    float saved2 = elem80b->right;  // src: GUESS (medium) saved rect x1
    float saved3 = elem80b->bottom;  // src: GUESS (medium) saved rect y1
    UIImageTextureSlot* tex2 = nullptr;  // src: GUESS (medium) matched texture
    uint32_t key = ((char*)this)[0x9] ? 8u : 9u;  // src: GUESS (medium) lookup key
    while (node2) {
        if ((uint32_t)node2->imageId == key) {
            tex2 = node2->data;
            break;
        }
        node2 = node2->next;
    }

    elem80b->picture = tex2;
    float texW2 = 50.0f;  // src: GUESS (medium) texture width fallback
    float texH2 = 50.0f;  // src: GUESS (medium) texture height fallback
    if (tex2) {
        texH2 = tex2->height;
        texW2 = tex2->width;
    }
    rect.x0 = 0.0f;
    rect.y0 = 0.0f;
    rect.x1 = texW2;
    rect.y1 = texH2;
    elem80b->vf8(&rect);

    UI_image* elem80c = this->enabledIcon;  // src: GUESS (medium) element at 80
    rect.x0 = saved0;
    rect.y0 = saved1;
    rect.x1 = saved2;
    rect.y1 = saved3;
    if ((*(void**)elem80c) == (void*)vtbl_141b59880) {
        elem80c->left = saved0;
        elem80c->top = saved1;
        elem80c->right = saved2;
        elem80c->bottom = saved3;
    } else {
        elem80c->vf8(&rect);
    }

    UI_Text3* elem58b = this->titleText;  // src: GUESS (medium) element at 58
    _mm_storeu_ps(&rect.x0, kVec4_670_30_1720_140);
    elem58b->vf8(&rect);

    Struct_1415fff20_elem60c* elem60b = (Struct_1415fff20_elem60c*)this->sizeText;  // src: GUESS (medium) element at 60
    _mm_storeu_ps(&rect.x0, kVec4_760_146_1810_256);
    (*(void (**)(void*, Rect*))((Struct_1415fff20_unk00*)elem60b->unk00)->unk40)(elem60b, &rect);

    UI_Text3* elem60c = this->sizeText;  // src: GUESS (medium) element at 60
    float span = elem60c->right - elem60c->left;  // src: GUESS (medium) width of elem60
    float textWidth;  // src: GUESS (medium) measured text width
    if (elem60c->isUpperCase) {
        void* strPtr = &(*(unsigned char(*)[24])(&elem60c->upperText));  // src: GUESS (low) inline/heap string pointer
        if (elem60c->upperCaseTextCapacity >= 0x10)
            strPtr = *(void**)strPtr;
        float v50_s[2];  // sub_141182970 writes two floats
        float& measuredWidth = v50_s[0];
        MeasureTextExtent(g_pGFxDrawTextManager, v50_s, strPtr, span, (const TC*)&elem60c->textColor);
        textWidth = measuredWidth;
    } else {
        void* strPtr2 = &(*(unsigned char(*)[24])(&elem60c->plainText));  // src: GUESS (low) inline/heap string pointer
        if (elem60c->textCapacity >= 0x10)
            strPtr2 = *(void**)strPtr2;
        float v52_s[2];  // sub_141182970 writes two floats
        float& measuredAlt = v52_s[0];
        MeasureTextExtent(g_pGFxDrawTextManager, v52_s, strPtr2, span, (const TC*)&elem60c->textColor);
        textWidth = measuredAlt;
    }

    Struct_1415fff20_childAt68* elem68 = (Struct_1415fff20_childAt68*)this->versionText;  // src: GUESS (medium) element at 68
    rect.x0 = textWidth + 775.0f;
    rect.y0 = 146.0f;
    rect.x1 = textWidth + 1825.0f;
    rect.y1 = 256.0f;
    (*(void (**)(void*, Rect*))((Struct_1415fff20_unk00*)elem68->unk00)->unk40)(elem68, &rect);

    UI_image* titleImage = this->previewImage;
    ((void (*)(void*, float))(*(UI_image_vtbl**)titleImage)->vf3)(titleImage, dt);
    UI_image3* markerImage = (UI_image3*)this->highlightImage;
    (*(void (**)(void*, float))(*(char**)markerImage + 0x18))(markerImage, dt);
    UI_Text3* titleText = this->titleText;
    ((void (*)(void*, float))(*(UI_Text3_vtbl**)titleText)->vf3)(titleText, dt);
    Struct_1415fff20_childAt68* statusBox = (Struct_1415fff20_childAt68*)this->versionText;
    (*(void (**)(void*, float))((Struct_1415fff20_unk00_3*)statusBox->unk00)->unk18)(statusBox, dt);
    Struct_1415fff20_elem60c* valueBox = (Struct_1415fff20_elem60c*)this->sizeText;
    (*(void (**)(void*, float))((Struct_1415fff20_unk00_3*)valueBox->unk00)->unk18)(valueBox, dt);
    Struct_1415fff20_elem80* iconImage = (Struct_1415fff20_elem80*)this->enabledIcon;
    (*(void (**)(void*, float))(iconImage->vtbl)->unk18)(iconImage, dt);
    Struct_1415fff20_elem88* frameImage = (Struct_1415fff20_elem88*)this->statusIcon;
    (*(void (**)(void*, float))((Struct_1415fff20_unk00_3*)frameImage->unk00)->unk18)(frameImage, dt);
}

// sub_141600d50  name: LoadOrderEntry::~LoadOrderEntry  // src: GUESS (confidence: high) (resets vptr, frees owned object at +0xA0 and refcounted at +0xB0, calls base teardown)
// LoadOrderEntry teardown: reset vptr, release owned object at +0xA0 and refcounted object at +0xB0, then base teardown.
void LoadOrderEntry::Destruct_141600d50() {
    SKD_FN(141600d50);
    (*(void**)(this)) = LoadOrderEntry_vftable;
    if (((char*)this)[0xA8]) {
        Struct_1415fff20* owned = this->content;  // src: GUESS (medium) owned object at +0xA0
        if (owned) {
            MarketplaceContent_dtor_bdb80((char*)owned);
            operator_delete_sized(owned, 0x170);
        }
    }
    Struct_141600d50_refCounted* refCounted = (Struct_141600d50_refCounted*)this->highlightTexture;  // src: GUESS (low) refcounted object at +0xB0
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1) == 1)
        ((PolymorphicObject*)refCounted)->DeletingDtor(1);
    this->Destruct();
}

// sub_1416007d0  name: LoadOrderEntry::InitControls  // src: GUESS (confidence: low) (creates 4 BtnCtrl and 2 ImgCtrl widgets into self fields, looks up textures by key, sets sizes and r)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1416007d0: initializes UI controls (4 buttons + 2 images) and font/texture refs on a UI screen
void LoadOrderEntry::InitControls() {
    SKD_FN(1416007d0);
    MapNode* n = (MapNode*)g_pListNode_2;
    if (n) {
        while (n->key != 0xc) {
            n = n->next;
            if (!n)
                goto not_found_1;
        }
    }
not_found_1:
    RefObj** pSlot = n ? (RefObj**)n->val : nullptr;
    RefObj* obj = *pSlot;
    if (obj) {
        _InterlockedExchangeAdd(&obj->refCount, 1);
        obj = *pSlot;
        if (obj)
            _InterlockedExchangeAdd(&obj->refCount, 1);
    }

    RefObj* old = (RefObj*)this->highlightTexture;
    if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
        if (old)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    this->highlightTexture = obj;
    if (obj && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }

    {
        Rect_1416007d0 buttonRectA;
        buttonRectA.v = kVec4_0_0_1_1;
        this->titleText = (UI_Text3*)new BtnCtrl(((char*)this), buttonRectA);
    }
    {
        Rect_1416007d0 buttonRectB;
        buttonRectB.v = kVec4_0_0_1_1;
        this->sizeText = (UI_Text3*)new BtnCtrl(((char*)this), buttonRectB);
    }
    {
        Rect_1416007d0 buttonRectC;
        buttonRectC.v = kVec4_0_0_1_1;
        this->versionText = (UI_Text3*)new BtnCtrl(((char*)this), buttonRectC);
    }
    {
        Rect_1416007d0 buttonRectD;
        buttonRectD.v = kVec4_0_0_1_1;
        this->descriptionText = (UI_Text3*)new BtnCtrl(((char*)this), buttonRectD);
    }

    LoadOrderEntry_SetupText(nullptr, (char*)this->titleText, nullptr, 0x52);
    LoadOrderEntry_SetupText(nullptr, (char*)this->sizeText, nullptr, 0x42);
    LoadOrderEntry_SetupText(nullptr, (char*)this->versionText, nullptr, 0x42);
    LoadOrderEntry_SetupText(nullptr, (char*)this->descriptionText, nullptr, 0x35);

    ImgCtrl* img1 = new ImgCtrl(((char*)this));
    this->statusIcon = img1;

    MapNode* firstTexNode = (MapNode*)g_pPictureRecord;
    Struct_1416007d0_tex1* tex1 = nullptr;
    if (firstTexNode) {
        while (firstTexNode->key != 0x12) {
            firstTexNode = firstTexNode->next;
            if (!firstTexNode)
                goto tex1_done;
        }
        tex1 = firstTexNode->val;
    }
tex1_done:
    img1->tex = tex1;
    float defSz = kFloat_50;
    float firstWidth = defSz;
    float firstHeight = defSz;
    if (tex1) {
        firstHeight = tex1->height;
        firstWidth = tex1->width;
    }
    struct {
        long long xy;
        float w;
        float h;
    } b1;
    b1.xy = 0;
    b1.w = firstWidth;
    b1.h = firstHeight;
    (*(void (**)(ImgCtrl*, void*))((Struct_1416007d0_vtbl*)img1->vtbl)->unk40)(img1, &b1);

    Rect_1416007d0 firstImageRect;
    firstImageRect.v = kVec4_775_153_845_223;
    ImgCtrl* firstImage = (ImgCtrl*)this->statusIcon;
    if (firstImage->vtbl == ((void**)vtbl_141b59880)) {
        firstImage->rect[0] = 0x4441c000;
        firstImage->rect[1] = 0x43190000;
        firstImage->rect[2] = 0x44534000;
        firstImage->rect[3] = 0x435f0000;
    } else {
        (*(void (**)(ImgCtrl*, Rect_1416007d0*))((Struct_1416007d0_vtbl*)firstImage->vtbl)->unk40)(firstImage, &firstImageRect);
    }

    ImgCtrl* img2 = new ImgCtrl(((char*)this));
    this->enabledIcon = (UI_image*)img2;

    MapNode* secondTexNode = (MapNode*)g_pPictureRecord;
    Struct_1416007d0_tex1* tex2 = nullptr;
    if (secondTexNode) {
        while (secondTexNode->key != 0x8) {
            secondTexNode = secondTexNode->next;
            if (!secondTexNode)
                goto tex2_done;
        }
        tex2 = secondTexNode->val;
    }
tex2_done:
    img2->tex = tex2;
    float secondWidth = defSz;
    float secondHeight = defSz;
    if (tex2) {
        secondHeight = tex2->height;
        secondWidth = tex2->width;
    }
    struct {
        long long xy;
        float w;
        float h;
    } b2;
    b2.xy = 0;
    b2.w = secondWidth;
    b2.h = secondHeight;
    (*(void (**)(ImgCtrl*, void*))((Struct_1416007d0_vtbl*)img2->vtbl)->unk40)(img2, &b2);

    Rect_1416007d0 secondImageRect;
    secondImageRect.v = kVec4_1715_85_1805_175;
    ImgCtrl* secondImage = (ImgCtrl*)this->enabledIcon;
    if (secondImage->vtbl == ((void**)vtbl_141b59880)) {
        secondImage->rect[0] = 0x44d66000;
        secondImage->rect[1] = 0x42aa0000;
        secondImage->rect[2] = 0x44e1a000;
        secondImage->rect[3] = 0x432f0000;
    } else {
        ((UI_image*)secondImage)->vf8(&secondImageRect);
    }

    this->hitKind = 3;
}
