// UI_detailsPage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_detailsPage.h
#include "types/Struct_1415c7b20.h"
#include "types/UI_Text.h"
#include "types/_nested.h"
#include "types/UIImageTextureSlot.h"
#include "types/UI_image.h"
#include "types/DescriptionBox.h"
#include "types/UI_Text3.h"
#include "types/Struct_1415c8860.h"
#include "types/DetailsPageEntry.h"
#include "types/UIMenuListNode.h"
#include "types/DownloadProgressBar.h"
#include "types/MemoryManager.h"
#include "types/UI_element.h"
#include "types/UI_Button3.h"
#include "types/UI_detailsPage.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include "types/MarketplaceContent.h"
#include "skd_ints.h"
#include "ui_tween.h"
#include "types/Likes.h"
#include "types/Struct_1415c6540.h"
#include "types/Struct_1415c5d40.h"
#include "types/UI_page.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415c8860_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_unk68 {
    unsigned char _pad_0[0x100];
    unsigned long long textureKey;  // 100  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_unk68) == 0x108, "Struct_1415c8860_unk68 layout");
}

namespace {
struct Struct_1415c8860_val;
}
namespace {
// Struct_1415c8860_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_node {
    unsigned char _pad_0[0x28];
    Struct_1415c8860_val* picture;        // 28  src: GUESS (medium)
    Struct_1415c8860_node* next;       // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_node) == 0x38, "Struct_1415c8860_node layout");
}

namespace {
// Struct_1415c8860_val: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_val {
    unsigned char _pad_0[0x8];
    float pictureWidth;                        // 08  src: GUESS (low)
    float pictureHeight;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c8860_val) == 0x10, "Struct_1415c8860_val layout");
}

namespace {
// Struct_1415c8860_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_found {
    unsigned char _pad_0[0x8];
    unsigned int itemFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_found) == 0xC, "Struct_1415c8860_found layout");
}

namespace {
struct Struct_1415c8860_p;
}
namespace {
// Struct_1415c8860_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_item {
    unsigned char _pad_0[0x10];
    float offsetY;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    Struct_1415c8860_p* parent;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x64];
    unsigned int unk9C;  // 9C
};
static_assert(sizeof(Struct_1415c8860_item) == 0xA0, "Struct_1415c8860_item layout");
}

namespace {
// Struct_1415c8860_unk138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_unk138 {
    unsigned char _pad_0[0xC];
    float positionX;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_unk138) == 0x10, "Struct_1415c8860_unk138 layout");
}

namespace {
// Struct_1415c8860_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_p {
    unsigned char _pad_0[0xC];
    float offsetX;                        // 0C  src: GUESS (medium)
    float offsetY;                        // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1C];
    Struct_1415c8860_p* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_p) == 0x38, "Struct_1415c8860_p layout");
}

namespace {
// Struct_1415c8860_layoutRect: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_layoutRect {
    unsigned char _pad_0[0x8];
    unsigned char targetOffset[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int easingMode;                 // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    unsigned int elapsedTime;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c8860_layoutRect) == 0x18, "Struct_1415c8860_layoutRect layout");
}

namespace {
// Struct_1415ca750_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ca750_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415ca750_unk00) == 0x38, "Struct_1415ca750_unk00 layout");
}

namespace {
// Struct_1415c73e0_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c73e0_res {
    unsigned char _pad_0[0x70];
    float fadeAlpha;                        // 70  src: GUESS (medium)
    float previousAlpha;                        // 74  src: GUESS (medium)
    float targetAlpha;                        // 78  src: GUESS (medium)
    int fadeEasing;                          // 7C  src: GUESS (low)
    float fadeDuration;                        // 80  src: GUESS (medium)
    unsigned char fadeElapsed[0x4C];          // 84  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float boxFadeAlpha;                        // D0  src: GUESS (medium)
    float previousBoxAlpha;                        // D4  src: GUESS (medium)
    float targetBoxAlpha;                        // D8  src: GUESS (medium)
    unsigned char boxFadeEasing[0x8];           // DC  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char boxFadeElapsed[0x4];           // E4  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415c73e0_res) == 0xE8, "Struct_1415c73e0_res layout");
}

namespace {
// Struct_1415c7c10_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c7c10_vtable {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1415c7c10_vtable) == 0x28, "Struct_1415c7c10_vtable layout");
}

namespace {
// Struct_1415c86e0_vtable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c86e0_vtable {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415c86e0_vtable) == 0x18, "Struct_1415c86e0_vtable layout");
}

namespace {
// Struct_1415c8860_unk180: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_unk180 {
    unsigned char _pad_0[0x68];
    void* image;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_unk180) == 0x70, "Struct_1415c8860_unk180 layout");
}

namespace {
// Struct_1415c8860_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415c8860_unk58 {
    unsigned char _pad_0[0x70];
    void* sizer;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c8860_unk58) == 0x78, "Struct_1415c8860_unk58 layout");
}

namespace {
// Struct_1415c8860_obj1E0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c8860_obj1E0 {
    unsigned char _pad_0[0xB0];
    void* texture;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_obj1E0) == 0xB8, "Struct_1415c8860_obj1E0 layout");
}

namespace {
// Struct_1415ca750_lastResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ca750_lastResult {
    unsigned char _pad_0[0xA0];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
    unsigned int unkA8;  // A8
};
static_assert(sizeof(Struct_1415ca750_lastResult) == 0xAC, "Struct_1415ca750_lastResult layout");
}

// Opaque_1415c7b20_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c7b20_a3;

// Opaque_1415c7b20_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c7b20_a4;

// Opaque_1415c7c10_result__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c7c10_result__p;

// Opaque_1415c8860_img0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c8860_img0;

namespace {
// Struct_1415c7ab0_slots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c7ab0_slots {
    Struct_1415c7c10_vtable* firstButton;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c7ab0_slots) == 0x8, "Struct_1415c7ab0_slots layout");
}

// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c8860_obj1A8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c8860_obj1A8 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0xA8];
    long long textureSlot;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c8860_obj1A8) == 0xB8, "Struct_1415c8860_obj1A8 layout");
}

namespace {
// Struct_1415c8860_v132: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c8860_v132 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    float measuredWidth;                        // 14  src: GUESS (low)
    float bottomEdge;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    Struct_1415c8860_p* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c8860_v132) == 0x38, "Struct_1415c8860_v132 layout");
}

namespace {
// Struct_1415c8860_v45: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c8860_v45 {
    unsigned char _pad_0[0xCC];
    int price;  // CC  src: GUESS (medium)
    unsigned char _pad_D0[0x4];
    char unkD4;                         // D4
    char unkD5;                         // D5
    unsigned char _pad_D6[0x3];
    char unkD9;  // D9
    unsigned char _pad_DA[0x1];
    char isOwned;  // DB  src: GUESS (medium)
    unsigned char _pad_DC[0x2];
    char unkDE;  // DE
    unsigned char _pad_DF[0x2];
    char unkE1;  // E1
    unsigned char _pad_E2[0x3];
    char unkE5;  // E5
    unsigned char _pad_E6[0x2];
    char unkE8;  // E8
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1415c8860_v45) == 0xF0, "Struct_1415c8860_v45 layout");
}

namespace {
// Struct_1415ca750_button_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415ca750_button::unk70; class not known)
struct Struct_1415ca750_button_unk70 {
    unsigned char _pad_0[0xA4];
    unsigned int unkA4;  // A4
};
static_assert(sizeof(Struct_1415ca750_button_unk70) == 0xA8, "Struct_1415ca750_button_unk70 layout");
}

namespace {
// Struct_1415ca750_button: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ca750_button {
    Struct_1415ca750_unk00* unk00;  // 00
    unsigned char _pad_8[0x1];
    unsigned char enabled;  // 09  src: GUESS (low) (field of UI_Button3)
    unsigned char _pad_A[0x5A];
    unsigned int state;                    // 64  src: GUESS (low)
    void* label;                           // 68  src: GUESS (medium)
    Struct_1415ca750_button_unk70* lastResult;  // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ca750_button) == 0x78, "Struct_1415ca750_button layout");
}
struct DetailsPageSlot;
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" long long I_detailsPage_SetFocused(DetailsPageEntry* menuObj, bool focused);  // 1415c5000
extern "C" char I_detailsPage_SetFocusedSlot(DetailsPageSlot* self, unsigned newSlot);  // 1415c51c0
extern "C" void UI_Button3_SetFromRgba(void* self, unsigned v);  // 1415f1470
extern "C" void UI_Button3_SetHighlighted(char* self, char flag);  // 1415f2070
extern "C" void UI_Text_SetColor(char* self, int v);  // 1415f51f0
typedef unsigned long long u64;
extern "C" __m128i DAT_141b5c0d0;
extern "C" __m128 DAT_141b5c670;
extern "C" uint64_t DAT_14369acd8;
extern "C" char DAT_141b58678[];
extern "C" char str_141b586a8[];
extern "C" char str_141b586c8[];
extern "C" char str_141b586e8[];
extern "C" char str_141b58708[];
extern "C" char str_141b58728[];
extern "C" char str_141b58748[];
extern "C" char str_141b58768[];
extern "C" char str_141b58788[];
extern "C" char str_141b587b0[];
extern "C" char str_141b587d8[];
extern "C" char str_141b58800[];
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void* UIMessageManager_CreateDialogMessage(void* msgData /* src: GUESS (medium) */, void* key /* src: GUESS (medium) */);  // 1415f90c0
extern "C" void operator_delete_sized(__int64 block /* src: GUESS (low) */);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
namespace {
struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    uint64_t size;
    uint64_t res;

    __forceinline StdString() {
        _mm_storeu_si128((__m128i*)&size, _mm_load_si128(&kInt4_0_0_f_0));
        buf[0] = 0;
    }
    __forceinline ~StdString() {
        if (res >= 0x10) {
            uint64_t sz = res + 1;  // src: GUESS (low)
            char* p = ptr;  // src: GUESS (low)
            char* orig = p;  // src: GUESS (low)
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((uint64_t)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
        }
    }
};
}
extern "C" char DAT_141b58f90[];
extern "C" void ImageScroller_SetCompact(void* a, unsigned b);  // 1415c4820
extern "C" char UI_Button3_Activate(void* a, void* b, void* c);  // 1415f1da0
extern "C" char DAT_141b58450[];
typedef char (*VFn0)(void*);
typedef char (*VFn2)(void*, float*, void*);
typedef char (*VFn3)(void*, float*, void*, void*);
extern "C" char DAT_141b5c5f0[];
extern "C" char DAT_141b582f0[];
extern "C" void* DAT_14369aea8;
extern "C" void DrawMenuImage(void* src, void** refOut);  // 1415d38f0
namespace {
struct Ctx {
    void* arr;
    unsigned* idx;
    float* rect;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    void** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};
struct TC;
}
extern "C" void SetupChildImageFromSource(Ctx* ctx, int key, float alpha);  // 140119760
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" float* MeasureTextExtent(char* self, float* out, void* text, float scale, const TC* style);  // 141182970
extern "C" void UIImageListMenu_UpdateImageLayout(void* self, float a2, void* a3);  // 1415c41f0
extern "C" long long RecordCache_GetTexture(unsigned long long key);  // 1415e3c30
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" long long UI_image_SetTexture(void* self, void* a2);  // 1415f5aa0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b599b8[];
extern "C" char vtbl_141b59cc8[];
extern "C" char vtbl_141b5a398[];
extern "C" __m128 DAT_141b5c4e0;
extern "C" __m128 DAT_141b5c5e0;
extern "C" __m128 DAT_141b5c210;
extern "C" __m128 DAT_141b5c220;
extern "C" char DAT_1420db890[];
extern "C" void* DAT_14369aff8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_14369ade0;
namespace {
struct ScrapArrayGuard {
    ScrapArray arr;
    ScrapArrayGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
    __forceinline void push(void* val) {
        IAllocatorFunctor f;
        f.vtbl = vtbl_1417efb40;
        f.alloc = &arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, &f, arr.cap, 8);
        if (idx != 0xFFFFFFFFu) {
            arr.data[idx] = val;
        }
    }
};

__forceinline void UIImage_SetVisible(void* obj, bool vis) {
    if (*(void**)obj == (void*)vtbl_141b59880) {
        *((uint8_t*)obj + 8) = vis;
    } else {
        (*(void(__fastcall**)(void*, bool))(*(uint64_t*)obj + 0x28))(obj, vis);
    }
}

__forceinline void UIImage_SetRect(void* obj, __m128* rect, float x0, float y0, float x1, float y1) {
    if (*(void**)obj == (void*)vtbl_141b59880) {
        float* f = (float*)((char*)obj + 0xC);
        f[0] = x0;
        f[1] = y0;
        f[2] = x1;
        f[3] = y1;
    } else {
        (*(void(__fastcall**)(void*, __m128*))(*(uint64_t*)obj + 0x40))(obj, rect);
    }
}
}
extern "C" char DAT_141b59cc8[];
extern "C" void ClearOwnedElementVector(char** v);  // 140131400
namespace {

// Where the player is on the page; src: GUESS (confidence: medium) (what the keys do in each)
enum { kFocus_Buttons = 0,
       kFocus_Description = 1,
       kFocus_Screenshots = 2,
       kFocus_LowerButton = 3 };

// Struct_1415c7e60_input: the keys pressed since the last frame, as the menu keeps them; src: SHAPE (unk<offset>, no class identity)
struct Struct_1415c7e60_input {
    unsigned char _pad_0[0x8];
    int wheelUpCount;                          // 08  the wheel turned up so many times  src: GUESS (medium)
    int wheelDownCount;                          // 0C  and down  src: GUESS (medium)
    unsigned char _pad_10[0x17];
    bool isUsingController;  // 27  a controller is in use  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    bool isLeftPressed;  // 38  left  src: GUESS (medium)
    unsigned char _pad_39[0x13];
    bool isRightPressed;  // 4C  right  src: GUESS (medium)
    unsigned char _pad_4D[0x13];
    bool isUpPressed;  // 60  up  src: GUESS (medium)
    unsigned char _pad_61[0x13];
    bool isDownPressed;  // 74  down  src: GUESS (medium)
    unsigned char _pad_75[0x13];
    bool isPageFivePressed;  // 88  src: GUESS (low)
    unsigned char _pad_89[0x27];
    bool isActionPressed;  // B0  src: GUESS (low)
    unsigned char _pad_B1[0x13];
    bool isPageTwoPressed;  // C4  src: GUESS (low)
    unsigned char _pad_C5[0x13];
    bool isPageThreePressed;  // D8  src: GUESS (low)
    unsigned char _pad_D9[0x3B];
    bool isPageSevenPressed;  // 114  src: GUESS (low)
    unsigned char _pad_115[0x63];
    bool isCancelPressed;  // 178  Cancel  src: GUESS (medium)
    unsigned char _pad_179[0x13];
    bool isAcceptPressed;  // 18C  Accept  src: GUESS (medium)
    unsigned char _pad_18D[0x63];
    bool isFromStick;  // 1F0  the key came from the stick of the controller  src: GUESS (medium)
    unsigned char _pad_1F1[0x3];
};
static_assert(sizeof(Struct_1415c7e60_input) == 0x1F4, "Struct_1415c7e60_input layout");

// Struct_1415c7e60_text: UI_Text with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_1415c7e60_text {
    unsigned char _pad_0[0x98];
    unsigned int color;  // 98  colour  src: GUESS (low)
    unsigned char _pad_9C[0x3C];
    void* unkD8;  // D8  the text as laid out for that colour
};
static_assert(sizeof(Struct_1415c7e60_text) == 0xE0, "Struct_1415c7e60_text layout");

