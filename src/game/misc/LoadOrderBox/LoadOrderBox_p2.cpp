// LoadOrderBox: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderBox.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LoadOrderBox.cpp.
#include "polymorphic_object.h"
#include "types/Struct_141602860.h"
#include "types/LoadOrderBox.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuListNode.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include <string.h>
#include "types/Struct_1415def90.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1416021f0_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416021f0_b {
    unsigned char _pad_0[0x8];
    unsigned char isVisible;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x67];
    char* content;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416021f0_b) == 0x78, "Struct_1416021f0_b layout");
}

namespace {
// Struct_1416021f0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416021f0_sub {
    unsigned char _pad_0[0xC];
    unsigned int leftMargin;                 // 0C  src: GUESS (low)
    unsigned int topMargin;                 // 10  src: GUESS (low)
    unsigned int rightMargin;                 // 14  src: GUESS (low)
    unsigned int bottomMargin;                 // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1416021f0_sub) == 0x1C, "Struct_1416021f0_sub layout");
}

namespace {
// Struct_1416030a0_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416030a0_list {
    char* listHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1416030a0_list) == 0x8, "Struct_1416030a0_list layout");
}

namespace {
// Struct_1416030a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416030a0_entry {
    unsigned char _pad_0[0xA0];
    char* entryName;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1416030a0_entry) == 0xA8, "Struct_1416030a0_entry layout");
}

// Opaque_1416032b0_outVec__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416032b0_outVec__p;

namespace {
struct Struct_1416030a0_entryName;
}

// Opaque_141602f10_u: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141602f10_u;

namespace {
// Struct_141602860_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141602860_arr {
    void* entry;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141602860_arr) == 0x8, "Struct_141602860_arr layout");
}

namespace {
// Struct_1416030a0_entryName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416030a0_entryName {
    Struct_1416030a0_entryName* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416030a0_entryName) == 0x20, "Struct_1416030a0_entryName layout");
}

namespace {
// Struct_1416032b0_elemAddr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416032b0_elemAddr {
    unsigned char _pad_0[0xA0];
    void* name;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1416032b0_elemAddr) == 0xA8, "Struct_1416032b0_elemAddr layout");
}

namespace {
// Struct_1416033c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416033c0_entry {
    unsigned char _pad_0[0x98];
    unsigned char isFocused;  // 98  src: GUESS (medium)
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_1416033c0_entry) == 0xA0, "Struct_1416033c0_entry layout");
}
namespace {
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
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369aea8;
extern "C" const char str_141b58020[];
extern "C" void* vtbl_141b59880[];
extern "C" void* vtbl_141b59cc8[];
extern "C" void* vtbl_141b5a798[];
extern "C" float DAT_141b5beb4;
extern "C" __m128 xmmword_141b5c0e0;
extern "C" __m128 xmmword_141b5c1f0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void UIContainer_SetContent(long long* self, long long content);  // 1415f1cd0
extern "C" void UI_Button3_AddCallback(char* self, Fn src);  // 1415f1e80
extern "C" void UI_Button3_SetText(char* self, const char* text);  // 1415f2210
extern "C" char* UI_Button3_ctor(char* self, void* a2, void* a3, const Rect16* r);  // 1415f2370
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void LoadOrderBox_MoveFocusNext(char* self);  // 141602d50
extern "C" void LoadOrderBox_UpdateFocusIndex(void* p);  // 141602f10
namespace {
struct UIButton {
    char pad[0xA8];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline UIButton(void* owner) {
        Rect16 r = {0.0f, 0.0f, 0.0f, 0.0f};
        UI_Button3_ctor((char*)this, owner, nullptr, &r);
    }
};

struct UIImage {
    void* vtbl;
    char pad[0xA8];
    void* tex;
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline UIImage() {
        UI_image_ctor((char*)this, nullptr);
        vtbl = vtbl_141b59880;
    }
};
}
namespace {
// Struct_141602860_key: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141602860_key {
    void* entryKey;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x60];
    void* entryName;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_141602860_key) == 0x88, "Struct_141602860_key layout");
}
extern "C" char DAT_141b58020[];
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void LoadOrderBox_ResetSelection(LoadOrderBox* s);  // 141603c60
extern "C" char DAT_141b59cc8[];
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_141b58fa0[];
namespace {
__forceinline void setBtn(char* o, bool v) {
    if (*(void**)o == (void*)UI_Button3_vftable)
        o[8] = v;
    else
        (*(void (**)(void*, bool))(*(char**)o + 0x28))(o, v);
}
}
extern "C" char str_141b58fa0[];
namespace {
// Struct_1416030a0_name: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1416030a0_name {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416030a0_name) == 0x20, "Struct_1416030a0_name layout");
}
extern "C" char DAT_141b5a720[];
namespace {
struct Vec {
    char* begin;
    char* end;
    char* cap;
    ~Vec();
};

extern "C" char* vector_Emplace_reallocate_1de30(Vec* v, char* where, const void* val);  // 14011de30
extern "C" char* MarketplaceContent_ctor(char* self, const char* src);  // 14011e4b0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

Vec::~Vec() {
    if (begin) {
        operator_delete_sized((__int64)begin);
    }
}

}

