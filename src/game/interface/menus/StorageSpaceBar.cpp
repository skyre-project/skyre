// StorageSpaceBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StorageSpaceBar.h
#include "types/StorageSpaceBar.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/UI_image.h"
#include "types/UI_Text3.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415f3850_img: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f3850_img {
    unsigned char _pad_0[0x6C];
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
    float unk78;                        // 78
    int unk7C;                          // 7C
    int unk80;                          // 80
    int unk84;                          // 84
    int unk88;                          // 88
    unsigned char _pad_8C[0x24];
    void* texture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f3850_img) == 0xB8, "Struct_1415f3850_img layout");
}

namespace {
// Struct_1415f3850_tex: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f3850_tex {
    unsigned char _pad_0[0x8];
    float width;                        // 08  src: GUESS (medium)
    float height;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f3850_tex) == 0x10, "Struct_1415f3850_tex layout");
}

namespace {
// Struct_1415f3850_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f3850_unk58 {
    unsigned char _pad_0[0x59];
    char unk59;  // 59
};
static_assert(sizeof(Struct_1415f3850_unk58) == 0x5A, "Struct_1415f3850_unk58 layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b59f38[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;
namespace {

struct Elem16 {
    void* ptr;
    void* cb;
};

struct Func {
    void* vptr;
    void* fn;
    char c0;
    char c1;
    char c2;
    char pad[5];
    void* obj;
    void* pad2[3];
    Func* self;
};

struct ControlBlock;

struct Rect4 {
    float x;
    float y;
    float w;
    float h;
};

struct SharedElem {
    Elem16 e;
    ~SharedElem();
};

}
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArray_EmplaceMove(char* arr, Elem16* src) noexcept;  // 140111c10
extern "C" ControlBlock* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(ControlBlock* cb, int* key, Func* src, int* prio);  // 14012af60
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" long long* MarketplaceEvent_make_EventHandler(long long* out, unsigned a, long long* b, unsigned c);  // 1415e49d0
extern "C" void sub_1415f2e00(char* a, char* b, char* c, char* d);
extern "C" void sub_1415f2e30();
extern "C" void sub_1415f2e40(void* self);
extern "C" void sub_1415f2e80(void* self, void* unused, void* value);
namespace {

SharedElem::~SharedElem() {
    if (e.cb) {
        SharedPtrControlBlock_Decref(e.cb);
    }
}

struct FuncGuard {
    Func f;
    ~FuncGuard() {
        if (f.self) {
            bool notSelf = (f.self != &f);
            (*(void (**)(void*, bool))(*(char**)f.self + 0x20))(f.self, notSelf);
            f.self = nullptr;
        }
    }
};

struct CBAlloc {
    char data[0x58];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }
};

// Looks up a texture by id in the global texture list (node: id at +0, tex at +0x28, next at +0x30).
static __forceinline void* FindTex(unsigned id /* src: GUESS (medium) */) {
    for (char* n = (char*)g_pListNode_2; n; n = *(char**)(n + 0x30)) {
        if (*(unsigned*)n == id) {
            return *(void**)(n + 0x28);
        }
    }
    return nullptr;
}

// Sets an image's rect directly when it uses the base vtable, otherwise via the virtual setter.
static __forceinline void SetImageRect(char* img /* src: GUESS (medium) */,
                                       float x /* src: GUESS (low) */,
                                       float y /* src: GUESS (low) */,
                                       float w /* src: GUESS (low) */,
                                       float h /* src: GUESS (low) */) {
    Rect4 r;
    r.x = x;
    r.y = y;
    r.w = w;
    r.h = h;
    if (*(void**)img == (void*)vtbl_141b59880) {
        *(float*)(img + 0x0C) = x;
        *(float*)(img + 0x10) = y;
        *(float*)(img + 0x14) = w;
        *(float*)(img + 0x18) = h;
    } else {
        (*(void (**)(void*, Rect4*))(*(char**)img + 0x40))(img, &r);
    }
}

// Registers a marketplace listener and hands its control block to the event list at self+0xC0.
static __forceinline void RegisterMarketplace(char* self /* src: GUESS (medium) */,
                                              void* fn /* src: GUESS (medium) */,
                                              int keyVal /* src: GUESS (medium) */,
                                              int* pPrio /* src: GUESS (low) */,
                                              int* pKey /* src: GUESS (low) */) {
    FuncGuard fg;
    fg.f.vptr = vtbl_141b59f38;
    fg.f.fn = fn;
    char b = *(char*)pPrio;
    fg.f.c0 = b;
    fg.f.c1 = b;
    fg.f.c2 = b;
    fg.f.obj = self;
    fg.f.self = &fg.f;

    *pPrio = 2;
    *pKey = keyVal;

    void* mem = CBAlloc::operator new(0x58);
    ControlBlock* cb = mem ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler((ControlBlock*)mem, pKey, &fg.f, pPrio) : nullptr;

    SharedElem se;
    se.e.ptr = (char*)cb + 0x10;
    se.e.cb = cb;

    if (fg.f.self) {
        bool notSelf = (fg.f.self != &fg.f);
        (*(void (**)(void*, bool))(*(char**)fg.f.self + 0x20))(fg.f.self, notSelf);
        fg.f.self = nullptr;
    }

    BSTArray_EmplaceMove(self + 0xC0, &se.e);
}

// Same as RegisterMarketplace but the control block comes from sub_1415e49d0 keyed by code.
static __forceinline void RegisterOther(char* self /* src: GUESS (medium) */,
                                        void* fn /* src: GUESS (medium) */,
                                        unsigned code /* src: GUESS (medium) */,
                                        int* pPrio /* src: GUESS (low) */) {
    FuncGuard fg;
    fg.f.vptr = vtbl_141b59f38;
    fg.f.fn = fn;
    char b = *(char*)pPrio;
    fg.f.c0 = b;
    fg.f.c1 = b;
    fg.f.c2 = b;
    fg.f.obj = self;
    fg.f.self = &fg.f;

    SharedElem se;
    se.e.ptr = nullptr;
    se.e.cb = nullptr;
    Elem16* res = (Elem16*)MarketplaceEvent_make_EventHandler((long long*)&se.e, code, (long long*)&fg.f, 2);
    BSTArray_EmplaceMove(self + 0xC0, res);
}

}

