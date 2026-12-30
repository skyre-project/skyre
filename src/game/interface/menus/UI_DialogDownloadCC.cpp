// UI_DialogDownloadCC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_DialogDownloadCC.h
#include "types/UI_DialogDownloadCC.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "types/UI_element2.h"
#include "types/UIImageTextureSlot.h"
#include "types/UI_Dialog.h"
#include "types/UIMenuListNode.h"
#include "types/MemoryManager.h"
#include "types/UI_image2.h"
#include "types/UI_Text2.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct UI_Dialog;
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
extern "C" long long UI_Dialog_dtor(void* p);  // 141607f20
extern "C" char DAT_141b5aec8[];
extern "C" void* DAT_14369ace0;
extern "C" UI_Dialog* UI_Dialog_ctor(UI_Dialog* self);  // 141607fb0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void dtor_141607fe0(void* self);
extern "C" void dtor_140ce0a40(void* self);
extern "C" char vtbl_141b5aec8[];
namespace {
struct BasePart {
    void* vftable;
    char pad08[0x48];
    uint32_t field50;
    char pad54[0x4C];
    uint8_t fieldA0;
    char padA1[0x7];
    uint64_t fieldA8;
    uint64_t fieldB0;
    uint8_t fieldB8;
    char padB9[0x7];

    __forceinline BasePart() {
        UI_Dialog_ctor((UI_Dialog*)this);
    }
    __forceinline ~BasePart() {
        dtor_141607fe0(this);
    }
};

struct SubC0 {
    char data[0x10];
    __forceinline SubC0() {
        BSTArrayHeapAllocator_ctor(data);
    }
    __forceinline ~SubC0() {
        dtor_140ce0a40(data);
    }
};

struct SubD0 {
    char data[0x10];
    __forceinline SubD0() {
        BSTArrayBase_ctor(data);
    }
};

struct MemberPair {
    SubC0 c0;
    SubD0 d0;
    __forceinline MemberPair() : c0(), d0() {}
};

struct UI_DialogDownloadCC_141610740 : BasePart {
    MemberPair members;