// sub_1416021f0  name: LoadOrderBox::Initialize  // src: GUESS (confidence: medium) (sets member defaults, creates two UIButtons and two UIImages, assigns content and callbacks on self)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1416021f0: initializes LoadOrderBox UI buttons and image widgets
void LoadOrderBox::Initialize() {
    SKD_FN(1416021f0);
    (this->selectedIndex) = 0;
    (this->unk60) = 0;
    this->entryHeight = 275.0f;
    float oldUnk64 = this->scrollOffset;  // src: GUESS (medium)
    *(uint32_t*)&this->scrollOffset = 0;
    (this->scrollStart) = oldUnk64;
    this->scrollTarget = 0;
    (*(unsigned long long*)&this->scrollCurve) = 3;
    (*(unsigned long long*)&this->scrollElapsed) = 0;

    this->scrollUpButton = new UIButton(((char*)this));
    UIButton* btn1 = new UIButton(((char*)this));  // src: GUESS (medium)
    this->scrollDownButton = btn1;

    UI_Button3_SetText((char*)btn1, "");

    UIImage* img1 = new UIImage();  // src: GUESS (medium)

    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* tex1 = nullptr;  // src: GUESS (medium)
    if (node) {
        while ((uint32_t)node->id != 0x1C) {
            node = node->next;
            if (!node)
                goto no_tex1;
        }
        tex1 = node->data;
    }
no_tex1:
    img1->tex = tex1;
    float defSz = kFloat_50;  // src: GUESS (medium)
    float firstWidth = defSz;  // src: GUESS (medium)
    float firstHeight = defSz;  // src: GUESS (medium)
    if (tex1) {
        firstHeight = tex1->height;
        firstWidth = tex1->width;
    }
    Rect16 r;  // src: GUESS (medium)
    *(uint64_t*)&r.x = 0;
    r.w = firstWidth;
    r.h = firstHeight;
    (*(void (**)(void*, Rect16*))(*(char**)img1 + 0x40))(img1, &r);

    UIContainer_SetContent((long long*)this->scrollDownButton, (long long)img1);
    {
        char* b = (char*)this->scrollDownButton;  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)b + 0x30))(b, true);
    }
    {
        Struct_1416021f0_b* b = (Struct_1416021f0_b*)this->scrollDownButton;  // src: GUESS (medium)
        *(__m128*)&r = xmmword_141b5c1f0;
        Struct_1416021f0_sub* sub = (Struct_1416021f0_sub*)b->content;  // src: GUESS (medium)
        if (*(void***)sub == vtbl_141b59880) {
            *(uint64_t*)&sub->leftMargin = 0;
            sub->rightMargin = 0x430C0000;
            sub->bottomMargin = 0x42480000;
        } else {
            (*(void (**)(void*, Rect16*))(*(char**)sub + 0x40))(sub, &r);
        }
    }
    {
        Fn fn;  // src: GUESS (medium)
        fn.vtbl = vtbl_141b5a798;
        fn.fn = (void*)&LoadOrderBox_MoveFocusNext;
        fn.obj = this;
        fn.self = &fn;
        UI_Button3_AddCallback((char*)this->scrollDownButton, fn);
    }

    UI_Button3_SetText((char*)this->scrollUpButton, "");

    UIImage* img2 = new UIImage();  // src: GUESS (medium)

    node = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* tex2 = nullptr;  // src: GUESS (medium)
    if (node) {
        while ((uint32_t)node->id != 0x1C) {
            node = node->next;
            if (!node)
                goto no_tex2;
        }
        tex2 = node->data;
    }