// Struct_1415c7e60_button: UI_Button3 with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_1415c7e60_button {
    unsigned char _pad_0[0x9];
    bool unk09;  // 09  can be pressed
    unsigned char _pad_A[0x5E];
    Struct_1415c7e60_text* unk68;  // 68  its text
    unsigned char _pad_70[0x24];
    unsigned int unk94;                 // 94  a colour
    unsigned int unk98;                 // 98  the colour of its text
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1415c7e60_button) == 0xA0, "Struct_1415c7e60_button layout");

// Struct_1415c7e60_description: DescriptionBox with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_1415c7e60_description {
    unsigned char _pad_0[0xA8];
    ui::Tween unkA8;                    // A8  how far it is scrolled
    float unkC4;                        // C4  the height of a step
    int unkC8;                          // C8  the step it is at
    unsigned char _pad_CC[0x4];
    ui::Tween unkD0;                    // D0  how bright its frame is
    bool unkEC;                         // EC  it was scrolled
};
static_assert(sizeof(Struct_1415c7e60_description) == 0xF0, "Struct_1415c7e60_description layout");

// DetailsPageEntry in sub_1415c7e60: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

// Struct_1415c7e60_history: the pages the player came through; src: SHAPE (no class identity)
struct Struct_1415c7e60_history {
    int* first;                         // 00
    int* last;                          // 08
};

// Struct_1415c7e60_page: UI_detailsPage with the members this function uses; src: SHAPE (unk<offset>)
struct Struct_1415c7e60_page {
    unsigned char _pad_0[0x60];
    Struct_1415c7e60_history* history;  // 60  src: GUESS (low)
    unsigned char _pad_68[0x8];
    Struct_1415c7e60_button** buttons;  // 70  the buttons  src: GUESS (medium)
    unsigned char _pad_78[0x10];
    int focusArea;                          // 88  where the player is  src: GUESS (medium)
    int previousFocusArea;                          // 8C  where the player was before the screenshots  src: GUESS (medium)
    unsigned char _pad_90[0x40];
    int selectedIndex;                          // D0  the chosen button  src: GUESS (medium)
    int count;                          // D4  how many there are  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    Struct_1415c7e60_button* bottomButton;  // E0  the button below them  src: GUESS (medium)
    unsigned char _pad_E8[0x18];
    Struct_1415c7e60_description* description;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x88];
    DetailsPageEntry* screenshots;  // 190  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c7e60_page) == 0x198, "Struct_1415c7e60_page layout");

const unsigned int kColor_White = 0xFFFFFFFF;  // src: GUESS (confidence: medium)
const unsigned int kColor_Faded = 0x89FFFFFF;  // src: GUESS (confidence: medium)

enum { kEvent_Sound = 3 };
// Pages of the menu that the other buttons of a controller go to; src: GUESS (confidence: low)
enum { kPage_2 = 2,
       kPage_3 = 3,
       kPage_5 = 5,
       kPage_7 = 7 };
const unsigned int kAction_4B = 0x4B;  // src: GUESS (confidence: low)

}
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10
extern "C" void ScrollBar_ScrollToNextStep(Struct_1415c7e60_description* box);  // 1415ea640
extern "C" void ScrollBar_StepForward(Struct_1415c7e60_description* box);  // 1415ea7d0
extern "C" void I_detailsPage_StepToPrevIndex(Struct_1415c7e60_description* box);  // 1415ea900
extern "C" void UIPageManager_NavigateToPage_ee420(Struct_1415c7e60_history* history, int page, void* details, bool back);  // 1415ee420
// UI_Button3::SetChosen
namespace {

// A key counts once: reading it takes it.
__forceinline bool Take(bool& key) {
    const bool pressed = key;
    key = false;
    return pressed;
}

// Retail reads the index as an unsigned number.
__forceinline Struct_1415c7e60_button* Button(Struct_1415c7e60_page* page, unsigned int index) { return page->buttons[index]; }

__forceinline void PlaySound(const char* sound) { ((void (*)(unsigned int code, const char* sound))SendMarketplaceEvent_c1cc0)(kEvent_Sound, sound); }

// Retail's compares in this function take a NaN as equal (a ui::Tween compare does not).
__forceinline bool SameOrNaN(float a, float b) { return !(a < b || a > b); }

__forceinline void Accept(Struct_1415c7e60_page* page) {
    if (page->focusArea == kFocus_LowerButton) {
        ((void (*)(Struct_1415c7e60_button* button))UI_Button3_Activate)(page->bottomButton);
    } else if (page->focusArea == kFocus_Buttons) {
        if (page->selectedIndex >= page->count) {
            ((void (*)(DetailsPageEntry* screenshots, bool compact))ImageScroller_SetCompact)(page->screenshots, false);
            page->previousFocusArea = page->focusArea;
            page->focusArea = kFocus_Screenshots;
        } else {
            Struct_1415c7e60_button* button = Button(page, page->selectedIndex);
            if (!button->unk09)
                return;
            ((void (*)(Struct_1415c7e60_button* button))UI_Button3_Activate)(button);
        }
    } else {
        return;
    }
    PlaySound("UIMenuOK");
}

__forceinline void SetTextColor(Struct_1415c7e60_text* text, unsigned int color) {
    if (text->color == color)
        return;
    if (text->unkD8)
        GRefCountNTSImpl_Release(text->unkD8);
    text->unkD8 = nullptr;
    text->color = color;
}

// The second button goes back to its plain look.
__forceinline void FadeSecondButton(Struct_1415c7e60_page* page) {
    if (Button(page, 1)->unk94 != kColor_White)
        Button(page, 1)->unk94 = kColor_White;
    Struct_1415c7e60_button* button = Button(page, 1);
    if (button->unk98 == kColor_Faded)
        return;
    button->unk98 = kColor_Faded;
    if (button->unk68)
        SetTextColor(button->unk68, kColor_Faded);
}

__forceinline void Cancel(Struct_1415c7e60_page* page) {
    if (page->focusArea == kFocus_Screenshots) {
        page->focusArea = page->previousFocusArea;
        ((void (*)(DetailsPageEntry* screenshots, bool compact))ImageScroller_SetCompact)(page->screenshots, true);
        ((void (*)(DetailsPageEntry* screenshots, bool focused))I_detailsPage_SetFocused)(page->screenshots, true);
    } else {
        FadeSecondButton(page);
        const Struct_1415c7e60_history* history = page->history;
        const unsigned long long count = (unsigned long long)(history->last - history->first);
        UIPageManager_NavigateToPage_ee420(page->history, count <= 1 ? 0 : history->first[count - 2], nullptr, true);
    }
    PlaySound("UIMenuCancel");
}

// Up from the first button goes to the button below them all.
__forceinline void Up(Struct_1415c7e60_page* page, bool withSound) {
    const int index = page->selectedIndex;
    const int above = index - 1;
    if (above < 0) {
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, index), false);
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(page->bottomButton, true);
        page->focusArea = kFocus_LowerButton;
        if (withSound)
            PlaySound("UIMenuFocus");
        return;
    }
    if (above == index)
        return;
    if (withSound)
        PlaySound("UIMenuFocus");
    if (page->selectedIndex < page->count) {
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, page->selectedIndex), false);
        page->selectedIndex = above;
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, above), true);
        return;
    }
    page->selectedIndex = page->count - 1;
    ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, page->selectedIndex), true);
    ((void (*)(DetailsPageEntry* screenshots, bool focused))I_detailsPage_SetFocused)(page->screenshots, false);
}

// Below the last button are the screenshots.
__forceinline void Down(Struct_1415c7e60_page* page, int below) {
    const int count = page->count;
    ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, page->selectedIndex), false);
    page->selectedIndex = below;
    if (below < count)
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, below), true);
    else
        ((void (*)(DetailsPageEntry* screenshots, bool focused))I_detailsPage_SetFocused)(page->screenshots, true);
}

__forceinline void DownWithController(Struct_1415c7e60_page* page) {
    if (page->focusArea == kFocus_LowerButton) {
        page->focusArea = kFocus_Buttons;
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(page->bottomButton, false);
        page->selectedIndex = 0;
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, 0), true);
        PlaySound("UIMenuFocus");
        return;
    }
    if (page->focusArea != kFocus_Buttons)
        return;
    const int index = page->selectedIndex;
    const int below = index + 1 <= page->count ? index + 1 : page->count;
    if (below == index)
        return;
    PlaySound("UIMenuFocus");
    Down(page, below);
}

__forceinline void DownWithKeys(Struct_1415c7e60_page* page) {
    if (page->focusArea == kFocus_LowerButton) {
        page->focusArea = kFocus_Buttons;
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(page->bottomButton, false);
        ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, page->selectedIndex), true);
        return;
    }
    if (page->focusArea == kFocus_Description) {
        ScrollBar_StepForward(page->description);
        return;
    }
    if (page->focusArea != kFocus_Buttons)
        return;
    const int index = page->selectedIndex;
    const int below = index + 1 > page->count ? 4 : index + 1;  // retail jumps to 4 here, not to the count
    if (below == index)
        return;
    Down(page, below);
}

__forceinline void ShowScreenshot(Struct_1415c7e60_page* page, bool next) {
    DetailsPageEntry* screenshots = page->screenshots;
    const int shown = screenshots->state;
    int index;
    if (!next) {
        index = shown - 1 > 0 ? shown - 1 : 0;
    } else {
        index = screenshots->flags - 1;
        if (shown + 1 < index)
            index = shown + 1;
    }
    if (index != shown)
        ((void (*)(DetailsPageEntry* screenshots, int index))I_detailsPage_SetFocusedSlot)(screenshots, index);
}

__forceinline bool OnScreenshots(const Struct_1415c7e60_page* page) {
    return page->focusArea == kFocus_Screenshots || page->selectedIndex >= page->count;
}

// With the keys, left goes from the description back to the buttons and lights the frame up at once.
__forceinline void Left(Struct_1415c7e60_page* page) {
    if (OnScreenshots(page)) {
        ShowScreenshot(page, false);
        return;
    }
    page->focusArea = kFocus_Buttons;
    ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, page->selectedIndex), true);
    page->description->unkD0.Set(0.6f, 3);
}

// And right goes from the buttons to the description, whose frame fades to full brightness.
__forceinline void Right(Struct_1415c7e60_page* page) {
    if (OnScreenshots(page)) {
        ShowScreenshot(page, true);
        return;
    }
    page->focusArea = kFocus_Description;
    ((void (*)(Struct_1415c7e60_button* button, bool chosen))UI_Button3_SetHighlighted)(Button(page, page->selectedIndex), false);
    ui::Tween& frame = page->description->unkD0;
    const float current = frame.value;
    const bool there = SameOrNaN(current, 1.0f);
    frame.value = there ? 1.0f : current;
    frame.from = current;
    frame.to = 1.0f;
    frame.curve = 5;
    frame.elapsed = 0.0f;
    frame.delay = 0.0f;
    frame.duration = there ? 0.0f : 0.15f;
}

__forceinline void GoToPage(Struct_1415c7e60_page* page, int target) {
    UIPageManager_NavigateToPage_ee420(page->history, target, nullptr, false);
    PlaySound("UIMenuOK");
}