    __forceinline UI_DialogDownloadCC_141610740() : BasePart() {
        vftable = vtbl_141b5aec8;
        fieldA8 = 0;
        fieldB0 = 0;
        fieldB8 = 0;
        new (&members) MemberPair();
        field50 = 7;
        fieldA0 = 0;
    }
};
}
namespace {
// Struct_14160fea0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160fea0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160fea0_unk00) == 0x48, "Struct_14160fea0_unk00 layout");
}
// Opaque_14160fea0_tmpAlloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160fea0_tmpAlloc;
namespace {
// Struct_14160fea0_img: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160fea0_img {
    Struct_14160fea0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int imgL;                 // 0C  src: GUESS (medium)
    float imgT;                        // 10  src: GUESS (low)
    float imgR;                        // 14  src: GUESS (low)
    float imgB;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14160fea0_img) == 0x20, "Struct_14160fea0_img layout");
}
namespace {
// Struct_14160fea0_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160fea0_w {
    unsigned char _pad_0[0x9C];
    int horizontalAlign;                          // 9C  src: GUESS (low)
    int verticalAlign;                          // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* textLayout;                        // D8  src: GUESS (medium)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_14160fea0_w) == 0xE8, "Struct_14160fea0_w layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;
extern "C" unsigned char DAT_1420daa87;
extern "C" char vtbl_141b5acd8[];
extern "C" char vtbl_141b5af80[];
extern "C" char vtbl_141b5af48[];
extern "C" const char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;
namespace {
struct Elem16 {
    void* p0;
    void* p1;
};

struct Func {
    void* vtbl;
    void* fn;
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char pad[5];
    void* obj;
    void* pad2[3];
    Func* self;
};

struct ControlBlock {
    char pad[0x58];
};
}
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void BSTArray_EmplaceMove(char* arr, Elem16* src) noexcept;  // 140111c10
extern "C" ControlBlock* MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(ControlBlock* cb, int* key, Func* src, int* prio);  // 14012af60
extern "C" void** std_vector_void_Reallocate_insert_2cb60(long long* vec, void* pos, long long* val);  // 14012cb60
extern "C" void sub_14013f270(char* a, bool b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" uint64_t* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UIListMenu_SetSelectedIndex(UI_Dialog* self, int index);  // 141607460
extern "C" void UI_Dialog_AddButton(UI_Dialog* self, float x, float y, float w, float h, void* label, void* func);  // 141607770
extern "C" void UI_panel_Init(char* self, float* srcRect);  // 1416079a0
extern "C" void UI_Text2_SetText(void* a1p, void* other);  // 141608810
extern "C" void UI_Text2_SetText_08c20(void* a1, const char* text);  // 141608c20
extern "C" __int64 UI_image2_SetTexture(void* p, UIImageTextureSlot* targetRef);  // 14160a660
extern "C" void* UI_image2_ctor(UI_image2* self);  // 14160a6e0
extern "C" void** sub_14160fce0(char* self);
extern "C" void sub_14160fd60(long long a1, long long a2, void*** params);
extern "C" void sub_14160fe40(char* a, char* b, char* c);
extern "C" void sub_14160fe60(char* self);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
namespace {

static __forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct StdStr {
    union {
        char* ptr;
        char buf[16];
    };
    __m128i meta;

    __forceinline StdStr(const void* s) {
        meta = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, 0);
    }
    __forceinline ~StdStr() {
        uint64_t cap = (uint64_t)meta.m128i_u64[1];
        if (cap >= 0x10) {
            uint64_t sz = cap + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((uintptr_t)(orig - p - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct FuncGuard {
    Func** slot;
    Func* base;
    __forceinline ~FuncGuard() {
        Func* p = *slot;
        if (p) {
            (*(void (**)(Func*, bool))(*(char**)p + 0x20))(p, p != base);
            *slot = nullptr;
        }
    }
};

static __forceinline void PushChild(char* dlg, void* child, void** slot) {
    *slot = child;
    (*(void (**)(void*, char*))(*(char**)child + 0x48))(child, dlg);
    void** cur = *(void***)(dlg + 0x40);
    if (*(void***)(dlg + 0x48) == cur) {
        std_vector_void_Reallocate_insert_2cb60((long long*)(dlg + 0x38), cur, (long long*)slot);
    } else {
        *cur = child;
        *(char**)(dlg + 0x40) += 8;
    }
}

static __forceinline void RegisterListener(
    char* dlg,
    Func* fnObj,
    void* callback,
    int eventId,
    void** homeSlot,
    void** allocSlot) {
    fnObj->vtbl = vtbl_141b5af48;
    fnObj->fn = callback;
    unsigned char b = *(unsigned char*)homeSlot;
    fnObj->b0 = b;
    fnObj->b1 = b;
    fnObj->b2 = b;
    fnObj->obj = dlg;
    fnObj->self = fnObj;

    *(int*)homeSlot = 0;
    int key = eventId;
    ControlBlock* raw = (ControlBlock*)MMAlloc(0x58);
    *allocSlot = raw;
    ControlBlock* cb = raw ? MarketplaceEvent_make_EventHandlerEnabler_RefCountBlock_MakeEventHandlerEnabler(raw, &key, fnObj, (int*)homeSlot) : nullptr;

    Elem16 elem;
    elem.p0 = (char*)cb + 0x10;
    elem.p1 = cb;

    {
        FuncGuard fg{&fnObj->self, fnObj};
    }

    BSTArray_EmplaceMove(dlg + 0xc0, &elem);
    if (elem.p1)
        SharedPtrControlBlock_Decref(elem.p1);
}

}

// sub_141610680  name: UI_DialogDownloadCC::~UI_DialogDownloadCC  // src: GUESS (confidence: medium) (resets vtable, frees entry array at +0xC0, then tail-calls base cleanup)
// UI_DialogDownloadCC teardown: reset vtable, release entry array at +0xC0, tail-call base cleanup.
long long UI_DialogDownloadCC::Destruct() {
    SKD_FN(141610680);
    *(void**)this = UI_DialogDownloadCC_vftable;  // install UI_DialogDownloadCC vtable
    g_UI_DialogDownloadCC_pUI_DialogDownloadCC = 0;
    void** entries = (void**)this->downloads.data;  // src: GUESS (medium) entry array at +0xC0
    if (entries) {
        unsigned int count = this->downloads.size;  // src: GUESS (medium) entry count at +0xD0
        if (count) {
            void** cursor = entries + 1;  // src: GUESS (medium) walks the pointer slot of each 16-byte entry
            u64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                if (*cursor)
                    SharedPtrControlBlock_Decref(*cursor);
                cursor += 2;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&this->downloads);
        this->downloads.size = 0;
    }
    ReleaseEntryArray_0bf00(&this->downloads);
    return UI_Dialog_dtor(this);  // base class destructor, UI_Dialog::~UI_Dialog
}

// sub_141610740  name: UI_DialogDownloadCC::UI_DialogDownloadCC  // src: GUESS (confidence: high) (placement-new of UI_DialogDownloadCC, sets vtable, initializes base and member sub-objects)
// Constructs a UI_DialogDownloadCC object, initializing base and member sub-objects.
void* UI_DialogDownloadCC::Construct() {
    SKD_FN(141610740);
    __assume(this != nullptr);
    return new (this) UI_DialogDownloadCC_141610740();
}

// sub_14160fea0  name: UI_DialogDownloadCC::CreateChildWidgets  // src: GUESS (confidence: medium) (builds text and image child widgets, adds a "Cancel" button, and registers three event listeners on )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14160fea0: UI_DialogDownloadCC dialog layout, child widget creation, and marketplace event listener registration
void UI_DialogDownloadCC::CreateChildWidgets(float* bounds /* src: GUESS (medium) */, const char* label /* src: GUESS (medium) */) {
    SKD_FN(14160fea0);
    UI_element2* owner /* src: GUESS (low) */ = (UI_element2*)this;
    UI_element2* homeA1 = (UI_element2*)owner;
    UI_DialogDownloadCC* dialog = (UI_DialogDownloadCC*)(*(char**)&g_UI_DialogDownloadCC_pUI_DialogDownloadCC);  // src: GUESS (medium) global dialog instance
    UI_panel_Init((char*)dialog, bounds);

    float topEdge = dialog->top;
    float leftEdge = dialog->left;
    float negY0 = -topEdge;
    float negX0 = -leftEdge;

    float baseL = leftEdge + negX0;
    float baseR = negX0 + dialog->right;
    float baseB = negY0 + dialog->bottom;

    float rectL = baseL + 100.0f;
    float rectR = baseR - 100.0f;
    float rectT = (topEdge + negY0) + 50.0f;
    float rectB = baseB - 300.0f;

    UI_Text2* rawText = (UI_Text2*)MMAlloc(0xe8);
    homeA1 = rawText;
    char* textWidget = ((char*)rawText) ? rawText->Init() : nullptr;
    *(char**)&dialog->textWidget = textWidget;

    float rect[4] = {rectL, rectT, rectR, rectB};
    (*(void (**)(char*, float*))(*(char**)textWidget + 0x40))(textWidget, rect);

    Struct_14160fea0_w* w = (Struct_14160fea0_w*)dialog->textWidget;
    if (w->horizontalAlign != 2) {
        if (w->textLayout)
            GRefCountNTSImpl_Release(w->textLayout);
        w->textLayout = nullptr;
        w->horizontalAlign = 2;
    }

    w = (Struct_14160fea0_w*)dialog->textWidget;
    if (w->verticalAlign != 1) {
        if (w->textLayout)
            GRefCountNTSImpl_Release(w->textLayout);
        w->textLayout = nullptr;
        w->verticalAlign = 1;
    }

    w = (Struct_14160fea0_w*)dialog->textWidget;
    if (w->fontSize != 75.0f) {
        if (w->textLayout)
            GRefCountNTSImpl_Release(w->textLayout);
        w->textLayout = nullptr;
        w->fontSize = 75.0f;
    }

    w = (Struct_14160fea0_w*)dialog->textWidget;
    if (w->isUpperCase != 0) {
        if (w->textLayout)
            GRefCountNTSImpl_Release(w->textLayout);
        w->textLayout = nullptr;
        w->isUpperCase = 0;
    }

    w = (Struct_14160fea0_w*)dialog->textWidget;
    {
        StdStr emptyStr(str_Empty_19);
        UI_Text2_SetText(w, &emptyStr);
    }

    if (label)
        UI_Text2_SetText_08c20((void*)dialog->textWidget, label);

    PushChild((char*)dialog, (void*)dialog->textWidget, (void**)&homeA1);

    UI_image2* rawImg = (UI_image2*)MMAlloc(0xb8);
    homeA1 = rawImg;
    char* imgWidget = ((void*)rawImg) ? (char*)UI_image2_ctor(rawImg) : nullptr;
    *(char**)&dialog->imageWidget = imgWidget;

    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* tex = nullptr;
    if (node) {
        while (node->id != 5) {
            node = node->next;
            if (!node)
                goto set_tex;
        }
        tex = node->data;
    }
set_tex:
    UI_image2_SetTexture(imgWidget, tex);

    Struct_14160fea0_img* img = (Struct_14160fea0_img*)dialog->imageWidget;
    float imgY0 = img->imgT;
    float negImgY0 = -imgY0;
    float imgH = img->imgB + negImgY0;
    float imgR = baseR - 80.0f;
    float imgTBase = baseB - 260.0f;
    float imgT = (negImgY0 + imgY0) + imgTBase;
    float imgB = imgTBase + imgH;

    float imgRect[4] = {80.0f, imgT, imgR, imgB};
    if (img->vtbl == (void*)vtbl_141b5acd8) {
        img->imgL = 0x42a00000;
        img->imgT = imgT;
        img->imgR = imgR;
        img->imgB = imgB;
    } else {
        (*(void (**)(char*, float*))((char*)(img->vtbl)->unk40))((char*)img, imgRect);
    }

    PushChild((char*)dialog, (void*)dialog->imageWidget, (void**)&homeA1);

    float btnX = ((baseL + baseR) * 0.5f) - 150.0f;
    float btnY = baseB - 190.0f;

    Func fn;
    homeA1 = (UI_element2*)&fn;
    fn.vtbl = vtbl_141b5af80;
    fn.fn = (void*)sub_14160fe60;
    *(char**)&fn.b0 = (char*)dialog;
    fn.self = &fn;

    uint64_t* cancelStr = StringInternMap_GetOrInsert("Cancel");
    float uninitH;
    UI_Dialog_AddButton(dialog, btnX, btnY, 300.0f, uninitH, cancelStr, &fn);

    Opaque_14160fea0_tmpAlloc* tmpAlloc = nullptr;
    RegisterListener((char*)dialog, &fn, (void*)sub_14160fe40, 0x17, (void**)&homeA1, (void**)&tmpAlloc);
    RegisterListener((char*)dialog, &fn, (void*)sub_14160fd60, 0x19, (void**)&homeA1, (void**)&tmpAlloc);
    RegisterListener((char*)dialog, &fn, (void*)sub_14160fce0, 0x18, (void**)&homeA1, (void**)&tmpAlloc);

    if (g_UIPageManager_SetPageState_flag)
        UIListMenu_SetSelectedIndex((UI_Dialog*)dialog, 0);
}