no_tex2:
    img2->tex = tex2;
    float secondHeight = defSz;  // src: GUESS (medium)
    float secondWidth = defSz;  // src: GUESS (medium)
    if (tex2) {
        secondHeight = tex2->height;
        secondWidth = tex2->width;
    }
    *(uint64_t*)&r.x = 0;
    r.w = secondWidth;
    r.h = secondHeight;
    (*(void (**)(void*, Rect16*))(*(char**)img2 + 0x40))(img2, &r);

    UIContainer_SetContent((long long*)this->scrollUpButton, (long long)img2);
    {
        char* b = (char*)this->scrollUpButton;  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)b + 0x30))(b, true);
    }
    {
        *(__m128*)&r = xmmword_141b5c0e0;
        Struct_1416021f0_b* b = (Struct_1416021f0_b*)this->scrollUpButton;  // src: GUESS (medium)
        Struct_1416021f0_sub* sub = (Struct_1416021f0_sub*)b->content;  // src: GUESS (medium)
        if (*(void***)sub == vtbl_141b59880) {
            sub->leftMargin = 0;
            sub->topMargin = 0x42480000;
            *(uint64_t*)&sub->rightMargin = 0x430C0000;
        } else {
            (*(void (**)(void*, Rect16*))(*(char**)sub + 0x40))(sub, &r);
        }
    }
    {
        Fn fn;  // src: GUESS (medium)
        fn.vtbl = vtbl_141b5a798;
        fn.fn = (void*)&LoadOrderBox_UpdateFocusIndex;
        fn.obj = this;
        fn.self = &fn;
        UI_Button3_AddCallback((char*)this->scrollUpButton, fn);
    }
    {
        Struct_1416021f0_b* b = (Struct_1416021f0_b*)this->scrollUpButton;  // src: GUESS (medium)
        if (*(void***)b == vtbl_141b59cc8) {
            b->isVisible = 0;
        } else {
            (*(void (**)(void*, bool))(*(char**)b + 0x28))(b, false);
        }
    }
}

// sub_141602860  name: LoadOrderBox::RemoveEntryByName  // src: GUESS (confidence: medium) (scans slot array matching entry name to key string, calls virtual +0x68, frees slot, compacts array )
// sub_141602860: find entry by name/key in a1's slot array, invoke hook, release and compact.
char LoadOrderBox::RemoveEntryByName(Struct_141602860* key__p) {
    SKD_FN(141602860);
    Struct_141602860* key /* src: GUESS (low) */ = key__p;
    unsigned slot = 1;  // src: GUESS (medium) index into slot array, starts at 1
    uint32_t* slotCount = &this->entries.size;  // src: GUESS (medium) pointer to slot count
    if (*slotCount <= 1u)
        return 0;
    for (;;) {
        char** arr = (char**)(*(void**)&this->entries);  // src: GUESS (medium) slot array
        Struct_141602860_key* entry = (Struct_141602860_key*)*(char**)((char*)arr[slot] + 0xA0);  // src: GUESS (medium) slot's stored object
        if (entry) {
            const char* entryName = str_Empty_19;  // src: GUESS (medium) name of entry, or default
            const char* keyName = str_Empty_19;  // src: GUESS (medium) name of key, or default
            if (entry->entryName)
                entryName = (char*)entry->entryName;
            char* keyStr = (char*)key->unk80;  // src: GUESS (medium) key's name string
            if (keyStr)
                keyName = keyStr;
            if (entryName ? (_stricmp(keyName, entryName) == 0) : (keyStr == 0)) {
                char* entryKey = (char*)entry;  // src: GUESS (low) string data pointer for entry
                if (entry->capacity >= 0x10)
                    entryKey = (char*)entry->entryKey;
                char* searchKey = (char*)key;  // src: GUESS (low) string data pointer for key
                if (key->unk18 >= 0x10)
                    searchKey = (char*)key->unk00;
                if (entryKey == searchKey)
                    break;
            }
        }
        if (++slot >= *slotCount)
            return 0;
    }
    ((void (*)(void*, void*))(*(LoadOrderBox_vtbl**)(this))->vfD)(this, ((char**)(*(void**)&this->entries))[slot]);
    char* hit = ((char**)(*(void**)&this->entries))[slot];  // src: GUESS (medium) matched slot object
    if (hit)
        ((PolymorphicObject*)hit)->DeletingDtor(1);
    Struct_141602860_arr* slots = (Struct_141602860_arr*)(*(void**)&this->entries);  // src: GUESS (medium) slot array base
    if (*slotCount == 1) {
        if (slots) {
            *slotCount = 0;
            LoadOrderBox_ResetSelection(this);
            return 1;
        }
    } else {
        BSTArrayBase_MoveItems(slotCount, (char*)slots, slot, slot + 1, *slotCount - slot - 1, 8);
        --*slotCount;
    }
    LoadOrderBox_ResetSelection(this);
    return 1;
}