// sub_1415f3850  name: StorageSpaceBar::InitLayout  // src: GUESS (confidence: medium) (sets layout rects, image/label init, registers listeners)
// Reconstructs sub_1415f3850: initializes StorageSpaceBar layout, images, text labels, and event listeners.
void StorageSpaceBar::InitLayout() {
    SKD_FN(1415f3850);
    this->left = 65.0f;
    this->top = 1350.0f;
    this->right = 1915.0f;
    this->bottom = 140.0f;
    this->barWidth = 1850.0;

    {
        Struct_1415f3850_tex* tex = (Struct_1415f3850_tex*)FindTex(0xB);  // src: GUESS (medium)
        Struct_1415f3850_img* img = (Struct_1415f3850_img*)this->backgroundImage;  // src: GUESS (medium)
        img->texture = tex;
        float w = 50.0f;  // src: GUESS (low)
        float h = 50.0f;  // src: GUESS (low)
        if (tex) {
            h = tex->height;
            w = tex->width;
        }
        Rect4 rect = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        (*(void (**)(void*, Rect4*))(*(char**)img + 0x40))(img, &rect);
    }

    {
        Struct_1415f3850_tex* tex = (Struct_1415f3850_tex*)FindTex(0x25);  // src: GUESS (medium)
        UI_image* img = this->usedBar;  // src: GUESS (medium)
        (*(void**)&img->picture) = tex;
        float w = 50.0f;  // src: GUESS (low)
        float h = 50.0f;  // src: GUESS (low)
        if (tex) {
            h = tex->height;
            w = tex->width;
        }
        Rect4 rect = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        img->vf8(&rect);
    }

    {
        Struct_1415f3850_tex* tex = (Struct_1415f3850_tex*)FindTex(0x25);  // src: GUESS (medium)
        UI_image* img = this->pendingBar;  // src: GUESS (medium)
        (*(void**)&img->picture) = tex;
        float w = 50.0f;  // src: GUESS (low)
        float h = 50.0f;  // src: GUESS (low)
        if (tex) {
            h = tex->height;
            w = tex->width;
        }
        Rect4 rect = {0.0f, 0.0f, w, h};  // src: GUESS (low)
        img->vf8(&rect);
    }

    ((Struct_1415f3850_unk58*)this->backgroundImage)->unk59 = 1;
    {
        Struct_1415f3850_img* img = (Struct_1415f3850_img*)this->backgroundImage;  // src: GUESS (medium)
        img->unk6C = 10.0f;
        img->unk74 = 10.0f;
        img->unk7C = 0;
        img->unk84 = 0;
    }
    {
        Struct_1415f3850_img* img = (Struct_1415f3850_img*)this->backgroundImage;  // src: GUESS (medium)
        img->unk70 = 0.25f;
        img->unk78 = 0.25f;
        img->unk80 = 0;
        img->unk88 = 0;
    }

    this->unk80 = 2;
    this->freeSpace = 1;
    this->selectedSize = 0;

    float totalW = this->barWidth;  // src: GUESS (medium)
    float innerW = totalW - 4.0f;  // src: GUESS (medium)

    SetImageRect((char*)this->backgroundImage, 0.0f, 80.0f, totalW, 140.0f);
    SetImageRect((char*)this->usedBar, 4.0f, 84.0f, innerW, 136.0f);
    SetImageRect((char*)this->pendingBar, 4.0f, 84.0f, innerW, 136.0f);

    {
        Rect4 rect = {0.0f, 0.0f, totalW, 80.0f};  // src: GUESS (low)
        UI_Text3* lbl = this->usedLabel;  // src: GUESS (medium)
        lbl->vf8(&rect);
    }
    // Label state resets: when the mode differs, drop the cached text object first.
    {
        UI_Text3* lbl = this->usedLabel;  // src: GUESS (medium)
        if ((lbl->alignment) != 0) {
            if (lbl->debugText) {
                GRefCountNTSImpl_Release(lbl->debugText);
            }
            lbl->debugText = nullptr;
            lbl->alignment = 0;
        }
    }
    {
        UI_Text3* lbl = this->usedLabel;  // src: GUESS (medium)
        if (lbl->fontSize != 55.0f) {
            if (lbl->debugText) {
                GRefCountNTSImpl_Release(lbl->debugText);
            }
            lbl->debugText = nullptr;
            lbl->fontSize = 55.0f;
        }
    }
    {
        UI_Text3* lbl = this->usedLabel;  // src: GUESS (medium)
        if ((lbl->isUpperCase) != 0) {
            if (lbl->debugText) {
                GRefCountNTSImpl_Release(lbl->debugText);
            }
            lbl->debugText = nullptr;
            lbl->isUpperCase = 0;
        }
    }

    {
        Rect4 rect = {0.0f, 0.0f, totalW, 80.0f};  // src: GUESS (low)
        UI_Text3* lbl = this->freeLabel;  // src: GUESS (medium)
        lbl->vf8(&rect);
    }
    {
        UI_Text3* lbl = this->freeLabel;  // src: GUESS (medium)
        if ((lbl->alignment) != 1) {
            if (lbl->debugText) {
                GRefCountNTSImpl_Release(lbl->debugText);
            }
            lbl->debugText = nullptr;
            lbl->alignment = 1;
        }
    }
    {
        UI_Text3* lbl = this->freeLabel;  // src: GUESS (medium)
        if (lbl->fontSize != 55.0f) {
            if (lbl->debugText) {
                GRefCountNTSImpl_Release(lbl->debugText);
            }
            lbl->debugText = nullptr;
            lbl->fontSize = 55.0f;
        }
    }
    {
        UI_Text3* lbl = this->freeLabel;  // src: GUESS (medium)
        if ((lbl->isUpperCase) != 0) {
            if (lbl->debugText) {
                GRefCountNTSImpl_Release(lbl->debugText);
            }
            lbl->debugText = nullptr;
            lbl->isUpperCase = 0;
        }
    }

    int prio = 0;  // src: GUESS (low)
    int key = 0;  // src: GUESS (low)
    RegisterMarketplace((char*)this, (void*)&sub_1415f2e80, 0x04, &prio, &key);
    RegisterMarketplace((char*)this, (void*)&sub_1415f2e00, 0x41, &prio, &key);
    RegisterMarketplace((char*)this, (void*)&sub_1415f2e40, 0x05, &prio, &key);
    RegisterMarketplace((char*)this, (void*)&sub_1415f2e30, 0x13, &prio, &key);
    RegisterMarketplace((char*)this, (void*)&sub_1415f2e30, 0x1A, &prio, &key);
    RegisterOther((char*)this, (void*)&sub_1415f2e30, 6, &prio);
    RegisterOther((char*)this, (void*)&sub_1415f2e30, 7, &prio);

    SendMarketplaceEvent(0x4C);
}