__forceinline void ScrollUp(Struct_1415c7e60_description* box) {
    const int step = box->unkC8 - 1 >= 0 ? box->unkC8 - 1 : 0;
    if (step == box->unkC8)
        return;
    box->unkEC = true;
    box->unkC8 = step;
    const float current = box->unkA8.value;
    const float target = (float)step * box->unkC4;
    const bool there = SameOrNaN(current, target);
    box->unkA8.value = there ? target : current;
    box->unkA8.from = current;
    box->unkA8.to = target;
    box->unkA8.duration = there ? 0.0f : 0.35f;
    box->unkA8.curve = 1;
    box->unkA8.elapsed = 0.0f;
    box->unkA8.delay = 0.0f;
}

}
namespace {
// Struct_1415cc240_arr210: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cc240_arr210 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_arr210) == 0x18, "Struct_1415cc240_arr210 layout");
}
namespace {
// Struct_1415cc240_da: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cc240_da {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_da) == 0x18, "Struct_1415cc240_da layout");
}
namespace {
// Struct_1415cc240_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cc240_sub {
    unsigned char _pad_0[0x98];
    unsigned int textColor;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x3C];
    void* textLayout;  // D8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415cc240_sub) == 0xE0, "Struct_1415cc240_sub layout");
}
namespace {
// Struct_1415cc240_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cc240_vt {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cc240_vt) == 0x48, "Struct_1415cc240_vt layout");
}
namespace {
// Struct_1415cc240_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cc240_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cc240_unk00) == 0x80, "Struct_1415cc240_unk00 layout");
}
namespace {
// Struct_1415cc240_vt160: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cc240_vt160 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x28];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cc240_vt160) == 0xA0, "Struct_1415cc240_vt160 layout");
}
namespace {
// Struct_1415cc240_vt148: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cc240_vt148 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cc240_vt148) == 0x90, "Struct_1415cc240_vt148 layout");
}
namespace {
// Struct_1415cc240_p178: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415cc240_p178 {
    unsigned char _pad_0[0xC];
    unsigned char bounds[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_p178) == 0x10, "Struct_1415cc240_p178 layout");
}
namespace {
// Struct_1415cc240_p180: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cc240_p180 {
    unsigned char _pad_0[0x10];
    float barLeft;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    float barRight;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_p180) == 0x1C, "Struct_1415cc240_p180 layout");
}
namespace {
// Struct_1415cc240_p1E0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cc240_p1E0 {
    unsigned char _pad_0[0xC];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_p1E0) == 0x1C, "Struct_1415cc240_p1E0 layout");
}
// Opaque_1415cc240_img1E8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cc240_img1E8;
// Opaque_1415cc240_outSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cc240_outSlot;
// Opaque_1415cc240_tempSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415cc240_tempSlot;
namespace {
// Struct_1415cc240_curBtn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cc240_curBtn {
    unsigned char _pad_0[0x68];
    void* label;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_curBtn) == 0x70, "Struct_1415cc240_curBtn layout");
}
namespace {
// Struct_1415cc240_valSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cc240_valSlot {
    void* content;                        // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x14];
    void* sizer;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_valSlot) == 0x30, "Struct_1415cc240_valSlot layout");
}
// Opaque_1415c9cc0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c9cc0_ctx;
// Opaque_1415c9b00_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c9b00_unusedArg;
// Opaque_1415c9a40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c9a40_ctx;
namespace {
// Struct_1415cc240_arr70: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cc240_arr70 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_arr70) == 0x18, "Struct_1415cc240_arr70 layout");
}
namespace {
// Struct_1415cc240_bs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cc240_bs {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned int textLength;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1415cc240_bs) == 0x10, "Struct_1415cc240_bs layout");
}
namespace {
// Struct_1415cc240_s148_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415cc240_s148::unk58; class not known)
struct Struct_1415cc240_s148_unk58 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415cc240_s148_unk58) == 0x10, "Struct_1415cc240_s148_unk58 layout");
}
namespace {
// Struct_1415cc240_s148: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cc240_s148 {
    Struct_1415cc240_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    Struct_1415cc240_s148_unk58* items;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_s148) == 0x60, "Struct_1415cc240_s148 layout");
}
namespace {
// Struct_1415cc240_img1D0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cc240_img1D0 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415cc240_img1D0) == 0x20, "Struct_1415cc240_img1D0 layout");
}
namespace {
// Struct_1415cc240_btn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cc240_btn {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char topLeft[0x8];           // 0C  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x3C];
    float buttonValue;                        // 58  src: GUESS (low)
    float unk5C;                        // 5C
    unsigned char _pad_60[0x8];
    void* label;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cc240_btn) == 0x70, "Struct_1415cc240_btn layout");
}
namespace {
// Struct_1415cc240_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cc240_item {
    void* saleWidget;                        // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char bounds[0x8];           // 14  src: GUESS (medium)
    unsigned char boundsBottomRight[0x8];           // 1C  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* textSizer;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1415cc240_item) == 0x30, "Struct_1415cc240_item layout");
}
namespace {
struct BSStr;
struct Elem16 {
    void* a;
    void* b;
};
struct IAllocatorFunctor_1415cc240 {
    void* vt;
    void* alloc;
};
struct RefCountObj;
struct Str;
struct Rect {
    float v[4];
};
struct Rect16 {
    float v[4];
};
struct Fn;
struct Bar;
typedef unsigned long long u64;

struct StdStr {
    char buf[16];
    uint64_t len;
    uint64_t cap;
};

struct Func64 {
    void* vt;
    void* fn;
    void* obj;
    uint64_t pad[4];
    void* self;
};
}
extern "C" char DAT_141b58020[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_141b58118[];
extern "C" char vtbl_141b58240[];
extern "C" char vtbl_141b582f0[];
extern "C" char vtbl_141b58368[];
extern "C" char vtbl_141b58418[];
extern "C" __m128 DAT_141b5c180;
extern "C" __m128 DAT_141b5c1d0;
extern "C" __m128 DAT_141b5c260;
extern "C" __m128 DAT_141b5c2e0;
extern "C" __m128 DAT_141b5c320;
extern "C" __m128 DAT_141b5c330;
extern "C" __m128 DAT_141b5c400;
extern "C" __m128 DAT_141b5c550;
extern "C" __m128 DAT_141b5c590;
extern "C" __m128 DAT_141b5c660;
extern "C" __m128 DAT_141b5c680;
extern "C" __m128 DAT_141b5c6e0;
extern "C" __m128 DAT_141b5c700;
extern "C" float DAT_141b5be6c;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5becc;
extern "C" float DAT_141b5c024;
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" void SharedPtrControlBlock_Decref(void* a1);  // 14010bd30
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BSTArray_EmplaceMove(char* arr, Elem16* src) noexcept;  // 140111c10
extern "C" char* ImageScroller_ctor(char* self, UI_element* parent);  // 140118f20
extern "C" void** std_vector_void_Reallocate_insert_2cb60(long long* vec, void* pos, long long* val);  // 14012cb60
extern "C" void** std_vector_Insert_one(char* v, void** out, void** where, void** val);  // 140134150
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* UI_detailsPage_OnSale_ctor(void* self, void* parent);  // 1415c2e00
extern "C" void sub_1415c32d0(Likes* self);
extern "C" void sub_1415c5cf0(void* page);
extern "C" void sub_1415c9a40(Struct_1415c6540* self, Opaque_1415c9a40_ctx* a2, char**** a3, int a4);
extern "C" void* IDetailsPage_HandleCreationsRequest(Struct_1415c5d40* self, Opaque_1415c9b00_unusedArg* unusedArg, char**** a3, int a4);
extern "C" void sub_1415c9cc0(char* self, Opaque_1415c9cc0_ctx* a2, char**** a3, int a4);
extern "C" void UI_detailsPage_SetTextStyle(void* unused, char* obj, void* unused2, int a, int b);  // 1415cbf60
extern "C" long long* MarketplaceEvent_make_EventHandler(long long* out, unsigned a, long long* b, unsigned c);  // 1415e49d0
extern "C" UI_Text3* UI_Text3_ctor(UI_Text3* self, void* a2, Str* s, void* /*a4*/, const Rect* r);  // 1415e8bd0
extern "C" void* DescriptionBox_ctor_eb390(char* self, void* parent, unsigned a3, const __m128* a4);  // 1415eb390
extern "C" void UI_Button3_AddCallback(UI_Button3* self, Fn* src);  // 1415f1e80
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210
extern "C" char* UI_Button3_ctor(char* self, void* a2, void* a3, const Rect16* r);  // 1415f2370
extern "C" void StorageSpaceBar_InitLayout(char* self);  // 1415f3850
extern "C" Bar* StorageSpaceBar_ctor(Bar* self, UI_page* parent);  // 1415f4200
extern "C" void UIComponent_SetLabelText(UI_Text* self, const char* s);  // 1415f54c0
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
// 1415f5e30
namespace {
__forceinline void* AllocMM(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}

__forceinline void* AllocText3(void* parent, StdStr* s, __m128* r) {
    UI_Text3* p = (UI_Text3*)AllocMM(0xF8);
    if (!p)
        return nullptr;
    s->len = 0;
    s->cap = 0xF;
    s->buf[0] = 0;
    std_string_assign_0d1b0((long long*)s, str_Empty_19, 0);
    *r = kVec4_0_0_1_1;
    return UI_Text3_ctor(p, parent, (Str*)s, nullptr, (const Rect*)r);
}

__forceinline void ClearRefD8(char* obj) {
    if (*(uint8_t*)(obj + 0xBA)) {
        RefCountObj* rc = *(RefCountObj**)(obj + 0xD8);
        if (rc)
            ((void (*)(RefCountObj* self))GRefCountNTSImpl_Release)(rc);
        *(void**)(obj + 0xD8) = nullptr;
        *(uint16_t*)(obj + 0xB9) = 0;
    }
}

__forceinline char* AllocBoxSizer(void* parent, unsigned id, const __m128& rect, int orient) {
    char* p = (char*)AllocMM(0x80);
    if (!p)
        return nullptr;
    __m128 r = rect;
    ((UI_element*)p)->Construct(parent, id, (const float*)&r);
    *(uint64_t*)(p + 0x58) = 0;
    *(uint64_t*)(p + 0x60) = 0;
    *(uint64_t*)(p + 0x68) = 0;
    *(uint32_t*)(p + 0x50) = 0xF;
    *(void**)p = vtbl_141b5a398;
    *(uint32_t*)(p + 0x78) = orient;
    return p;
}

__forceinline char* AllocImage3_MM(void* parent) {
    char* p = (char*)AllocMM(0xB8);
    if (!p)
        return nullptr;
    UI_image_ctor(p, parent);
    *(void**)p = vtbl_141b59880;
    return p;
}

__forceinline char* AllocImage3_Heap(void* parent) {
    char* p = (char*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_func_0b9b0(), 0xB8, 0, false);
    if (!p)
        return nullptr;
    UI_image_ctor(p, parent);
    *(void**)p = vtbl_141b59880;
    return p;
}

__forceinline void* FindNode(void* root, uint32_t key) {
    char* cur = (char*)root;
    while (cur) {
        if (*(uint32_t*)cur == key)
            return *(void**)(cur + 0x28);
        cur = *(char**)(cur + 0x30);
    }
    return nullptr;
}

__forceinline void SetupImageTex(char* img, void* tex, float defSz) {
    *(void**)(img + 0xB0) = tex;
    float w = defSz;
    float h = defSz;
    if (tex) {
        h = *(float*)((char*)tex + 0xC);
        w = *(float*)((char*)tex + 0x8);
    }
    struct {
        uint64_t xy;
        float w;
        float h;
    } r = {0, w, h};
    (*(void (**)(void*, void*))(*(char**)img + 0x40))(img, &r);
}

__forceinline void SetParentInline(char* child, char* parent, void* expectedVtbl, void** tempSlot) {
    void* vt = *(void**)child;
    void (*fn)(void*, void*) = *(void (**)(void*, void*))((char*)vt + 0x48);
    if (vt == expectedVtbl) {
        if (parent) {
            *tempSlot = child;
            *(void**)(child + 0x30) = parent;
            char* vec = parent + 0x38;
            void** pos = *(void***)(vec + 0x8);
            if (*(void***)(vec + 0x10) == pos) {
                std_vector_void_Reallocate_insert_2cb60((long long*)vec, pos, (long long*)tempSlot);
            } else {
                *pos = child;
                *(uint64_t*)(vec + 0x8) += 8;
            }
            char* p = *(char**)(child + 0x30);
            *(void**)(child + 0x20) = *(void**)(p + 0x20);
        } else {
            *(void**)(child + 0x30) = nullptr;
            *(void**)(child + 0x20) = g_MenuManager_UpdateViewportLayout_vector_4;
        }
    } else {
        fn(child, parent);
    }
}

__forceinline void SizerAddSpacer(char* sizer, float sp) {
    void* vt = *(void**)sizer;
    void (*fn90)(void*, int) = *(void (**)(void*, int))((char*)vt + 0x90);
    if (vt == vtbl_141b5a398) {
        void (*fn70)(void*, float, float, int, int, int) = *(void (**)(void*, float, float, int, int, int))((char*)vt + 0x70);
        if (*(uint32_t*)(sizer + 0x78) == 1)
            fn70(sizer, sp, 0.0f, 0, 0, 0);
        else
            fn70(sizer, 0.0f, sp, 0, 0, 0);
    } else {
        fn90(sizer, 5);
    }
}
}

// sub_1415c73e0  name: I_DetailsPage::ProcessMessage  // src: GUESS (confidence: medium) (switches on message type, drives focus, selection, and fade state for the details page)
// sub_1415c73e0: UI menu focus, selection, and fade state handler
void UI_detailsPage::ProcessMessage(char* msg__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* msg = (clib::BSTArray<void>*)msg__p;
    SKD_FN(1415c73e0);
    UI_detailsPage* self /* src: GUESS (medium) */ = this;
    int msgType = msg->pad14;  // src: GUESS (medium)
    if (msgType == 5) {
        int prevState = self->focusedSection;  // src: GUESS (low)
        if (prevState == 1 || prevState == 3) {
            self->focusedSection = 0;
        } else if (prevState == 2) {
            goto LABEL_30;
        }

        I_detailsPage_SetFocused(self->imageScroller, true);
        int startIdx = self->selectedIndex;  // src: GUESS (low)
        int count = self->buttonCount;  // src: GUESS (low)
        if (startIdx < count) {
            UI_Button3_SetHighlighted(((char**)self->buttons.data)[startIdx], 0);
            count = self->buttonCount;
        }
        UI_Button3* child = self->authorButton;  // src: GUESS (medium)
        self->selectedIndex = count;
        UI_Button3_SetHighlighted((char*)child, 0);
        I_detailsPage_SetFocusedSlot((DetailsPageSlot*)self->imageScroller, msg->pad0C);
        goto LABEL_30;
    }

    if (msgType == 1) {
        if ((int)msg->size == 3)
            goto LABEL_42;

        I_detailsPage_SetFocused(self->imageScroller, false);
        int msgSub = msg->size;  // src: GUESS (low)
        if (msgSub == 0) {
            int curIdx = self->selectedIndex;  // src: GUESS (low)
            self->focusedSection = 0;
            int newIdx = msg->pad0C;  // src: GUESS (low)
            if (curIdx != newIdx) {
                int count2 = self->buttonCount;  // src: GUESS (low)
                if (curIdx < count2) {
                    UI_Button3_SetHighlighted(((char**)self->buttons.data)[curIdx], 0);
                    newIdx = msg->pad0C;
                    count2 = self->buttonCount;
                }
                self->selectedIndex = newIdx;
                if (newIdx < count2) {
                    UI_element* item = (UI_element*)(((char**)self->buttons.data)[newIdx]);  // src: GUESS (low)
                    if (item->enabled != 0) {
                        UI_Button3_SetHighlighted((char*)item, 1);
                    }
                }
                SendMarketplaceEvent_c1cc0(3, "UIMenuFocus", 0, 0);
                UI_Button3_SetHighlighted((char*)self->authorButton, 0);
            }
        } else if (msgSub == 2) {
            if (self->focusedSection != 3)
                SendMarketplaceEvent_c1cc0(3, "UIMenuFocus", 0, 0);
            UI_Button3* owner = self->authorButton;  // src: GUESS (medium)
            UI_Text3* target = owner->label;  // src: GUESS (low)
            owner->state = 1;
            if (target)
                UI_Text_SetColor((char*)target, owner->highlightTextColor);
            if (owner->image3)
                UI_Button3_SetFromRgba(owner, owner->highlightImageColor);
            int idx = self->selectedIndex;  // src: GUESS (low)
            int cnt = self->buttonCount;  // src: GUESS (low)
            self->focusedSection = 3;
            if (idx < cnt) {
                UI_Button3_SetHighlighted(((char**)self->buttons.data)[idx], 0);
                cnt = self->buttonCount;
            }
            self->selectedIndex = cnt;
        }
        goto LABEL_30;
    }

    if (msgType == 0xC || (int)msg->size == 3) {
    LABEL_42:
        if (self->focusedSection != 1) {
            I_detailsPage_SetFocused(self->imageScroller, false);
            self->focusedSection = 1;
        }
        DescriptionBox* fade = self->descriptionBox;  // src: GUESS (medium)
        float fadeStart = 1.0f;  // src: GUESS (low)
        float fadeTime = 0.15f;  // src: GUESS (low)
        float fadeCur = fade->brightness;  // src: GUESS (low)
        if (fadeCur == 1.0f)
            fadeTime = 0.0f;
        else
            fadeStart = fadeCur;
        fade->brightness = fadeStart;
        fade->brightnessFrom = fadeCur;
        *(float*)&fade->brightnessTo = 1.0f;
        fade->brightnessCurve = 5;
        *(uint64_t*)&fade->brightnessElapsed = 0;
        *(float*)&fade->unkE0 = fadeTime;
        int selIdx = self->selectedIndex;  // src: GUESS (low)
        if (selIdx < self->buttonCount)
            UI_Button3_SetHighlighted(((char**)self->buttons.data)[selIdx], 0);
        UI_Button3_SetHighlighted((char*)self->authorButton, 0);
        return;
    }

    if (msgType != 0xE) {
        goto LABEL_30;
    }

    {
        Struct_1415c73e0_res* res = (Struct_1415c73e0_res*)msg->data;  // src: GUESS (low)
        if (res && res->targetAlpha != 1.0f) {
            float fadeStart2 = 1.0f;  // src: GUESS (low)
            float fadeCur2 = res->fadeAlpha;  // src: GUESS (low)
            float fadeTime2 = 0.25f;  // src: GUESS (low)
            if (fadeCur2 == 1.0f)
                fadeTime2 = 0.0f;
            else
                fadeStart2 = fadeCur2;
            res->fadeAlpha = fadeStart2;
            *(uint64_t*)res->fadeElapsed = 0;
            res->previousAlpha = fadeCur2;
            res->fadeDuration = fadeTime2;
            res->targetAlpha = 1.0f;
            res->fadeEasing = 1;
        }
        return;
    }

LABEL_30:
    Struct_1415c73e0_res* res = (Struct_1415c73e0_res*)self->descriptionBox;  // src: GUESS (low)
    float blend = res->boxFadeAlpha;  // src: GUESS (low)
    res->boxFadeAlpha = 0.6f;
    res->previousBoxAlpha = blend;
    res->targetBoxAlpha = 0.6f;
    *(uint64_t*)res->boxFadeEasing = 3;
    *(uint64_t*)res->boxFadeElapsed = 0;
}

// sub_1415c78b0  name: I_detailsPage::ShowCreationsRequestError  // src: GUESS (confidence: medium) (formats failure string, shows error notification)
// Reconstructs sub_1415c78b0: formats Creations request failure string and displays error notification.
void UI_detailsPage::ShowCreationsRequestError(int errorCode /* src: GUESS (medium) */) {
    SKD_FN(1415c78b0);
    (void)((void*)this);
    StdString str;  // src: GUESS (low)
    const char* message;  // src: GUESS (medium)
    u64 length;  // src: GUESS (medium)
    switch (errorCode) {
    case -12:
        length = 0x24;
        message = str_CreationsRequestFailNotEnoughCredits;
        break;
    case -11:
        length = 0x29;
        message = str_CreationsRequestFailModCannotBeDownloaded;
        break;
    case -10:
        length = 0x21;
        message = str_CreationsRequestFailPurchaseError;
        break;
    case -9:
        length = 0x24;
        message = str_CreationsRequestFailNetworkException;
        break;
    case -8:
        length = 0x18;
        message = str_CreationsRequestFailData;
        break;
    case -7:
        length = 0x19;
        message = str_CreationsRequestFailLogic;
        break;
    case -6:
        length = 0x1A;
        message = str_CreationsRequestFailMemory;
        break;
    case -4:
        length = 0x1F;
        message = str_CreationsRequestFailPermissions;
        break;
    case -3:
        length = 0x1D;
        message = str_CreationsRequestFailIoBadData;
        break;
    case -2:
        length = 0x1D;
        message = str_CreationsRequestFailIoNoSpace;
        break;
    case -1:
        message = str_CreationsRequestFailNetwork;
        length = 0x1B;
        break;
    default:
        message = str_CreationsRequestFailUnknown;
        length = 0x1B;
        break;
    }
    std_string_assign_0d1b0((long long*)&str, message, length);  // src: GUESS (low)
    const char* text = str.buf;  // src: GUESS (high)
    if (str.res >= 0x10)
        text = str.ptr;
    u64* internedKey = StringInternMap_GetOrInsert(text);  // src: GUESS (medium)
    __m128 msg;  // src: GUESS (medium)
    _mm_storeu_ps((float*)&msg, kVec4_1220_680_2620_1480);
    if (g_UI_DialogMessage_dtor_pUI_DialogMessage == 0) {
        UIMessageManager_CreateDialogMessage(&msg, internedKey);
    }
}

// sub_1415c7ab0  name: I_detailsPage::ResetSelection  // src: GUESS (confidence: medium) (deselects the button at the current index, resets index to 0, then selects slot 0 via SetComponentMo)
void UI_detailsPage::ResetSelection() {
    SKD_FN(1415c7ab0);
    UI_detailsPage* self /* src: GUESS (medium) */ = this;
    self->downloadProgressBar->isVisible = 0;
    I_detailsPage_SetFocused(self->imageScroller, 0);
    unsigned slotIndex = self->selectedIndex;  // src: GUESS (low) index into the 4-entry table at +0x70
    if ((int)slotIndex < 4)
        UI_Button3_SetHighlighted(*(char**)((char*)self->buttons.data + 8 * slotIndex), 0);
    Struct_1415c7ab0_slots* slots = (Struct_1415c7ab0_slots*)self->buttons.data;  // src: GUESS (medium) pointer array at +0x70
    self->selectedIndex = 0;
    UI_Button3_SetHighlighted((char*)slots->firstButton, 1);
}

// sub_1415c7b20  name: I_detailsPage::HandleEvent  // src: GUESS (confidence: medium) (switches on event code at event+0x14, handles scroll-style subcodes on a list, forwards code 1 to a )
// Dispatch on event code in a2 (UI menu state transitions, tail-calls into helpers).
char UI_detailsPage::HandleEvent(Struct_1415c7b20* event /* src: GUESS (medium) */, Opaque_1415c7b20_a3* a3, Opaque_1415c7b20_a4* a4) {
    SKD_FN(1415c7b20);
    int value;  // src: GUESS (low)
    DetailsPageEntry* list;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    DetailsPageEntry* list2;  // src: GUESS (medium)
    int count2;  // src: GUESS (medium)
    int limit;  // src: GUESS (medium)
    value = event->unk14;
    if (value == 5) {
        // Code 5: change state to 2 unless already there, remembering the previous state.
        if (this->focusedSection != 2) {
            ImageScroller_SetCompact(this->imageScroller, 0);
            this->unk8C = this->focusedSection;
            this->focusedSection = 2;
            SendMarketplaceEvent_c1cc0(3, str_UIMenuOK, 0, 0);
            return value;
        }
        return value;
    }
    if (value == 0xE) {
        // Code 0xE: list scrolling, subcode in event+0x18 (2 = step back, 3 = step forward).
        value = event->unk18;
        if (value != 2)
            goto L97;
        list = this->imageScroller;
        index = 0;
        count = list->state;
        value = count - 1;
        if (value > 0)
            index = value;
        if (index == (unsigned)count)
            return value;
        I_detailsPage_SetFocusedSlot((DetailsPageSlot*)list, index);
    L97:
        value = event->unk18;
        if (value != 3)
            return value;
        list2 = this->imageScroller;
        count2 = list2->state;
        limit = (int)list2->flags - 1;
        value = count2 + 1;
        if (value < limit)
            limit = value;
        if (limit == count2)
            return value;
        return I_detailsPage_SetFocusedSlot((DetailsPageSlot*)list2, limit);
    }
    // Code 1 with a valid target forwards the event to UI_Button3::Activate.
    if (value == 1 && event->unk00)
        return UI_Button3_Activate(event->unk00, event, a3);
    return value;
}

// sub_1415c7c10  name: I_detailsPage::HitTest  // src: GUESS (confidence: medium) (bounds-checks pos against self rect, dispatches virtual hit-tests to children, writes result record)
// Hit-test dispatch over child widgets (ImageScroller special-case); writes result record to a3.
char UI_detailsPage::HitTest(float* pos /* src: GUESS (high) */, Opaque_1415c7c10_result__p* result__p /* src: GUESS (high) */) {
    clib::BSTArray<void>* result = (clib::BSTArray<void>*)result__p;
    SKD_FN(1415c7c10);
    float posY;  // src: GUESS (medium)
    DetailsPageEntry* child;  // src: GUESS (medium)
    void* childFn;  // src: GUESS (medium)
    unsigned int childCount;  // src: GUESS (medium)
    float posY2;  // src: GUESS (medium)
    DetailsPageEntry* item;  // src: GUESS (medium)
    unsigned long long entryIndex;  // src: GUESS (medium)
    Struct_1415c7ab0_slots* entry;  // src: GUESS (medium)

    // Reject points outside this widget's rect (x: +0xC..+0x14, y: +0x10..+0x18).
    if (pos[0] > this->right) goto LABEL_37;
    if (pos[0] < this->left) goto LABEL_37;
    posY = pos[1];
    if (posY > this->bottom || posY < this->top) goto LABEL_37;
    if (((VFn0)(*(void**)(*(char**)this->bottomBar + 0x20)))(this->bottomBar)) {
        result->size = 1;
        return 1;
    }
    child = this->imageScroller;
    childFn = ((Struct_1415c7c10_vtable*)child->vtable)->unk20;
    // Generic child: delegate the hit-test and stop on success.
    if ((char*)child->vtable != ImageScroller_vftable) {
        if (((VFn2)childFn)(child, pos, result)) return 1;
        goto LABEL_28;
    }
    // ImageScroller special-case: same rect test on the child, then its sub-widgets.
    childCount = child->flags;
    if (!childCount) goto LABEL_28;
    if (pos[0] > child->boundsRight) goto LABEL_28;
    if (pos[0] < child->boundsLeft) goto LABEL_28;
    posY2 = pos[1];
    if (posY2 > child->boundsBottom || posY2 < child->boundsTop) goto LABEL_28;
    if (childCount > 5 || child->isWholeScreen) {
        if (((VFn3)(*(void**)(*(char**)(child->leftArrow) + 0x20)))(child->leftArrow, pos, result, childFn))
            return 1;
        if (((VFn2)(*(void**)(*(char**)(child->rightArrow) + 0x20)))(child->rightArrow, pos, result))
            return 1;
    }
    item = (DetailsPageEntry*)((char**)child->unk58)[child->state];
    if (child->isWholeScreen) {
        result->data = item->unk58;
    LABEL_20:
        result->pad0C = child->state;
        return 1;
    }
    if (((VFn3)(((Struct_1415c7c10_vtable*)item->vtable)->unk20))(item, pos, result, childFn))
        goto LABEL_20;
    // Scan the child's entries, skipping the one at index +0x90.
    entryIndex = 0;
    if (!child->flags) goto LABEL_28;
    for (;;) {
        if (child->state != (unsigned int)entryIndex) {
            entry = (Struct_1415c7ab0_slots*)((char**)child->unk58)[entryIndex];
            if (((VFn2)(entry->firstButton->unk20))(entry, pos, result))
                break;
        }
        entryIndex = (unsigned int)(entryIndex + 1);
        if ((unsigned int)entryIndex >= child->flags) goto LABEL_28;
    }
    result->pad0C = entryIndex;
    return 1;

LABEL_28:
    // Fallback: try self's sub-widgets (+0x138, +0x160, +0x100) unless mode 2 is set.
    if ((unsigned int)this->focusedSection != 2) {
        if (((VFn2)(*(void**)(*(char**)this->buttonListSizer + 0x20)))(this->buttonListSizer, pos, result)) {
            result->size = 0;
            return 1;
        }
        if (((VFn2)(*(void**)(*(char**)this->headerSizer + 0x20)))(this->headerSizer, pos, result)) {
            result->size = 2;
            return 1;
        }
        if (((VFn2)(*(void**)(*(char**)this->descriptionBox + 0x20)))(this->descriptionBox, pos, result)) {
            result->size = 3;
        } else {
            result->data = this;
            result->pad14 = this->unk50;
        }
        return 1;
    }
LABEL_37:
    // Miss: clear the result record.
    result->data = 0;
    result->pad14 = 0x10;
    return 0;
}

// sub_1415c86e0  name: I_detailsPage::Shutdown  // src: GUESS (confidence: medium) (Calls slot-2 vcall on about a dozen subobjects at self+0x58..0x1e8, then tail-returns one; reads lik)
// sub_1415c86e0: teardown of subsystem objects at this+0x58..0x1e8; list lookup for tag 5, then tail vcall.
long long UI_detailsPage::Shutdown() {
    SKD_FN(1415c86e0);
    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (medium) list head, walked for tag 5
    UIImageTextureSlot* tagEntry;  // src: GUESS (medium) entry payload found for tag 5, or null
    DownloadProgressBar* handler;  // src: GUESS (low) object at self+0x188 whose vtable is checked
    void (*vcall)(void*);  // src: GUESS (low) cached vtable slot 2 of handler
    long long ret;  // src: GUESS (medium) result of the slot-2 call at self+0x58
    __m128i key = *(const __m128i*)kVec4_70_1086_1920_1093;  // src: GUESS (low) lookup key copied from a global
    if (node) {
        while (node->id != 5) {
            node = node->next;
            if (!node) goto L4;
        }
        tagEntry = node->data;
    } else {
    L4:
        tagEntry = 0;
    }
    DrawMenuImage(&key, (void**)tagEntry);
    (*(void (**)(void*))(*(char**)this->itemImage + 0x10))(this->itemImage);
    (*(void (**)(void*))(*(char**)this->unk1B0 + 0x10))(this->unk1B0);
    (*(void (**)(void*))(*(char**)this->storageSpaceBar + 0x10))(this->storageSpaceBar);
    (*(void (**)(void*))(*(char**)this->selectionMarker + 0x10))(this->selectionMarker);
    this->galleryLabel->vf2();
    this->titleText->vf2();
    if (this->unk92) {
        handler = this->downloadProgressBar;
        vcall = (void (*)(void*))(*(void***)handler)[2];
        // Known singleton type: release its two members directly instead of the generic vcall.
        if (*(char**)handler == DownloadProgressBar_vftable) {
            if (handler->isVisible) {
                (*(void (**)(void*))(*(char**)handler->backgroundImage + 0x10))(handler->backgroundImage);
                handler->fillImage->vf2();
            }
        } else {
            vcall(this->downloadProgressBar);
        }
    }
    (*(void (**)(void*))(*(char**)this->buttonListSizer + 0x10))(this->buttonListSizer);
    this->descriptionBox->vf2();
    (*(void (**)(void*))(*(char**)this->headerSizer + 0x10))(this->headerSizer);
    ((void (*)(void* obj, bool flag))ImageScroller_SetCompact)(this->imageScroller, this->focusedSection != 2);
    if (this->focusedSection == 2)
        (*(void (**)(void*))((Struct_1415c86e0_vtable*)this->imageScroller->vtable)->unk10)(this->imageScroller);
    ret = (*(long long (**)(void*))(*(char**)this->bottomBar + 0x10))(this->bottomBar);
    // Tail call: the object at self+0x190 is released only when the state at self+0x88 is not 2.
    if (this->focusedSection != 2)
        return (*(long long (**)(void*))((Struct_1415c86e0_vtable*)this->imageScroller->vtable)->unk10)(this->imageScroller);
    return ret;  // src: GUESS (low)
}

// sub_1415c8860  name: I_detailsPage::RefreshDisplay  // src: GUESS (confidence: medium) (Folder is I_detailsPage; body sets visibility, rects, sizer children, and text colors on the page's )
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415c8860: updates UI elements, layout sizers, and text formatting for a menu screen
void UI_detailsPage::RefreshDisplay(float alpha /* src: GUESS (medium) */) {
    SKD_FN(1415c8860);
    UIImageListMenu_UpdateImageLayout(this->imageScroller, alpha, this->shownItem);

    Struct_1415c8860_v45* owner = (Struct_1415c8860_v45*)this->shownItem;  // src: GUESS (medium)
    bool vis = ((int)this->selectedIndex == 1) && (this->focusedSection == 0) && (owner->isOwned != 0 || owner->price == 0) && (owner->unkDE == 0);

    Opaque_1415c8860_img0* img0 = (Opaque_1415c8860_img0*)((Struct_1415c8860_unk180*)this->storageSpaceBar)->image;
    UIImage_SetVisible(img0, vis);

    void* obj180 = this->storageSpaceBar;
    (*(void(__fastcall**)(void*, float))(*(uint64_t*)obj180 + 0x18))(obj180, alpha);

    Struct_1415c8860_layoutRect* layoutRect = (Struct_1415c8860_layoutRect*)&this->titleScrollOffset;  // src: GUESS (low)
    AnimatedFloat_Update((char*)layoutRect, alpha);

    void* obj58_70 = ((Struct_1415c8860_unk58*)this->bottomBar)->sizer;
    (*(void(__fastcall**)(void*))(*(uint64_t*)obj58_70 + 0xB0))(obj58_70);

    void* obj58 = this->bottomBar;
    (*(void(__fastcall**)(void*, float))(*(uint64_t*)obj58 + 0x18))(obj58, alpha);

    __m128 rectTmp = kVec4_65_150_1940_350;
    UI_Text3* objD8 = this->titleText;
    objD8->vf8(&rectTmp);

    UIImageTextureSlot* textureSlot = (UIImageTextureSlot*)RecordCache_GetTexture(((Struct_1415c8860_unk68*)this->shownItem)->textureKey);
    Struct_1415c8860_obj1A8* obj1A8 = (Struct_1415c8860_obj1A8*)this->itemImage;
    obj1A8->textureSlot = (long long)textureSlot;

    float w = 50.0f;
    float h = 50.0f;
    if (textureSlot) {
        h = textureSlot->height;
        w = textureSlot->width;
    }
    float rect142[4] = {0.0f, 0.0f, w, h};
    (*(void(__fastcall**)(void*, float*))(obj1A8->unk00 + 0x40))(obj1A8, rect142);

    rectTmp = kVec4_451_448_1489_1032;
    UIImage_SetRect(this->itemImage, &rectTmp, 451.0f, 448.0f, 1489.0f, 1032.0f);
    UIImage_SetVisible(this->itemImage, true);
    UIImage_SetVisible(this->unk1B0, false);

    Struct_1415c8860_v45* itemInfo = (Struct_1415c8860_v45*)this->shownItem;
    if (itemInfo->unkD5 || itemInfo->unkE5) {
        Struct_1415c8860_node* node = (Struct_1415c8860_node*)g_pPictureRecord;
        Struct_1415c8860_val* val = nullptr;
        while (node) {
            if (*(int*)node == 1) {
                val = node->picture;
                break;
            }
            node = node->next;
        }
        Struct_1415c8860_obj1E0* obj1E0 = (Struct_1415c8860_obj1E0*)this->authorIcon;
        obj1E0->texture = val;
        float pictureWidth = 50.0f;
        float pictureHeight = 50.0f;
        if (val) {
            pictureHeight = val->pictureHeight;
            pictureWidth = val->pictureWidth;
        }
        rect142[0] = 0.0f;
        rect142[1] = 0.0f;
        rect142[2] = pictureWidth;
        rect142[3] = pictureHeight;
        (*(void(__fastcall**)(void*, float*))(*(uint64_t*)obj1E0 + 0x40))(obj1E0, rect142);
    } else if (itemInfo->unkD4) {
        Struct_1415c8860_node* node = (Struct_1415c8860_node*)g_pPictureRecord;
        void* val = nullptr;
        while (node) {
            if (*(int*)node == 0x13) {
                val = node->picture;
                break;
            }
            node = node->next;
        }
        UI_image_SetTexture(this->authorIcon, val);
    }

    rectTmp = kVec4_Neg5_Neg4_54_55;
    UIImage_SetRect(this->authorIcon, &rectTmp, -5.0f, -4.0f, 54.0f, 55.0f);

    Struct_1415c8860_v45* itemRecord = (Struct_1415c8860_v45*)this->shownItem;
    if (itemRecord->unkD5 || itemRecord->unkE5 || itemRecord->unkD4) {
        void* target = this->authorIcon;
        uint64_t* sizer = (uint64_t*)this->authorSizer;
        Struct_1415c8860_found* found = nullptr;
        if ((void*)*sizer == (void*)vtbl_141b5a398) {
            void*** cur = (void***)sizer[0xB];
            size_t count = (sizer[0xC] - (uint64_t)cur) >> 3;
            for (size_t idx = 0; idx < count; ++idx, ++cur) {
                if (**cur == target) {
                    found = (Struct_1415c8860_found*)*cur;
                    break;
                }
            }
        } else {
            found = (Struct_1415c8860_found*)(*(char*(__fastcall**)(void*, void*))(*sizer + 0xD8))(sizer, target);
        }
        found->itemFlags &= ~0x800u;
    } else {
        void* target = this->authorIcon;
        uint64_t* sizer = (uint64_t*)this->authorSizer;
        Struct_1415c8860_found* found = nullptr;
        if ((void*)*sizer == (void*)vtbl_141b5a398) {
            void*** cur = (void***)sizer[0xB];
            size_t count = (sizer[0xC] - (uint64_t)cur) >> 3;
            for (size_t idx = 0; idx < count; ++idx, ++cur) {
                if (**cur == target) {
                    found = (Struct_1415c8860_found*)*cur;
                    break;
                }
            }
        } else {
            found = (Struct_1415c8860_found*)(*(char*(__fastcall**)(void*, void*))(*sizer + 0xD8))(sizer, target);
        }
        found->itemFlags |= 0x800u;
    }

    __m128 childRect = kVec4_0_0_55_55;
    unsigned childIndex = 0;
    ScrapArrayGuard guard;
    guard.push(this->bookmarkRowIcon);
    guard.push(this->priceRowIcon);
    guard.push(this->unk1C8);
    guard.push(this->unk1D0);

    Ctx ctx;
    ctx.arr = &guard.arr;
    ctx.idx = &childIndex;
    ctx.rect = (float*)&childRect;

    Struct_1415c8860_v45* itemState = (Struct_1415c8860_v45*)this->shownItem;
    float alpha30 = 0.30000001f;
    if (itemState->unkE8) {
        SetupChildImageFromSource(&ctx, 4, 1.0f);
    } else {
        SetupChildImageFromSource(&ctx, 3, itemState->unkD9 ? 1.0f : alpha30);
    }

    Struct_1415c8860_v45* itemStatus = (Struct_1415c8860_v45*)this->shownItem;
    if (!itemStatus->isOwned && (itemStatus->price || itemStatus->unkE8)) {
        SetupChildImageFromSource(&ctx, 0, ((int)this->selectedIndex == 1) ? 1.0f : alpha30);
        uint32_t col = ((int)this->selectedIndex == 1 && !this->unk208) ? 0xFFFFFFFFu : 0x66FFFFFFu;
        UI_Text3* priceLabel = this->priceText;
        if (priceLabel->textColor != col) {
            if (priceLabel->debugText)
                GRefCountNTSImpl_Release(priceLabel->debugText);
            priceLabel->debugText = nullptr;
            priceLabel->textColor = col;
        }
    } else if (this->buttonCount > 1) {
        SetupChildImageFromSource(&ctx, 10, itemStatus->unkDE ? 1.0f : alpha30);
        UI_Text3* priceLabel = this->ownedText;
        uint32_t col = ((char*)this->shownItem)[0xDE] ? 0xFFFFFFFFu : 0x66FFFFFFu;
        if (priceLabel->textColor != col) {
            if (priceLabel->debugText)
                GRefCountNTSImpl_Release(priceLabel->debugText);
            priceLabel->debugText = nullptr;
            priceLabel->textColor = col;
        }
    } else {
        UIImage_SetVisible(this->priceRowIcon, false);
        ++childIndex;
    }

    Struct_1415c8860_v45* itemPricing = (Struct_1415c8860_v45*)this->shownItem;
    if (itemPricing->price > 0 && itemPricing->isOwned) {
        UI_Text3* ownedLabel = this->priceText;
        if (ownedLabel->textColor != 0xFFFFFFFFu) {
            if (ownedLabel->debugText)
                GRefCountNTSImpl_Release(ownedLabel->debugText);
            ownedLabel->debugText = nullptr;
            ownedLabel->textColor = 0xFFFFFFFFu;
        }
    }

    if (!*(char*)&this->unk90) {
        Struct_1415c8860_v45* itemLocked = (Struct_1415c8860_v45*)this->shownItem;
        if (itemLocked->unkDE) {
            SetupChildImageFromSource(&ctx, 8, itemLocked->unkE1 ? 1.0f : alpha30);
        }
    }

    MarketplaceContent* marketItem = (MarketplaceContent*)this->shownItem;
    if (!((char*)marketItem)[0xE8] && marketItem->ReleaseScrapEntries()) {
        SetupChildImageFromSource(&ctx, 4, 1.0f);
    }

    for (; childIndex < guard.arr.size; ++childIndex) {
        Struct_1415c8860_item* item = (Struct_1415c8860_item*)guard.arr.data[childIndex];
        item->unk9C = 0;
        UIImage_SetVisible(guard.arr.data[childIndex], false);
    }

    float* rectValues = (float*)&childRect;
    rect142[0] = rectValues[0];
    rect142[1] = rectValues[1];
    rect142[2] = rectValues[2];
    rect142[3] = rectValues[3];
    UIImage_SetRect(this->unk1C8, (__m128*)rect142, rect142[0], rect142[1], rect142[2], rect142[3]);

    for (int i = 0; i < (int)this->buttons.size; ++i) {
        char* btn = ((char**)this->buttons.data)[i];
        bool bvis = i < this->buttonCount;
        if (*(void**)btn == (void*)vtbl_141b59cc8) {
            btn[8] = bvis;
        } else {
            (*(void(__fastcall**)(void*, bool))(*(uint64_t*)btn + 0x28))(btn, bvis);
        }
        uint64_t* btn2 = ((uint64_t**)this->buttons.data)[i];
        if ((void*)*btn2 == (void*)vtbl_141b59cc8) {
            for (size_t j = 0; j < ((btn2[8] - btn2[7]) >> 3); ++j) {
                void* child = ((void**)btn2[7])[j];
                (*(void(__fastcall**)(void*, float))(*(uint64_t*)child + 0x18))(child, alpha);
            }
        } else {
            (*(void(__fastcall**)(void*, float))(*btn2 + 0x18))(btn2, alpha);
        }
    }

    void* sizer138 = this->buttonListSizer;
    (*(void(__fastcall**)(void*))(*(uint64_t*)sizer138 + 0xB0))(sizer138);
    uint64_t* sizer138_2 = (uint64_t*)this->buttonListSizer;
    if ((void*)*sizer138_2 == (void*)vtbl_141b5a398) {
        for (size_t k = 0; k < ((sizer138_2[8] - sizer138_2[7]) >> 3); ++k) {
            void* child = ((void**)sizer138_2[7])[k];
            (*(void(__fastcall**)(void*, float))(*(uint64_t*)child + 0x18))(child, alpha);
        }
    } else {
        (*(void(__fastcall**)(void*, float))(*sizer138_2 + 0x18))(sizer138_2, alpha);
    }

    void* sizer160 = this->headerSizer;
    (*(void(__fastcall**)(void*))(*(uint64_t*)sizer160 + 0xB0))(sizer160);
    uint64_t* sizer160_2 = (uint64_t*)this->headerSizer;
    if ((void*)*sizer160_2 == (void*)vtbl_141b5a398) {
        for (size_t m = 0; m < ((sizer160_2[8] - sizer160_2[7]) >> 3); ++m) {
            void* child = ((void**)sizer160_2[7])[m];
            (*(void(__fastcall**)(void*, float))(*(uint64_t*)child + 0x18))(child, alpha);
        }
    } else {
        (*(void(__fastcall**)(void*, float))(*sizer160_2 + 0x18))(sizer160_2, alpha);
    }

    UIImage_SetVisible(this->selectionMarker, false);

    int selectedIndex = this->selectedIndex;
    if (selectedIndex < this->buttonCount && this->focusedSection == 0) {
        float highlightLeft = ((Struct_1415c8860_unk138*)this->buttonListSizer)->positionX - 56.0f;
        float highlightRight = highlightLeft + 50.0f;
        Struct_1415c8860_item* item = (Struct_1415c8860_item*)((char**)this->buttons.data)[selectedIndex];
        float y = item->offsetY;
        for (Struct_1415c8860_p* p = item->parent; p; p = p->parent)
            y += p->offsetY;
        float highlightTop = y + 5.0f;
        float highlightBottom = highlightTop + 55.0f;
        rect142[0] = highlightLeft;
        rect142[1] = highlightTop;
        rect142[2] = highlightRight;
        rect142[3] = highlightBottom;
        UIImage_SetRect(this->selectionMarker, (__m128*)rect142, highlightLeft, highlightTop, highlightRight, highlightBottom);
        UIImage_SetVisible(this->selectionMarker, true);
    } else if (this->focusedSection == 3) {
        UI_Button3* item = this->authorButton;
        float x = item->left;
        char* chainItem = ((char*)item->button3);
        for (Struct_1415c8860_p* p = (Struct_1415c8860_p*)chainItem; p; p = p->parent)
            x += p->offsetX;
        float highlightLeft = x - 45.0f;
        float highlightRight = highlightLeft + 43.0f;
        float y = item->top;
        for (Struct_1415c8860_p* p = (Struct_1415c8860_p*)chainItem; p; p = p->parent)
            y += p->offsetY;
        float highlightTop = y + 8.0f;
        float highlightBottom = highlightTop + 49.5f;
        rect142[0] = highlightLeft;
        rect142[1] = highlightTop;
        rect142[2] = highlightRight;
        rect142[3] = highlightBottom;
        UIImage_SetRect(this->selectionMarker, (__m128*)rect142, highlightLeft, highlightTop, highlightRight, highlightBottom);
        UIImage_SetVisible(this->selectionMarker, true);
    }

    UI_Text3* obj198 = this->galleryLabel;
    float titleWidth = (*(float(__fastcall**)(void*))(*(uint64_t*)obj198 + 0x58))(obj198);
    float titleY = this->imageScroller->unk98 - 300.0f;
    obj198 = this->galleryLabel;
    rect142[0] = 65.0f;
    rect142[1] = titleY;
    rect142[2] = titleWidth + 115.0f;
    rect142[3] = titleY + 140.0f;
    obj198->vf8(rect142);

    if (this->unk118) {
        UI_Text3* textD8 = this->titleText;
        float textWidth = (*(float(__fastcall**)(void*))(*(uint64_t*)textD8 + 0x58))(textD8);
        float animTime = this->unk12C;
        if ((animTime <= 0.0f || (animTime - this->titleScrollElapsed) == 0.0f) && this->titleScrollTarget == 0.0f) {
            float scrollStep = textWidth * 0.0040000002f;
            float diff = textWidth - 1400.0f;
            float scrollPos = *(float*)layoutRect;
            float scrollTarget;
            if (scrollPos == diff) {
                scrollStep = 0.0f;
                scrollTarget = diff;
            } else if (scrollStep > 0.0f) {
                scrollTarget = scrollPos;
            } else {
                scrollTarget = diff;
            }
            ((float*)layoutRect)[0] = scrollTarget;
            ((float*)layoutRect)[1] = scrollPos;
            *(float*)&layoutRect->targetOffset = diff;
            layoutRect->easingMode = 0;
            ((float*)layoutRect)[6] = 2.0f;
            ((float*)layoutRect)[4] = scrollStep;
            layoutRect->elapsedTime = 0;
        } else if (animTime <= 0.0f || (animTime - this->titleScrollElapsed) == 0.0f) {
            float easeStep = 0.01f;
            float scrollOffset = *(float*)layoutRect;
            float v11_2 = 0.0f;
            if (scrollOffset == 0.0f) {
                easeStep = 0.0f;
            } else {
                v11_2 = scrollOffset;
            }
            ((float*)layoutRect)[0] = v11_2;
            ((float*)layoutRect)[1] = scrollOffset;
            *(uint64_t*)layoutRect->targetOffset = 0;
            ((float*)layoutRect)[6] = 1.5f;
            ((float*)layoutRect)[4] = easeStep;
            layoutRect->elapsedTime = 0;
        }

        UI_Text3* titleText = this->titleText;
        float y1_d8 = titleText->bottom;
        float x0_d8 = 50.0f - *(float*)layoutRect;
        rect142[0] = x0_d8;
        rect142[1] = 155.0f;
        rect142[2] = x0_d8 + textWidth;
        rect142[3] = y1_d8;
        titleText->vf8(rect142);

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        uint32_t* layoutRecord = (uint32_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x34, 0, false);
        if (layoutRecord) {
            const uint32_t* src = (const uint32_t*)g_MenuManager_UpdateViewportLayout_vector_4;
            layoutRecord[0] = src[0];
            layoutRecord[1] = src[1];
            layoutRecord[2] = src[2];
            layoutRecord[3] = src[3];
            layoutRecord[4] = src[4];
            layoutRecord[5] = src[5];
            layoutRecord[12] = src[12];
            layoutRecord[6] = src[6];
            layoutRecord[7] = src[7];
            layoutRecord[8] = src[8];
            layoutRecord[9] = src[9];
            ((float*)layoutRecord)[10] = ((const float*)src)[10];
            ((float*)layoutRecord)[11] = ((const float*)src)[11];
        } else {
            layoutRecord = nullptr;
        }
        layoutRecord[6] = 0x19;
        layoutRecord[7] = 0x4B;
        layoutRecord[8] = 0x3B6;
        layoutRecord[9] = 0x190;
        layoutRecord[12] |= 4u;

        UI_Text3* textNode = this->titleText;
        if ((void*)*(uint64_t*)textNode == (void*)vtbl_141b599b8) {
            textNode->viewport = (uint64_t)layoutRecord;
            for (int idx = 0; (size_t)idx < ((textNode->childrenEnd - (uint64_t)textNode->childrenBegin) >> 3); ++idx) {
                void* ch = ((void**)textNode->childrenBegin)[idx];
                (*(void(__fastcall**)(void*, void*))(*(uint64_t*)ch + 0x50))(ch, layoutRecord);
            }
        } else {
            (*(void(__fastcall**)(void*, void*))(*(uint64_t*)textNode + 0x50))(textNode, layoutRecord);
        }
    } else {
        UI_Text3* plainTextNode = this->titleText;
        if ((void*)*(uint64_t*)plainTextNode == (void*)vtbl_141b599b8) {
            plainTextNode->viewport = (uint64_t)g_MenuManager_UpdateViewportLayout_vector_4;
            for (int idx = 0; (size_t)idx < ((plainTextNode->childrenEnd - (uint64_t)plainTextNode->childrenBegin) >> 3); ++idx) {
                void* ch = ((void**)plainTextNode->childrenBegin)[idx];
                (*(void(__fastcall**)(void*, void*))(*(uint64_t*)ch + 0x50))(ch, g_MenuManager_UpdateViewportLayout_vector_4);
            }
        } else {
            (*(void(__fastcall**)(void*, void*))(*(uint64_t*)plainTextNode + 0x50))(plainTextNode, g_MenuManager_UpdateViewportLayout_vector_4);
        }
    }

    Struct_1415c8860* saleState = this->saleDisplay;
    if (saleState && saleState->unk78) {
        UI_Text3* priceText = this->priceText;
        float priceWidth = priceText->right - priceText->left;
        float out1[2], out2[2], out3[2];
        float priceHeight;
        if (priceText->isUpperCase) {
            void* str = &priceText->upperText;
            if (priceText->upperCaseTextCapacity >= 0x10)
                str = *(void**)str;
            MeasureTextExtent(g_pGFxDrawTextManager, out1, str, priceWidth, (const TC*)&priceText->textColor);
            priceHeight = out1[1];
        } else {
            void* str = &priceText->plainText;
            if (priceText->textCapacity >= 0x10)
                str = *(void**)str;
            MeasureTextExtent(g_pGFxDrawTextManager, out2, str, priceWidth, (const TC*)&priceText->textColor);
            priceHeight = out2[1];
        }

        UI_Text3* priceTextMeasure = this->priceText;
        float pictureWidth = priceTextMeasure->right - priceTextMeasure->left;
        float measuredWidth;
        if (priceTextMeasure->isUpperCase) {
            void* str = &priceTextMeasure->upperText;
            if (priceTextMeasure->upperCaseTextCapacity >= 0x10)
                str = *(void**)str;
            MeasureTextExtent(g_pGFxDrawTextManager, out3, str, pictureWidth, (const TC*)&priceTextMeasure->textColor);
            measuredWidth = out3[0];
        } else {
            void* str = &priceTextMeasure->plainText;
            if (priceTextMeasure->textCapacity >= 0x10)
                str = *(void**)str;
            MeasureTextExtent(g_pGFxDrawTextManager, rect142, str, pictureWidth, (const TC*)&priceTextMeasure->textColor);
            measuredWidth = rect142[0];
        }

        UI_Text3* priceAnchor = this->priceText;
        float py = priceAnchor->top;
        float px = priceAnchor->left;
        for (Struct_1415c8860_p* p = (Struct_1415c8860_p*)*(char**)&priceAnchor->button3; p; p = p->parent) {
            px += p->offsetX;
            py += p->offsetY;
        }

        Struct_1415c8860* saleBox = this->saleDisplay;
        Struct_1415c8860_v132* saleRect = (Struct_1415c8860_v132*)saleBox->unk58;
        for (Struct_1415c8860_p* p = saleRect->parent; p; p = p->parent) {
            px -= p->offsetX;
            py -= p->offsetY;
        }

        float* rTmp = (float*)&rectTmp;
        *(uint64_t*)rTmp = 0;
        rTmp[2] = measuredWidth;
        rTmp[3] = 20.0f;
        if (saleRect->unk00 == (void*)vtbl_141b59880) {
            (*(uint64_t*)&saleRect->topLeft) = 0;
            saleRect->measuredWidth = measuredWidth;
            saleRect->bottomEdge = 20.0f;
        } else {
            (*(void(__fastcall**)(void*, __m128*))((uint64_t)saleRect->unk00 + 0x40))(saleRect, &rectTmp);
        }

        float cy = priceHeight * 0.5f + py;
        float cx = measuredWidth * 0.5f + px;
        float* saleRectFloats = (float*)saleBox->unk58;
        if (*(void**)saleRectFloats == (void*)vtbl_141b59880) {
            float highlightBottom = saleRectFloats[6];
            float highlightTop = saleRectFloats[4];
            float highlightRight = saleRectFloats[5];
            float highlightLeft = saleRectFloats[3];
            float dy = cy - (highlightTop + highlightBottom) * 0.5f;
            float dx = cx - (highlightLeft + highlightRight) * 0.5f;
            saleRectFloats[3] = highlightLeft + dx;
            saleRectFloats[5] = highlightRight + dx;
            saleRectFloats[4] = highlightTop + dy;
            saleRectFloats[6] = highlightBottom + dy;
        } else {
            (*(void(__fastcall**)(void*, float, float))(*(uint64_t*)saleRectFloats + 0x38))(saleRectFloats, cx, cy);
        }
        saleBox->unk78 = 0;
    }

    DescriptionBox* obj100 = this->descriptionBox;
    (*(void(__fastcall**)(void*, float))(*(uint64_t*)obj100 + 0x18))(obj100, alpha);
}

// sub_1415ca750  name: I_detailsPage::ResetButtons  // src: GUESS (confidence: low) (loops four slots at self+0x70, resets UI_Button3 state and sets 0.1f floats, else calls a vfunc)
// sub_1415ca750: loops 4 slots at a1+0x70; for UI_Button3 objects resets state and sets three 0.1f floats, else calls vfunc+0x30.
__int64 UI_detailsPage::ResetButtons(__int64 unused /* src: GUESS (low) */) {
    SKD_FN(1415ca750);
    __int64 slotOffset = 0;  // src: GUESS (medium) byte offset into the 4-entry slot array
    int remaining = 4;  // src: GUESS (high) loop counter
    Struct_1415ca750_lastResult* lastResult = 0;  // src: GUESS (low) value of the last field read or vfunc return
    do {
        // clears the owned element vector at +0x78 of each slot
        ClearOwnedElementVector((char**)(*(char**)(slotOffset + (long long)this->buttons.data) + 0x78));
        Struct_1415ca750_button* button = (Struct_1415ca750_button*)*(char**)(slotOffset + (long long)this->buttons.data);  // src: GUESS (medium) slot object
        if ((char*)button->unk00 == UI_Button3_vftable) {
            // UI_Button3 path: reset state and set the three 0.1f values
            UI_Text* child = (UI_Text*)button->label;  // src: GUESS (low) sub-object passed to sub_1415f51f0
            button->enabled = 0;
            button->state = 2;
            if (child)
                UI_Text_SetColor((char*)child, 0x61a0a0a0);
            lastResult = (Struct_1415ca750_lastResult*)button->lastResult;
            if (lastResult) {
                lastResult->unkA0 = 0x3DCCCCCD;
                button->lastResult->unkA4 = 0x3DCCCCCD;
                lastResult = (Struct_1415ca750_lastResult*)button->lastResult;
                lastResult->unkA8 = 0x3DCCCCCD;
            }
        } else {
            // other objects: call vtable slot 6 (+0x30)
            lastResult = (Struct_1415ca750_lastResult*)(*(__int64 (**)(void*, int))(button->unk00)->unk30)(button, 0);
        }
        slotOffset += 8;
        --remaining;
    } while (remaining);
    return (__int64)lastResult;  // src: GUESS (low)
}

// sub_1415c7e60  name: UI_detailsPage::ProcessInput  // src: GUESS (confidence: high) (slot 0xE of the RTTI class UI_detailsPage, the slot that gets the player's input)
// sub_1415c7e60: the player's keys on the details page of the Creations menu: up and down move between the buttons, the button below them and the
// description; left and right page through the screenshots; Accept presses the button, Cancel goes back. The mouse wheel scrolls the description.
void UI_detailsPage::ProcessInput(void* input__p) {
    SKD_FN(1415c7e60);
    Struct_1415c7e60_page* page /* src: GUESS (high) */ = (Struct_1415c7e60_page*)this;
    Struct_1415c7e60_input* input /* src: GUESS (high) */ = (Struct_1415c7e60_input*)input__p;
    if (Take(input->isAcceptPressed))
        Accept(page);
    if (Take(input->isCancelPressed))
        Cancel(page);

    if (Take(input->isUpPressed)) {
        if (input->isUsingController) {
            if (Take(input->isFromStick))
                I_detailsPage_StepToPrevIndex(page->description);
            else if (page->focusArea == kFocus_Buttons)
                Up(page, true);
        } else if (page->focusArea == kFocus_Buttons) {
            Up(page, false);
        } else if (page->focusArea == kFocus_Description) {
            I_detailsPage_StepToPrevIndex(page->description);
        }
    }

    if (Take(input->isDownPressed)) {
        if (!input->isUsingController)
            DownWithKeys(page);
        else if (Take(input->isFromStick))
            ScrollBar_StepForward(page->description);
        else
            DownWithController(page);
    }

    // With a controller, left and right only page through the screenshots.
    if (Take(input->isLeftPressed)) {
        if (!input->isUsingController)
            Left(page);
        else if (!Take(input->isFromStick) && OnScreenshots(page))
            ShowScreenshot(page, false);
    }
    if (Take(input->isRightPressed)) {
        if (!input->isUsingController)
            Right(page);
        else if (!Take(input->isFromStick) && OnScreenshots(page))
            ShowScreenshot(page, true);
    }

    if (Take(input->isPageFivePressed))
        GoToPage(page, kPage_5);
    if (Take(input->isPageSevenPressed))
        GoToPage(page, kPage_7);
    if (Take(input->isActionPressed)) {
        SendMarketplaceEvent(kAction_4B);
        PlaySound("UIMenuOK");
    }
    if (Take(input->isPageTwoPressed))
        GoToPage(page, kPage_2);
    if (Take(input->isPageThreePressed))
        GoToPage(page, kPage_3);

    for (; input->wheelUpCount > 0; --input->wheelUpCount)
        ScrollUp(page->description);
    for (; input->wheelDownCount > 0; --input->wheelDownCount)
        ScrollBar_ScrollToNextStep(page->description);
}

// sub_1415cc240  name: UI_detailsPage::UI_detailsPage  // src: GUESS (confidence: high) (writes the page vtable to a1, initializes member arrays, and builds child text, button, image, and s)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415cc240: UI_detailsPage constructor
UI_detailsPage* UI_detailsPage::Construct_1415cc240() {
    SKD_FN(1415cc240);
    __m128 rectTmp = kVec4_0_0_1_1;
    this->UI_element::Construct(nullptr, 0, (const float*)&rectTmp);
    *(void**)this = vtbl_141b58240;

    Struct_1415cc240_arr70* arr70 = (Struct_1415cc240_arr70*)&this->buttons;
    BSTArrayHeapAllocator_ctor((char*)arr70);
    BSTArrayBase_ctor((char*)&arr70->count);

    this->unk98 = 0;
    this->unkA0 = 0;
    this->unkA8 = 0;
    this->unkB0 = 0;
    this->unkB8 = 0;
    this->unkC0 = 0;
    this->unkC8 = 0;
    *(uint64_t*)&this->titleScrollOffset = 0;
    *(uint64_t*)&this->titleScrollTarget = 0;
    *(uint64_t*)&this->unk12C = 0;
    this->unk134 = 0;

    Struct_1415cc240_arr210* arr210 = (Struct_1415cc240_arr210*)&this->eventHandlers;
    BSTArrayHeapAllocator_ctor((char*)arr210);
    BSTArrayBase_ctor((char*)&arr210->count);

    *(void**)&this->viewport = g_MenuManager_UpdateViewportLayout_vector_4;
    this->shownItem = 0;
    this->selectedIndex = 0;
    this->focusedSection = 0;
    this->unk50 = 0xA;
    this->buttonCount = 4;
    *(uint32_t*)&this->unk90 = 0;
    this->unk208 = 0;
    this->unk200 = 0;

    StdStr strTmp;
    this->titleText = (UI_Text3*)AllocText3(this, &strTmp, &rectTmp);
    this->priceText = (UI_Text3*)AllocText3(nullptr, &strTmp, &rectTmp);
    this->ownedText = (UI_Text3*)AllocText3(nullptr, &strTmp, &rectTmp);
    this->salePriceText = (UI_Text3*)AllocText3(nullptr, &strTmp, &rectTmp);
    this->unk108 = (UI_Text3*)AllocText3(this, &strTmp, &rectTmp);
    this->bookmarkText = (UI_Text3*)AllocText3(nullptr, &strTmp, &rectTmp);
    this->galleryLabel = (UI_Text3*)AllocText3(this, &strTmp, &rectTmp);

    char* btnE0 = (char*)AllocMM(0xA8);
    if (btnE0) {
        rectTmp = _mm_setzero_ps();
        btnE0 = UI_Button3_ctor(btnE0, nullptr, nullptr, (const Rect16*)&rectTmp);
    } else {
        btnE0 = nullptr;
    }
    this->authorButton = (UI_Button3*)btnE0;
    UI_Button3_SetText(btnE0, str_Empty_19);

    UI_detailsPage_SetTextStyle(nullptr, (char*)this->titleText, nullptr, 0x62, 0);
    UI_detailsPage_SetTextStyle(nullptr, (char*)this->authorButton->label, nullptr, 0x32, 0);
    UI_detailsPage_SetTextStyle(nullptr, (char*)this->ownedText, nullptr, 0x37, 0);
    UI_detailsPage_SetTextStyle(nullptr, (char*)this->priceText, nullptr, 0x37, 0);
    UI_detailsPage_SetTextStyle(nullptr, (char*)this->salePriceText, nullptr, 0x37, 0);
    UI_detailsPage_SetTextStyle(nullptr, (char*)this->bookmarkText, nullptr, 0x2F, 1);

    char* descriptionBox = (char*)AllocMM(0xF8);
    if (descriptionBox) {
        rectTmp = kVec4_2000_180_3800_1500;
        descriptionBox = (char*)DescriptionBox_ctor_eb390(descriptionBox, this, 0x1F4, &rectTmp);
    } else {
        descriptionBox = nullptr;
    }
    this->descriptionBox = (DescriptionBox*)descriptionBox;

    u64* gal = StringInternMap_GetOrInsert("GALLERY");
    UIComponent_SetLabelText(this->galleryLabel, (const char*)gal);
    UI_detailsPage_SetTextStyle(nullptr, (char*)this->galleryLabel, nullptr, 0x52, 0);

    char* imageScroller = (char*)AllocMM(0xC0);
    if (imageScroller)
        imageScroller = ImageScroller_ctor(imageScroller, this);
    else
        imageScroller = nullptr;
    *(void**)&this->imageScroller = imageScroller;

    rectTmp = kVec4_100_100_1850_1900;
    UI_Text3* titleText = this->titleText;
    titleText->vf8(&rectTmp);
    ClearRefD8((char*)this->titleText);

    this->unk118 = 0;
    float f11c = this->titleScrollOffset;
    *(uint32_t*)&this->titleScrollOffset = 0;
    this->unk120 = f11c;
    *(uint32_t*)&this->titleScrollTarget = 0;
    *(uint64_t*)&this->unk128 = 3;
    *(uint64_t*)&this->titleScrollElapsed = 0;

    rectTmp = kVec4_100_105_1850_1905;
    UI_Text3* priceText = this->priceText;
    priceText->vf8(&rectTmp);

    rectTmp = kVec4_100_105_1850_1905;
    UI_Text3* ownedText = this->ownedText;
    ownedText->vf8(&rectTmp);

    char* e0_68 = (char*)this->authorButton->label;
    rectTmp = kVec4_0_0_1850_80;
    (*(void (**)(void*, __m128*))(*(char**)e0_68 + 0x40))(e0_68, &rectTmp);

    rectTmp = kVec4_0_0_1850_80;
    UI_Button3* actionButton = this->authorButton;
    actionButton->vf8(&rectTmp);

    UI_Button3* b_e0 = this->authorButton;
    if (b_e0->normalTextColor != 0xFFFFFFFF) {
        *(uint32_t*)&b_e0->normalTextColor = 0xFFFFFFFF;
        Struct_1415cc240_sub* sub = (Struct_1415cc240_sub*)*(char**)&b_e0->label;
        if (sub && sub->textColor != 0xFFFFFFFF) {
            RefCountObj* rc = (RefCountObj*)sub->textLayout;
            if (rc)
                ((void (*)(RefCountObj* self))GRefCountNTSImpl_Release)(rc);
            sub->textLayout = nullptr;
            sub->textColor = 0xFFFFFFFF;
        }
    }
    b_e0 = this->authorButton;
    if (b_e0->highlightTextColor != 0xFFFFFFFF)
        *(uint32_t*)&b_e0->highlightTextColor = 0xFFFFFFFF;

    ClearRefD8((char*)this->ownedText);
    ClearRefD8((char*)this->priceText);
    ClearRefD8((char*)this->salePriceText);

    this->buttonListSizer = AllocBoxSizer(this, 0x226, kVec4_125_1115_1921_1355, 2);

    float limit = kFloat_65;
    for (int i = 0; i < 4; ++i) {
        Struct_1415cc240_btn* btn = (Struct_1415cc240_btn*)AllocMM(0xA8);
        if (btn) {
            __m128 z = _mm_setzero_ps();
            btn = (Struct_1415cc240_btn*)UI_Button3_ctor((char*)btn, nullptr, nullptr, (const Rect16*)&z);
        } else {
            btn = nullptr;
        }
        UI_Button3_SetText((char*)btn, "If you see this, there's a bug");
        __m128 buttonRect = kVec4_0_0_1200_65;
        void* vt = btn->unk00;
        void (*fn40)(void*, __m128*) = *(void (**)(void*, __m128*))((Struct_1415cc240_vt*)vt)->unk40;
        if (vt == vtbl_141b59cc8) {
            (*(uint64_t*)&btn->topLeft) = 0;
            btn->right = 0x44960000;
            btn->bottom = 0x42820000;
            float buttonValue = btn->buttonValue;  // src: GUESS (confidence: low)
            float diff = limit - buttonValue;
            float v5c = btn->unk5C;
            char* sub = (char*)btn->label;
            if (sub) {
                struct {
                    float a;
                    float b;
                    uint32_t c;
                    float d;
                } sr = {v5c, buttonValue, 0x44960000, diff};
                (*(void (**)(void*, void*))(*(char**)sub + 0x40))(sub, &sr);
            }
        } else {
            fn40(btn, &buttonRect);
        }

        IAllocatorFunctor_1415cc240 af;
        af.vt = vtbl_1417e16e8;
        af.alloc = arr70;
        unsigned idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor_1415cc240* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&arr70->count, &af, arr70->capacity, 8);
        af.vt = vtbl_1417e1408;
        if (idx != 0xFFFFFFFF)
            ((char**)arr70->entries)[idx] = (char*)btn;
        Struct_1415cc240_curBtn* curBtn = (Struct_1415cc240_curBtn*)((char**)arr70->entries)[i];
        UI_detailsPage_SetTextStyle(curBtn, (char*)curBtn->label, nullptr, 0x35, 0);
    }

    struct {
        void* vt;
        void* fn;
        char* obj;
        uint64_t pad[4];
        void* self;
    } fnBind;
    fnBind.vt = vtbl_141b58418;
    fnBind.fn = (void*)&sub_1415c5cf0;
    fnBind.obj = (char*)this;
    fnBind.self = &fnBind;
    UI_Button3_AddCallback(this->authorButton, (Fn*)&fnBind);

    this->bookmarkRowSizer = AllocBoxSizer(this->buttonListSizer, 0x227, kVec4_0_0_1200_65, 1);
    char* img1B8 = AllocImage3_MM(this->bookmarkRowSizer);
    this->bookmarkRowIcon = img1B8;

    float def50 = kFloat_50;
    SetupImageTex(img1B8, FindNode(g_pPictureRecord, 3), def50);

    __m128 imageRect = kVec4_0_0_55_55;
    Struct_1415cc240_img1D0* p1B8 = (Struct_1415cc240_img1D0*)this->bookmarkRowIcon;
    if (p1B8->unk00 == vtbl_141b59880) {
        (*(uint64_t*)&p1B8->topLeft) = 0;
        p1B8->right = 0x425C0000;
        p1B8->bottom = 0x425C0000;
    } else {
        (*(void (**)(void*, __m128*))((Struct_1415cc240_vt*)p1B8->unk00)->unk40)(p1B8, &imageRect);
    }

    Opaque_1415cc240_tempSlot* tempSlot;
    SetParentInline(((char**)arr70->entries)[0], (char*)this->bookmarkRowSizer, vtbl_141b59cc8, (void**)&tempSlot);

    char* imageSizer = (char*)this->bookmarkRowSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)imageSizer + 0x78))(imageSizer, ((char**)arr70->entries)[0], 1, 0x20, 0);
    imageSizer = (char*)this->bookmarkRowSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)imageSizer + 0x78))(imageSizer, this->bookmarkRowIcon, 0, 0, 0);

    this->priceRowSizer = AllocBoxSizer(this->buttonListSizer, 0x228, kVec4_0_0_1200_65, 1);
    Struct_1415cc240_img1D0* img1C0 = (Struct_1415cc240_img1D0*)AllocImage3_MM(this->priceRowSizer);
    this->priceRowIcon = img1C0;

    imageRect = kVec4_0_0_55_55;
    if (img1C0->unk00 == vtbl_141b59880) {
        (*(uint64_t*)&img1C0->topLeft) = 0;
        img1C0->right = 0x425C0000;
        img1C0->bottom = 0x425C0000;
    } else {
        (*(void (**)(void*, __m128*))((Struct_1415cc240_vt*)img1C0->unk00)->unk40)(img1C0, &imageRect);
    }

    SetParentInline(((char**)arr70->entries)[1], ((char*)this->priceRowSizer), vtbl_141b59cc8, (void**)&tempSlot);
    SetParentInline((char*)this->ownedText, ((char*)this->priceRowSizer), vtbl_141b599b8, (void**)&tempSlot);
    SetParentInline((char*)this->priceText, ((char*)this->priceRowSizer), vtbl_141b599b8, (void**)&tempSlot);
    SetParentInline((char*)this->salePriceText, ((char*)this->priceRowSizer), vtbl_141b599b8, (void**)&tempSlot);

    Struct_1415cc240_s148* textSizer = (Struct_1415cc240_s148*)(*(char**)&this->priceRowSizer);
    (*(void (**)(void*, void*, int, int, int))(textSizer->vtbl)->unk78)(textSizer, ((char**)arr70->entries)[1], 1, 0x20, 0);
    textSizer = (Struct_1415cc240_s148*)(*(char**)&this->priceRowSizer);
    (*(void (**)(void*, void*, int, int, int))(textSizer->vtbl)->unk78)(textSizer, this->ownedText, 0, 0x410, 0xF);
    textSizer = (Struct_1415cc240_s148*)(*(char**)&this->priceRowSizer);
    (*(void (**)(void*, void*, int, int, int))(textSizer->vtbl)->unk78)(textSizer, this->priceRowIcon, 0, 0, 0);
    textSizer = (Struct_1415cc240_s148*)(*(char**)&this->priceRowSizer);
    (*(void (**)(void*, void*, int, int, int))(textSizer->vtbl)->unk78)(textSizer, this->salePriceText, 0, 0x400, 0);
    textSizer = (Struct_1415cc240_s148*)(*(char**)&this->priceRowSizer);
    (*(void (**)(void*, void*, int, int, int))(textSizer->vtbl)->unk78)(textSizer, this->priceText, 0, 2, 5);

    this->unk150 = AllocBoxSizer(this->buttonListSizer, 0x229, kVec4_0_0_1200_65, 1);
    char* img1C8 = AllocImage3_MM(this->unk150);
    this->unk1C8 = img1C8;

    SetupImageTex(img1C8, FindNode(g_pPictureRecord, 8), def50);

    imageRect = kVec4_0_0_55_55;
    Struct_1415cc240_img1D0* p1C8 = (Struct_1415cc240_img1D0*)this->unk1C8;
    if (p1C8->unk00 == vtbl_141b59880) {
        (*(uint64_t*)&p1C8->topLeft) = 0;
        p1C8->right = 0x425C0000;
        p1C8->bottom = 0x425C0000;
    } else {
        (*(void (**)(void*, __m128*))((Struct_1415cc240_vt*)p1C8->unk00)->unk40)(p1C8, &imageRect);
    }

    char* btn2 = ((char**)arr70->entries)[2];
    (*(void (**)(void*, void*))(*(char**)btn2 + 0x48))(btn2, this->unk150);
    char* thumbSizer = ((char*)this->unk150);
    (*(void (**)(void*, void*, int, int, int))(*(char**)thumbSizer + 0x78))(thumbSizer, ((char**)arr70->entries)[2], 1, 0x20, 0);
    thumbSizer = ((char*)this->unk150);
    (*(void (**)(void*, void*, int, int, int))(*(char**)thumbSizer + 0x78))(thumbSizer, this->unk1C8, 0, 0, 0);

    this->unk158 = AllocBoxSizer(this->buttonListSizer, 0x22A, kVec4_0_0_1200_65, 1);
    Struct_1415cc240_img1D0* img1D0 = (Struct_1415cc240_img1D0*)AllocImage3_MM(this->unk158);
    this->unk1D0 = img1D0;

    imageRect = kVec4_0_0_55_55;
    if (img1D0->unk00 == vtbl_141b59880) {
        (*(uint64_t*)&img1D0->topLeft) = 0;
        img1D0->right = 0x425C0000;
        img1D0->bottom = 0x425C0000;
    } else {
        (*(void (**)(void*, __m128*))((Struct_1415cc240_vt*)img1D0->unk00)->unk40)(img1D0, &imageRect);
    }

    char* btn3 = ((char**)arr70->entries)[3];
    (*(void (**)(void*, void*))(*(char**)btn3 + 0x48))(btn3, this->unk158);
    char* extraSizer = ((char*)this->unk158);
    (*(void (**)(void*, void*, int, int, int))(*(char**)extraSizer + 0x78))(extraSizer, ((char**)arr70->entries)[3], 1, 0x20, 0);
    extraSizer = ((char*)this->unk158);
    (*(void (**)(void*, void*, int, int, int))(*(char**)extraSizer + 0x78))(extraSizer, this->unk1D0, 0, 0, 0);

    float spacing = kFloat_5_copy2;
    char* mainSizer = (char*)this->buttonListSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)mainSizer + 0x78))(mainSizer, this->bookmarkRowSizer, 1, 0x20, 0);
    SizerAddSpacer((char*)this->buttonListSizer, spacing);

    mainSizer = (char*)this->buttonListSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)mainSizer + 0x78))(mainSizer, this->priceRowSizer, 1, 0x20, 0);
    SizerAddSpacer((char*)this->buttonListSizer, spacing);

    mainSizer = (char*)this->buttonListSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)mainSizer + 0x78))(mainSizer, this->unk150, 1, 0x20, 0);
    SizerAddSpacer((char*)this->buttonListSizer, spacing);

    mainSizer = (char*)this->buttonListSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)mainSizer + 0x78))(mainSizer, this->unk158, 1, 0x20, 0);
    mainSizer = (char*)this->buttonListSizer;
    (*(void (**)(void*))(*(char**)mainSizer + 0xB0))(mainSizer);

    this->headerSizer = AllocBoxSizer(this, 0x230, kVec4_125_260_1921_450, 1);
    this->authorLikesSizer = AllocBoxSizer(this->headerSizer, 0x231, kVec4_0_0_350_190, 2);
    this->authorSizer = AllocBoxSizer(this->authorLikesSizer, 0x232, kVec4_0_0_420_85, 1);

    char* img1E0 = AllocImage3_MM(this->authorSizer);
    this->authorIcon = img1E0;
    SetupImageTex(img1E0, FindNode(g_pPictureRecord, 0x13), def50);

    __m128 portraitRect = kVec4_Neg5_Neg4_54_55;
    Struct_1415cc240_p1E0* p1E0 = (Struct_1415cc240_p1E0*)this->authorIcon;
    if (*(void**)p1E0 == vtbl_141b59880) {
        p1E0->left = 0xC0A00000;
        p1E0->top = 0xC0800000;
        p1E0->right = 0x42580000;
        p1E0->bottom = 0x425C0000;
    } else {
        (*(void (**)(void*, __m128*))(*(char**)p1E0 + 0x40))(p1E0, &portraitRect);
    }

    actionButton = this->authorButton;
    actionButton->vf9(this->authorSizer);
    char* sideSizer = (char*)this->authorSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)sideSizer + 0x78))(sideSizer, this->authorButton, 0, 0, 0);
    sideSizer = (char*)this->authorSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)sideSizer + 0x78))(sideSizer, this->authorIcon, 0, 0, 0);

    Likes* likes = (Likes*)AllocMM(0x68);
    if (likes) {
        __m128 r2e0 = kVec4_0_0_250_80;
        likes->UI_element::Construct(this->authorLikesSizer, 0, (const float*)&r2e0);
        *(void**)likes = vtbl_141b58118;
        likes->icon = AllocImage3_MM(likes);
        likes->label = (UI_Text3*)AllocText3(likes, &strTmp, &rectTmp);
        likes->unk50 = 0x10;
    } else {
        likes = nullptr;
    }
    this->unk1F8 = likes;
    sub_1415c32d0(likes);

    char* headerSizer = ((char*)this->authorLikesSizer);
    (*(void (**)(void*, void*, int, int, int))(*(char**)headerSizer + 0x78))(headerSizer, this->authorSizer, 0, 0, 0);
    headerSizer = ((char*)this->authorLikesSizer);
    (*(void (**)(void*, void*, int, int, int))(*(char**)headerSizer + 0x78))(headerSizer, this->unk1F8, 1, 0, 0);

    char* img1D8 = AllocImage3_MM(this->headerSizer);
    this->bookmarkIcon = img1D8;
    SetupImageTex(img1D8, FindNode(g_pPictureRecord, 3), def50);

    __m128 r1d0 = kVec4_0_0_40_40;
    Struct_1415cc240_img1D0* p1D8 = (Struct_1415cc240_img1D0*)(*(char**)&this->bookmarkIcon);
    if (p1D8->unk00 == vtbl_141b59880) {
        (*(uint64_t*)&p1D8->topLeft) = 0;
        p1D8->right = 0x42200000;
        p1D8->bottom = 0x42200000;
    } else {
        (*(void (**)(void*, __m128*))((Struct_1415cc240_vt*)p1D8->unk00)->unk40)(p1D8, &r1d0);
    }

    UI_Text3* bookmarkText = this->bookmarkText;
    bookmarkText->vf9(this->headerSizer);
    char* rootSizer = (char*)this->headerSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)rootSizer + 0x78))(rootSizer, this->authorLikesSizer, 0, 0, 0);

    rootSizer = (char*)this->headerSizer;
    void* vt160 = *(void**)rootSizer;
    void (*fn98)(void*, int) = *(void (**)(void*, int))((Struct_1415cc240_vt160*)vt160)->unk98;
    if (vt160 == vtbl_141b5a398) {
        (*(void (**)(void*, float, float, int, int, int))((Struct_1415cc240_vt160*)vt160)->unk70)(rootSizer, 0.0f, 0.0f, 1, 0, 0);
    } else {
        fn98(rootSizer, 1);
    }

    rootSizer = (char*)this->headerSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)rootSizer + 0x78))(rootSizer, this->bookmarkIcon, 0, 0, 0);
    rootSizer = (char*)this->headerSizer;
    (*(void (**)(void*, void*, int, int, int))(*(char**)rootSizer + 0x78))(rootSizer, this->bookmarkText, 0, 0, 0);
    rootSizer = (char*)this->headerSizer;
    (*(void (**)(void*))(*(char**)rootSizer + 0xB0))(rootSizer);

    Bar* bar = (Bar*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_func_0b9b0(), 0xD8, 0, false);
    if (bar)
        bar = StorageSpaceBar_ctor(bar, this);
    else
        bar = nullptr;
    this->storageSpaceBar = bar;
    StorageSpaceBar_InitLayout((char*)bar);

    Struct_1415cc240_p180* storageBar = (Struct_1415cc240_p180*)this->storageSpaceBar;
    float barLeft = storageBar->barLeft;
    float dx = kFloat_1370 - barLeft;
    storageBar->barLeft = barLeft + dx;
    storageBar->barRight = dx + storageBar->barRight;

    DownloadProgressBar* dlBar = (DownloadProgressBar*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_func_0b9b0(), 0xA0, 0, false);
    if (dlBar) {
        __m128 barRect = kVec4_120_760_1920_815;
        dlBar->UI_element::Construct(this, 0, (const float*)&barRect);
        *(void**)dlBar = vtbl_141b582f0;
        dlBar->unk68 = 0;
        dlBar->barWidth = 0x44D84000;
        dlBar->isVisible = 0;
        Struct_1415cc240_bs* bs = (Struct_1415cc240_bs*)&dlBar->unk78;
        bs->text = 0;
        bs->textLength = 0;
        BSString_Set_0d710((BSStr*)bs, str_Empty_19, 0);
        Struct_1415cc240_da* da = (Struct_1415cc240_da*)&dlBar->callbacks;
        BSTArrayHeapAllocator_ctor((char*)da);
        BSTArrayBase_ctor((char*)&da->count);
        dlBar->backgroundImage = AllocImage3_Heap(dlBar);
        dlBar->fillImage = (UI_image*)AllocImage3_Heap(dlBar);
    } else {
        dlBar = nullptr;
    }
    this->downloadProgressBar = dlBar;
    dlBar->Init();

    char* img1A0 = AllocImage3_Heap(this);
    this->unk1A0 = img1A0;
    SetupImageTex(img1A0, FindNode(g_pListNode_2, 0xA), def50);

    Opaque_1415cc240_img1E8* img1E8 = (Opaque_1415cc240_img1E8*)AllocImage3_Heap(this);
    this->selectionMarker = img1E8;
    SetupImageTex((char*)img1E8, FindNode(g_pListNode_2, 0x1A), def50);

    this->itemImage = AllocImage3_Heap(this);
    this->unk1B0 = AllocImage3_Heap(this);

    Struct_1415cc240_p178* saleWidget = (Struct_1415cc240_p178*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_func_0b9b0(), 0x80, 0, false);
    if (saleWidget)
        saleWidget = (Struct_1415cc240_p178*)UI_detailsPage_OnSale_ctor(saleWidget, this->priceRowSizer);
    else
        saleWidget = nullptr;
    *(void**)&this->saleDisplay = saleWidget;

    textSizer = (Struct_1415cc240_s148*)(*(char**)&this->priceRowSizer);
    void* vt148 = textSizer->vtbl;
    void (*fn88)(void*, int, void*, int, int, int) = *(void (**)(void*, int, void*, int, int, int))((Struct_1415cc240_vt148*)vt148)->unk88;
    if (vt148 == vtbl_141b5a398) {
        Struct_1415cc240_item* item = (Struct_1415cc240_item*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_func_0b9b0(), 0x30, 0, false);
        if (item) {
            item->saleWidget = saleWidget;
            (*(uint64_t*)&item->bounds) = 0;
            (*(uint64_t*)&item->boundsBottomRight) = 0;
            item->textSizer = textSizer;
            item->unk08 = 0;
            item->unk10 = 0;
            *(__m128*)&item->bounds = *(__m128*)saleWidget->bounds;
        } else {
            item = nullptr;
        }
        Struct_1415cc240_valSlot* valSlot = (Struct_1415cc240_valSlot*)item;
        Opaque_1415cc240_outSlot* outSlot;
        std_vector_Insert_one((char*)&textSizer->items, (void**)&outSlot, (void**)&textSizer->items->unk08, (void**)&valSlot);
    } else {
        fn88(textSizer, 1, saleWidget, 0, 0, 0);
    }

    struct {
        void* vt;
        void* fn;
        uint8_t p1;
        uint8_t p2;
        uint8_t p3;
        uint8_t pad[5];
        char* obj;
        uint64_t fpad[3];
        void* self;
    } evFn;
    Elem16 evOut;

    evFn.vt = vtbl_141b58368;
    evFn.fn = (void*)&sub_1415c9cc0;
    evFn.p1 = (uint8_t)(uintptr_t)this;
    evFn.p2 = (uint8_t)(uintptr_t)this;
    evFn.p3 = (uint8_t)(uintptr_t)this;
    evFn.obj = (char*)this;
    evFn.self = &evFn;
    Elem16* firstHandler = (Elem16*)MarketplaceEvent_make_EventHandler((long long*)&evOut, 6, (long long*)&evFn, 0);
    BSTArray_EmplaceMove((char*)&this->eventHandlers, firstHandler);
    if (evOut.b)
        SharedPtrControlBlock_Decref(evOut.b);

    evFn.vt = vtbl_141b58368;
    evFn.fn = (void*)&IDetailsPage_HandleCreationsRequest;
    evFn.p1 = (uint8_t)(uintptr_t)this;
    evFn.p2 = (uint8_t)(uintptr_t)this;
    evFn.p3 = (uint8_t)(uintptr_t)this;
    evFn.obj = (char*)this;
    evFn.self = &evFn;
    Elem16* secondHandler = (Elem16*)MarketplaceEvent_make_EventHandler((long long*)&evOut, 5, (long long*)&evFn, 0);
    BSTArray_EmplaceMove((char*)&this->eventHandlers, secondHandler);
    if (evOut.b)
        SharedPtrControlBlock_Decref(evOut.b);

    evFn.vt = vtbl_141b58368;
    evFn.fn = (void*)&sub_1415c9a40;
    evFn.p1 = (uint8_t)(uintptr_t)this;
    evFn.p2 = (uint8_t)(uintptr_t)this;
    evFn.p3 = (uint8_t)(uintptr_t)this;
    evFn.obj = (char*)this;
    evFn.self = &evFn;
    Elem16* thirdHandler = (Elem16*)MarketplaceEvent_make_EventHandler((long long*)&evOut, 0x40, (long long*)&evFn, 0);
    BSTArray_EmplaceMove((char*)&this->eventHandlers, thirdHandler);
    if (evOut.b)
        SharedPtrControlBlock_Decref(evOut.b);

    this->unk209 = 0;
    return this;
}