// sub_141602a20  name: LoadOrderBox::HitTest  // src: GUESS (confidence: medium) (offsets point by self fields, tests child object at +0x98 then fallback at +0xA8 via vtable, sets hi)
// Two-stage vtable hit test: offset point vs. object at +0x98, fallback +0xA8 with extra arg; sets flags +0xA0/+0xB0.
char LoadOrderBox::HitTest(float* pos /* src: GUESS (high) */, Struct_1415def90* arg /* src: GUESS (medium) */) {
    SKD_FN(141602a20);
    float ps[2];  // src: GUESS (medium) offset point relative to this->unk0C/unk10
    ps[0] = pos[0] - this->left;
    ps[1] = pos[1] - this->top;
    void* hitObj = this->scrollDownButton;  // src: GUESS (medium) first hit-test object
    if ((*(char (**)(void*, float*))(*(char**)hitObj + 0x20))(hitObj, ps)) {
        this->isScrollDownHovered = 1;
        return 1;
    } else {
        void* fallbackObj = this->scrollUpButton;  // src: GUESS (medium) fallback hit-test object
        this->isScrollDownHovered = 0;
        if ((*(char (**)(void*, float*, void*))(*(char**)fallbackObj + 0x20))(fallbackObj, ps, arg)) {
            this->isScrollUpHovered = 1;
            return 1;
        } else {
            this->isScrollUpHovered = 0;
            return 0;
        }
    }
}

