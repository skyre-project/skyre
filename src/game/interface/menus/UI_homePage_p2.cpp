// UI_homePage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_homePage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with UI_homePage.cpp.
#include "types/UI_homePage.h"
#include "types/MenuPageHost.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_1415ff4e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ff4e0_unk00 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415ff4e0_unk00) == 0x88, "Struct_1415ff4e0_unk00 layout");
}

namespace {
// Struct_1415ff4e0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ff4e0_unk20 {
    unsigned char _pad_0[0x14];
    int height;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ff4e0_unk20) == 0x18, "Struct_1415ff4e0_unk20 layout");
}

namespace {
// Struct_1415ff4e0_img: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ff4e0_img {
    unsigned char _pad_0[0xB0];
    char* tex;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ff4e0_img) == 0xB8, "Struct_1415ff4e0_img layout");
}

namespace {
// Struct_1415ff4e0_tex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ff4e0_tex {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ff4e0_tex) == 0x10, "Struct_1415ff4e0_tex layout");
}

namespace {
// Struct_1415ff4e0_unkB0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ff4e0_unkB0 {
    unsigned char _pad_0[0x70];
    char* image;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ff4e0_unkB0) == 0x78, "Struct_1415ff4e0_unkB0 layout");
}

namespace {
// Struct_1415ff4e0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ff4e0_item {
    Struct_1415ff4e0_unk00* unk00;  // 00
    unsigned char _pad_8[0x98];
    char* childrenBegin;                        // A0  src: GUESS (medium)
    char* childrenEnd;                        // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ff4e0_item) == 0xB0, "Struct_1415ff4e0_item layout");
}
namespace {
struct Menu;
struct Rect16 {
    float x;
    float y;
    float w;
    float h;
};
struct Fn {
    void* vtbl;
    void* fn;
    void* obj;
    char pad[0x20];
    void* self;
};
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;
extern "C" float DAT_1420db890[4];
extern "C" float DAT_1420db8b0[4];
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141b59880[];
extern "C" void* vtbl_141b59cc8[];
extern "C" void* vtbl_141b5a570[];
extern "C" void* vtbl_141b5a5a8[];
extern "C" void* vtbl_141b5b570[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void I_bottomBar_ResetButtonComponentModes(char* self);  // 1415e4f90
extern "C" void UI_bottomBar_Initialize(void* self, void* arg);  // 1415e6c50
extern "C" void* UI_bottomBar_ctor(char* self, void* parent);  // 1415e6cf0
extern "C" void UIContainer_SetContent(long long* self, long long content);  // 1415f1cd0
extern "C" void UI_Button3_AddCallback(char* self, Fn* src);  // 1415f1e80
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210
extern "C" char* UI_Button3_ctor(char* self, void* a2, void* a3, const Rect16* r);  // 1415f2370
extern "C" void CreationsMenu_RebuildBottomBar(char* self);  // 1415f2570
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void** sub_1415fe5b0(char* self, __int64 a2);
extern "C" void** sub_1415fe6d0(char* self, long long a2);
extern "C" void UI_homePage_SetSelectedItem(Menu* m, unsigned index, int selection, bool updateScroll);  // 1415fee40
namespace {

static __forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct Obj90 {
    char data[0x90];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline Obj90(void* parent) {
        UI_bottomBar_ctor((char*)this, parent);
    }
};

struct UI_image3 {
    void* vtbl;
    char pad[0xb0];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline UI_image3(void* parent) {
        UI_image_ctor((char*)this, parent);
        vtbl = vtbl_141b59880;
    }
};

struct UI_Button3 {
    char data[0xa8];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
    __forceinline UI_Button3(void* parent) {
        Rect16 r = {0.0f, 0.0f, 0.0f, 0.0f};
        UI_Button3_ctor((char*)this, parent, nullptr, &r);
    }
};

static __forceinline char* FindTex(unsigned id) {
    char* cur = (char*)g_pListNode_2;
    while (cur) {
        if (*(unsigned*)cur == id)
            return *(char**)(cur + 0x28);
        cur = *(char**)(cur + 0x30);
    }
    return nullptr;
}

static __forceinline void SetImageRect(char* img, const Rect16& r) {
    if (*(void***)img == vtbl_141b59880) {
        *(Rect16*)(img + 0xc) = r;
    } else {
        (*(void(__fastcall**)(char*, const Rect16*))(*(char**)img + 0x40))(img, &r);
    }
}

static __forceinline void SetImageColor(char* img, float* color) {
    void(__fastcall * fn)(char*, float*) = *(void(__fastcall**)(char*, float*))(*(char**)img + 0x50);
    if (*(void***)img == vtbl_141b59880) {
        *(float**)(img + 0x20) = color;
        int i = 0;
        intptr_t count = (*(char**)(img + 0x40) - *(char**)(img + 0x38)) >> 3;
        if (count) {
            size_t off = 0;
            do {
                char* child = *(char**)(*(char**)(img + 0x38) + off);
                (*(void(__fastcall**)(char*, float*))(*(char**)child + 0x50))(child, color);
                ++i;
                off += 8;
            } while (i < ((*(char**)(img + 0x40) - *(char**)(img + 0x38)) >> 3));
        }
    } else {
        fn(img, color);
    }
}

}

// sub_1415ff4e0  name: UI_homePage::Initialize  // src: GUESS (confidence: medium) (Folder is menus, header says UI_homePage init, builds child UI_image3/UI_Button3 widgets, sets layou)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415ff4e0: UI_homePage initialization method
void UI_homePage::Initialize(MenuPageHost* owner /* src: GUESS (low) */) {
    SKD_FN(1415ff4e0);
    *(float**)&this->viewport = g_MenuManager_UpdateViewportLayout_vector_4;
    this->pageHost = owner;

    Obj90* footerBar = new Obj90(((char*)this));
    this->bottomBar = footerBar;
    UI_bottomBar_Initialize(footerBar, owner);

    if (*(void***)this == vtbl_141b5a5a8) {
        CreationsMenu_RebuildBottomBar((char*)this);
    } else {
        (*(void(__fastcall**)(char*))(*(char**)this + 0x88))((char*)this);
    }

    float h = (g_MenuManager_UpdateViewportLayout_vector_6[2] + 1.0f) * 2160.0f;
    *(uint64_t*)&this->left = 0;
    this->right = 3840.0f;
    this->bottom = h;
    this->unk50 = 10;

    for (uint32_t i = 0; i < this->scrollingLists.size; ++i) {
        Struct_1415ff4e0_item* item = (Struct_1415ff4e0_item*)((char**)this->scrollingLists.data)[(size_t)i];
        void(__fastcall * fn)(char*) = *(void(__fastcall**)(char*))(item->unk00)->unk80;
        if ((void**)item->unk00 == vtbl_141b5b570) {
            size_t j = 0;
            intptr_t cnt = (item->childrenEnd - item->childrenBegin) >> 3;
            if (cnt) {
                do {
                    char* sub = *(char**)(item->childrenBegin + j * 8);
                    (*(void(__fastcall**)(char*))(*(char**)sub + 0x70))(sub);
                    ++j;
                } while (j < (size_t)((item->childrenEnd - item->childrenBegin) >> 3));
            }
        } else {
            fn((char*)item);
        }
    }

    this->selectedListIndex = 0;
    if (this->scrollingLists.size > 0) {
        char* first = *(char**)this->scrollingLists.data;
        (*(void(__fastcall**)(char*, bool))(*(char**)first + 0xc0))(first, true);
    }

    float tmp6c = this->scrollOffset;
    *(uint32_t*)&this->scrollOffset = 0;
    this->unk70 = tmp6c;
    *(uint32_t*)&this->scrollTarget = 0;
    *(uint64_t*)&this->unk78 = 3;
    *(uint64_t*)&this->unk80 = 0;
    *(uint64_t*)&this->rowHeight = 0x442F0000ULL;
    this->unk90 = 0x43410000;

    UI_homePage_SetSelectedItem((Menu*)this, 0, 0, true);

    float baseHeight = ((Struct_1415ff4e0_unk20*)this->viewport)->height;  // src: GUESS (confidence: low)
    this->leftEdgeImage = new UI_image3(((char*)this));
    this->rightEdgeImage = new UI_image3(((char*)this));
    float doubleHeight = baseHeight + baseHeight;  // src: GUESS (confidence: low)

    {
        Struct_1415ff4e0_tex* tex = (Struct_1415ff4e0_tex*)FindTex(0xf);
        Struct_1415ff4e0_img* img = (Struct_1415ff4e0_img*)this->leftEdgeImage;
        img->tex = (char*)tex;
        float w = 50.0f, ht = 50.0f;
        if (tex) {
            ht = tex->height;
            w = tex->width;
        }
        Rect16 r = {0.0f, 0.0f, w, ht};
        (*(void(__fastcall**)(char*, Rect16*))(*(char**)img + 0x40))((char*)img, &r);

        Rect16 iconRect = {-20.0f, 0.0f, 140.0f, doubleHeight};
        SetImageRect((char*)this->leftEdgeImage, iconRect);
        SetImageColor((char*)this->leftEdgeImage, g_MenuManager_UpdateViewportLayout_vector_4);
    }

    {
        Struct_1415ff4e0_tex* tex = (Struct_1415ff4e0_tex*)FindTex(0xf);
        Struct_1415ff4e0_img* img = (Struct_1415ff4e0_img*)this->rightEdgeImage;
        img->tex = (char*)tex;
        float w = 50.0f, ht = 50.0f;
        if (tex) {
            ht = tex->height;
            w = tex->width;
        }
        Rect16 r = {0.0f, 0.0f, w, ht};
        (*(void(__fastcall**)(char*, Rect16*))(*(char**)img + 0x40))((char*)img, &r);

        Rect16 iconRect = {3860.0f, 0.0f, 3700.0f, doubleHeight};
        SetImageRect((char*)this->rightEdgeImage, iconRect);
        SetImageColor((char*)this->rightEdgeImage, g_MenuManager_UpdateViewportLayout_vector_4);
    }

    {
        UI_Button3* btn = new UI_Button3(((char*)this));
        this->scrollDownButton = btn;
        UI_Button3_SetText((char*)btn, str_Empty_19);
        UI_image3* img = new UI_image3(nullptr);
        Struct_1415ff4e0_tex* tex = (Struct_1415ff4e0_tex*)FindTex(0x1c);
        ((Struct_1415ff4e0_img*)img)->tex = (char*)tex;
        float w = 50.0f, ht = 50.0f;
        if (tex) {
            ht = tex->height;
            w = tex->width;
        }
        Rect16 r = {0.0f, 0.0f, w, ht};
        (*(void(__fastcall**)(UI_image3*, Rect16*))(*(char**)img + 0x40))(img, &r);
        UIContainer_SetContent((long long*)this->scrollDownButton, (long long)img);
        char* primaryButton = (char*)this->scrollDownButton;
        (*(void(__fastcall**)(char*, bool))(*(char**)primaryButton + 0x30))(primaryButton, true);

        Rect16 iconRect = {0.0f, 0.0f, 160.0f, 70.0f};
        SetImageRect(((Struct_1415ff4e0_unkB0*)this->scrollDownButton)->image, iconRect);

        Fn fn;
        fn.vtbl = vtbl_141b5a570;
        fn.fn = (void*)&sub_1415fe5b0;
        fn.obj = this;
        fn.self = &fn;
        UI_Button3_AddCallback((char*)this->scrollDownButton, &fn);
    }

    {
        UI_Button3* btn = new UI_Button3(((char*)this));
        this->scrollUpButton = btn;
        UI_Button3_SetText((char*)btn, str_Empty_19);
        UI_image3* img = new UI_image3(nullptr);
        Struct_1415ff4e0_tex* tex = (Struct_1415ff4e0_tex*)FindTex(0x1c);
        ((Struct_1415ff4e0_img*)img)->tex = (char*)tex;
        float w = 50.0f, ht = 50.0f;
        if (tex) {
            ht = tex->height;
            w = tex->width;
        }
        Rect16 r = {0.0f, 0.0f, w, ht};
        (*(void(__fastcall**)(UI_image3*, Rect16*))(*(char**)img + 0x40))(img, &r);
        UIContainer_SetContent((long long*)this->scrollUpButton, (long long)img);
        char* secondaryButton = (char*)this->scrollUpButton;
        (*(void(__fastcall**)(char*, bool))(*(char**)secondaryButton + 0x30))(secondaryButton, true);

        Rect16 iconRect = {0.0f, 70.0f, 160.0f, 0.0f};
        SetImageRect(((Struct_1415ff4e0_unkB0*)this->scrollUpButton)->image, iconRect);

        Fn fn;
        fn.vtbl = vtbl_141b5a570;
        fn.fn = (void*)&sub_1415fe6d0;
        fn.obj = this;
        fn.self = &fn;
        UI_Button3_AddCallback((char*)this->scrollUpButton, &fn);
    }

    char* secondaryButton = (char*)this->scrollUpButton;
    if (*(void***)secondaryButton == vtbl_141b59cc8) {
        secondaryButton[8] = 0;
    } else {
        (*(void(__fastcall**)(char*, bool))(*(char**)secondaryButton + 0x28))(secondaryButton, false);
    }

    I_bottomBar_ResetButtonComponentModes((char*)this->bottomBar);
}