// sub_141602ad0  name: LoadOrderBox::MoveSelectedEntryDown  // src: GUESS (confidence: medium) (swaps entries[slot] with entries[slot+1], advances selection index at +0x58, refreshes UI flags)
// sub_141602ad0: swap adjacent entries in list at +0x80, refresh two UI flags and float state at +0x58..+0x74.
long long LoadOrderBox::MoveSelectedEntryDown() {
    SKD_FN(141602ad0);
    long long ret = this->entries.size;  // src: GUESS (medium) return value, starts as entry count
    if ((unsigned int)ret > 1) {
        int slot = (this->selectedIndex);  // src: GUESS (medium) current selection index
        if (slot + 1 < (int)ret) {
            long long* entries = (long long*)(*(void**)&this->entries);  // src: GUESS (medium) entry list
            s64 tmp = entries[slot];
            entries[slot] = entries[slot + 1];
            entries[slot + 1] = tmp;
            this->SetFocusIndex((this->selectedIndex) + 1);
            char* flagObjA = (char*)this->scrollUpButton;  // src: GUESS (low) UI flag object
            bool hasMany = this->entries.size > 5u;  // src: GUESS (low) more than five entries
            if (*(void***)flagObjA == (void**)UI_Button3_vftable)
                flagObjA[8] = hasMany;
            else
                (*(void (**)(void*, bool))(*(char**)flagObjA + 0x28))(flagObjA, hasMany);
            unsigned int entryCount = this->entries.size;  // src: GUESS (medium) entry count
            bool canStep = (*(int*)&this->selectedIndex) < (int)(entryCount - 1) && entryCount > 5u;  // src: GUESS (low) selection can advance
            char* flagObjB = (char*)this->scrollDownButton;  // src: GUESS (low) UI flag object
            if (*(void***)flagObjB == (void**)UI_Button3_vftable)
                flagObjB[8] = canStep;
            else
                (*(void (**)(void*, bool))(*(char**)flagObjB + 0x28))(flagObjB, canStep);
            ret = this->selectedIndex;
            float rowStep = this->entryHeight;  // src: GUESS (low) per-slot scroll step
            float scrollPos = (float)((*(int*)&this->selectedIndex))*rowStep + (*(float*)&this->scrollTarget);  // src: GUESS (low) scroll offset
            if (scrollPos >= this->bottom - this->top) {
                float prevPos = this->scrollOffset;  // src: GUESS (low) previous scroll position
                int stateFlag = 0x3E800000;  // src: GUESS (low) float bit pattern 0.25 or cleared
                float clampPos = -((float)((int)ret - 4) * rowStep);  // src: GUESS (low) clamped scroll limit
                float newPos;  // src: GUESS (low) scroll position to store
                if (prevPos == clampPos) {
                    stateFlag = 0;
                    newPos = -((float)((int)ret - 4) * rowStep);
                } else {
                    newPos = this->scrollOffset;
                }
                ret = 0;
                this->scrollOffset = newPos;
                *(long long*)&this->scrollElapsed = 0;
                this->scrollStart = prevPos;
                *(float*)&this->scrollTarget = clampPos;
                this->scrollDuration = stateFlag;
                this->scrollCurve = 1;
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_141602c20  name: LoadOrderBox::SwapLastTwoEntries  // src: GUESS (confidence: medium) (swaps the last two 64-bit slots, refreshes two UI objects via vtable calls, resets scroll state)
// sub_141602c20: swap-last-two slots, refresh UI flags via vcalls, recompute float state fields
void LoadOrderBox::SwapLastTwoEntries() {
    SKD_FN(141602c20);
    if (this->entries.size > 1u) {
        int count = (this->selectedIndex);  // src: GUESS (medium)
        if (count - 1 > 0) {
            // swap the last two slots of the 64-bit array
            long long* slots = (long long*)(*(void**)&this->entries);  // src: GUESS (medium)
            s64 tmp = slots[count];  // src: GUESS (medium)
            slots[count] = slots[count - 1];
            slots[count - 1] = tmp;
            this->SetFocusIndex((this->selectedIndex) - 1);
            unsigned char flag = ((*(int*)&this->selectedIndex) > 0 && this->entries.size > 5u);  // src: GUESS (medium)
            char* objA = (char*)this->scrollUpButton;  // src: GUESS (medium)
            if (*(char**)objA == UI_Button3_vftable)
                objA[8] = flag;
            else
                (*(void (**)(void*, unsigned char))(*(char**)objA + 0x28))(objA, flag);
            char* objB = (char*)this->scrollDownButton;  // src: GUESS (medium)
            flag = (this->entries.size > 5u);
            if (*(char**)objB == UI_Button3_vftable)
                objB[8] = flag;
            else
                (*(void (**)(void*, unsigned char))(*(char**)objB + 0x28))(objB, flag);
            float scaled = (float)(*(int*)&this->selectedIndex) * this->entryHeight;  // src: GUESS (low)
            // only reset the state when the scaled extent has run out
            if (!((scaled + (*(float*)&this->scrollTarget)) > 0.0f)) {
                float negScaled = -scaled;  // src: GUESS (low)
                float prevValue = this->scrollOffset;  // src: GUESS (low)
                int mode = 0x3E800000;  // src: GUESS (low)
                float newValue;  // src: GUESS (low)
                if (prevValue == negScaled) {
                    mode = 0;
                    newValue = negScaled;
                } else {
                    newValue = prevValue;
                }
                this->scrollOffset = newValue;
                *(long long*)&this->scrollElapsed = 0;
                this->scrollStart = prevValue;
                *(float*)&this->scrollTarget = negScaled;
                this->scrollDuration = mode;
                this->scrollCurve = 1;
            }
        }
    }
}

// sub_141602d50  name: LoadOrderBox::MoveFocusNext  // src: GUESS (confidence: medium) (increments focus index at +0x58 clamped to item count +0x90, toggles item and button states, updates)
// UI menu focus/scroll update: moves focus index and toggles button states (sub_141602d50)
void LoadOrderBox::MoveFocusNext() {
    SKD_FN(141602d50);
    int focusCount = this->entries.size;  // src: GUESS (medium)
    if (focusCount) {
        int focusIndex = (this->selectedIndex);  // src: GUESS (medium)
        int newIndex = focusCount - 1;  // src: GUESS (medium)
        if (focusIndex + 1 <= newIndex)
            newIndex = focusIndex + 1;
        if (newIndex == focusIndex) {
            setBtn((char*)this->scrollDownButton, false);
        } else {
            if (focusIndex < focusCount)
                (*(char***)&this->entries)[focusIndex][0x98] = 0;
            focusCount = this->entries.size;
            if (newIndex < focusCount) {
                char** items = *(char***)&this->entries;  // src: GUESS (medium)
                this->selectedIndex = newIndex;
                items[newIndex][0x98] = 1;
                SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, 0, 0);
                focusCount = this->entries.size;
            }
            bool canGoPrev = (unsigned)focusCount > 5u;  // src: GUESS (low)
            setBtn((char*)this->scrollUpButton, canGoPrev);
            int countNow = this->entries.size;  // src: GUESS (medium)
            bool canGoNext = (newIndex < countNow - 1) && ((unsigned)countNow > 5u);  // src: GUESS (low)
            setBtn((char*)this->scrollDownButton, canGoNext);
            float stepSize = this->entryHeight;  // src: GUESS (medium)
            if (((float)(*(int*)&this->selectedIndex) * stepSize + (*(float*)&this->scrollTarget)) >= (this->bottom - this->top)) {
                unsigned scrollBits = 0x3E800000u;  // 0.25f  // src: GUESS (low)
                float scrollTarget = -((float)((*(int*)&this->selectedIndex) - 4) * stepSize);  // src: GUESS (low)
                float curScroll = this->scrollOffset;  // src: GUESS (medium)
                float nextScroll;  // src: GUESS (low)
                if (curScroll == scrollTarget) {
                    scrollBits = 0;
                    nextScroll = scrollTarget;
                } else {
                    nextScroll = curScroll;
                }
                *(unsigned long long*)&this->scrollElapsed = 0;
                this->scrollOffset = nextScroll;
                this->scrollStart = curScroll;
                *(float*)&this->scrollTarget = scrollTarget;
                this->scrollDuration = scrollBits;
                this->scrollCurve = 1;
            }
        }
    }
}

// sub_141602f10  name: LoadOrderBox::UpdateFocusIndex  // src: GUESS (confidence: medium) (clamps focus index, toggles item focus flags)
// Menu focus index update: clamps focus index, toggles item focus flags, updates button states and scroll offsets.
void LoadOrderBox::UpdateFocusIndex() {
    SKD_FN(141602f10);
    int count = this->entries.size;  // src: GUESS (medium)
    if (count) {
        int focusIndex = (this->selectedIndex);  // src: GUESS (medium)
        int newFocus = 0;  // src: GUESS (medium)
        if (focusIndex - 1 >= 0)
            newFocus = focusIndex - 1;
        if (newFocus == focusIndex) {
            char* widget = (char*)this->scrollUpButton;  // src: GUESS (medium)
            if (*(char**)widget == UI_Button3_vftable)
                widget[8] = 0;
            else
                (*(void (**)(void*, unsigned char))(*(char**)widget + 0x28))(widget, 0);
        } else {
            char** items = (char**)(*(void**)&this->entries);  // src: GUESS (medium)
            if (focusIndex < count) {
                *(char*)(items[focusIndex] + 0x98) = 0;
                count = this->entries.size;
            }
            if (newFocus < count) {
                this->selectedIndex = newFocus;
                *(char*)(items[newFocus] + 0x98) = 1;
                Opaque_141602f10_u* u;  // src: GUESS (low)
                SendMarketplaceEvent_c1cc0(3u, str_141b58fa0, u, u);  // DispatchUIEvent
            }
            unsigned char enableFlag = (newFocus > 0 && *(int*)&this->entries.size > 5);  // src: GUESS (medium)
            char* widget = (char*)this->scrollUpButton;  // src: GUESS (medium)
            if (*(char**)widget == UI_Button3_vftable)
                widget[8] = enableFlag;
            else
                (*(void (**)(void*, unsigned char))(*(char**)widget + 0x28))(widget, enableFlag);
            char* scrollWidget = (char*)this->scrollDownButton;  // src: GUESS (medium)
            enableFlag = ((int)(this->entries.size) > 5);
            if (*(char**)scrollWidget == UI_Button3_vftable)
                scrollWidget[8] = enableFlag;
            else
                (*(void (**)(void*, unsigned char))(*(char**)scrollWidget + 0x28))(scrollWidget, enableFlag);
            float focusOffset = (float)(*(int*)&this->selectedIndex) * this->entryHeight;  // src: GUESS (medium)
            if (!((focusOffset + (*(float*)&this->scrollTarget)) > 0.0f)) {
                float negOffset = -focusOffset;  // src: GUESS (medium)
                float curY = this->scrollOffset;  // src: GUESS (medium)
                float scrollStep = 0.25f;  // src: GUESS (low)
                float target;  // src: GUESS (low)
                if (curY == negOffset) {
                    scrollStep = 0.0f;
                    target = negOffset;
                } else {
                    target = curY;
                }
                this->scrollOffset = target;
                this->scrollStart = curY;
                *(float*)&this->scrollTarget = negOffset;
                *(float*)&this->scrollDuration = scrollStep;
                this->scrollCurve = 1;
                *(long long*)&this->scrollElapsed = 0;
            }
        }
    }
}

// sub_1416030a0  name: LoadOrderBox::FindAndRemoveByName  // src: GUESS (confidence: medium) (scans list at +0x80 for entry whose name matches, detaches it, compacts array)
// sub_1416030a0: find list entry whose name matches `name` (index>=1), detach/release it, compact array.
char LoadOrderBox::FindAndRemoveByName(void* name__p) {
    SKD_FN(1416030a0);
    Struct_1416030a0_name* name /* src: GUESS (medium) */ = (Struct_1416030a0_name*)name__p;
    uint32_t* countPtr = &this->entries.size;  // src: GUESS (medium)
    unsigned int idx = 1;  // src: GUESS (medium)
    unsigned int count = this->entries.size;  // src: GUESS (medium)
    if (count <= 1) return 0;
    Struct_1416030a0_list* list = (Struct_1416030a0_list*)(*(void**)&this->entries);  // src: GUESS (medium)
    Struct_1416030a0_entry* entry;  // src: GUESS (medium)
    for (;;) {
        entry = (Struct_1416030a0_entry*)((char**)list)[(size_t)idx];
        Struct_1416030a0_entryName* entryName = (Struct_1416030a0_entryName*)entry->entryName;  // src: GUESS (low)
        if (entryName) {
            if (entryName->capacity >= 0x10ULL)
                entryName = entryName->next;
            char* key = (char*)name;  // src: GUESS (low)
            if (name->capacity >= 0x10ULL)
                key = (char*)name->chars;
            if ((char*)entryName == key) break;
        }
        if (++idx >= count) return 0;
    }
    if (*(char**)this == LoadOrderBox_vftable) {
        char* end = (char*)this->childrenEnd;  // src: GUESS (low)
        char* cur = (char*)this->childrenBegin;  // src: GUESS (low)
        if (cur != end) {
            while (*(char**)cur != (char*)entry) {
                cur += 8;
                if (cur == end) goto LABEL_18;
            }
            if (cur != end) {
                memmove(cur, cur + 8, end - (cur + 8));
                this->childrenEnd -= 8ULL;
                (*(void (**)(void*, int))(*(char**)entry + 0x48))(entry, 0);
            }
        }
    } else {
        ((void (*)(char*, char*))(*(LoadOrderBox_vtbl**)(this))->vfD)((char*)this, (char*)entry);
    }
LABEL_18: {
    char* listHead = list->listHead;  // src: GUESS (low)
    (void)listHead;
}
    {
        Struct_141602860_arr* slot = (Struct_141602860_arr*)((char*)(*(void**)&this->entries) + 8 * (size_t)idx);
        char* obj = (char*)slot->entry;  // src: GUESS (medium)
        if (obj)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    Struct_141602860_arr* list2 = (Struct_141602860_arr*)(*(void**)&this->entries);  // src: GUESS (medium)
    if (*countPtr == 1) {
        if (list2) {
            *countPtr = 0;
            LoadOrderBox_ResetSelection(this);
            return 1;
        }
    } else {
        BSTArrayBase_MoveItems(countPtr, (char*)list2, idx, idx + 1, *countPtr - idx - 1, 8);
        --*countPtr;
    }
    LoadOrderBox_ResetSelection(this);
    return 1;
}

// sub_1416032b0  name: LoadOrderBox::BuildEntryNameList  // src: GUESS (confidence: medium) (iterates box child array skipping index 0, copies name strings at elem+0xA0 into a 0x170-stride out-)
// sub_1416032b0: populates out-vector from child elements starting at index 1
void* LoadOrderBox::BuildEntryNameList(Opaque_1416032b0_outVec__p* outVec__p) {
    SKD_FN(1416032b0);
    Vec* outVec /* src: GUESS (high) */ = (Vec*)outVec__p;
    LoadOrderBox* const self_ = this;
    outVec->begin = nullptr;
    outVec->end = nullptr;
    outVec->cap = nullptr;

    // unk90 is the element count; element 0 is skipped
    for (uint32_t i = 1; i < self_->entries.size; ++i) {
        Struct_1416032b0_elemAddr* elemAddr = (Struct_1416032b0_elemAddr*)((uintptr_t*)(*(void**)&self_->entries))[i];  // src: GUESS (medium)
        const char* nameStr = (const char*)elemAddr->name;  // src: GUESS (low)
        char* curEnd = outVec->end;  // src: GUESS (low)
        if (outVec->cap != curEnd) {
            MarketplaceContent_ctor(curEnd, nameStr);
            outVec->end += 0x170;
        } else {
            vector_Emplace_reallocate_1de30(outVec, curEnd, nameStr);  // src: GUESS (low)
        }
    }
    return outVec;  // src: GUESS (low)
}

// sub_1416033c0  name: LoadOrderBox::SetFocusIndex  // src: GUESS (confidence: medium) (switches focus index at +0x58, notifies UIMenuFocus)
// Switches the active menu-focus index at +0x58, updating per-entry flag +0x98 and notifying UIMenuFocus.
void* LoadOrderBox::SetFocusIndex(unsigned newIndex /* src: GUESS (high) */) {
    SKD_FN(1416033c0);
    unsigned cur = this->selectedIndex;  // src: GUESS (high) current focus index; 0x58 has no header member yet
    Struct_1416033c0_entry* res = 0;  // src: GUESS (medium) entry returned when no change is made
    if (newIndex != cur) {
        int cnt = this->entries.size;  // src: GUESS (medium) entry count; read as signed, matches the compare below
        if ((int)cur < cnt) {
            char** arr = (char**)(*(void**)&this->entries);  // src: GUESS (medium) entry pointer array
            res = (Struct_1416033c0_entry*)arr[cur];
            res->isFocused = 0;  // clear the old entry's focus flag
            cnt = this->entries.size;
        }
        if ((int)newIndex < cnt) {
            char** arr = (char**)(*(void**)&this->entries);  // src: GUESS (medium) entry pointer array
            this->selectedIndex = newIndex;
            Struct_1416033c0_entry* entry = (Struct_1416033c0_entry*)arr[newIndex];  // src: GUESS (medium) newly focused entry
            entry->isFocused = 1;  // set the new entry's focus flag
            ((void (*)(unsigned, const char*))SendMarketplaceEvent_c1cc0)(3u, "UIMenuFocus");
            return entry;  // src: GUESS (low)
        }
    }
    return res;
}

// sub_141603c60  name: LoadOrderBox::ResetSelection  // src: GUESS (confidence: medium) (clears the scroll values, moves the selected flag back to the first entry and sets selectedIndex to 0)
// sub_141603c60 -- UI_Button3-style reset: roll the +0x64 float into +0x68, clear the mode fields, set the
// two button children (+0x98: enabled if count>5; +0xa8: disabled) and re-select the first entry.
void LoadOrderBox::ResetSelection() {
    SKD_FN(141603c60);
    this->scrollStart = this->scrollOffset;
    *(int*)&this->scrollOffset = 0;
    this->scrollTarget = 0;
    *(long long*)&this->scrollElapsed = 0;
    *(long long*)&this->scrollCurve = 3;
    char** firstBtn = (char**)this->scrollDownButton;  // src: GUESS (medium) (child at +0x98)
    bool enabled = this->entries.size > 5;  // src: GUESS (medium) (enabled when count > 5)
    if (*firstBtn == ((char*)vtbl_141b59cc8))
        ((char*)firstBtn)[8] = enabled;
    else
        (*(void (**)(void*, bool))(*firstBtn + 0x28))(firstBtn, enabled);
    char** secondBtn = (char**)this->scrollUpButton;  // src: GUESS (medium) (child at +0xa8)
    if (*secondBtn == ((char*)vtbl_141b59cc8))
        ((char*)secondBtn)[8] = 0;
    else
        (*(void (**)(void*, bool))(*secondBtn + 0x28))(secondBtn, false);
    if (this->entries.size != 0) {
        if ((int)this->selectedIndex < (int)(this->entries.size))
            *(char*)(*(char**)((char*)(*(void**)&this->entries) + (unsigned long long)this->selectedIndex * 8) + 0x98) = 0;
        *(char*)(*(char**)(*(void**)&this->entries) + 0x98) = 1;
        this->selectedIndex = 0;
        this->scrollStart = this->scrollOffset;
        *(int*)&this->scrollOffset = 0;
        this->scrollTarget = 0;
        *(long long*)&this->scrollCurve = 3;
        *(long long*)&this->scrollElapsed = 0;
    }
}
