// name: MenuList::ShowNoContentPlaceholder  // src: GUESS (confidence: medium) (pushes the translated "No content found." string into the text format, recomputes layout extents, re)
// sub_1415e0c60 -- Scaleform list menu: reset to the "No content found." placeholder.
// Resets the text-field formatting block, pushes the translated placeholder string
// (by-value std::string temp, callee-destroyed), recomputes layout extents and
// refreshes the scrollbar position from the selected entry.
#include "types/LoadOrder_SSB.h"
#include "types/LoadOrderBox.h"
#include "types/OfflineLoadOrder.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415e0c60_selected_unkA0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415e0c60_selected::unkA0; class not known)
struct Struct_1415e0c60_selected_unkA0 {
    unsigned char _pad_0[0xB0];
    int unkB0;  // B0
};
static_assert(sizeof(Struct_1415e0c60_selected_unkA0) == 0xB4, "Struct_1415e0c60_selected_unkA0 layout");
}

namespace {
// Struct_1415e0c60_selected: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e0c60_selected {
    unsigned char _pad_0[0xA0];
    Struct_1415e0c60_selected_unkA0* widget;  // A0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415e0c60_selected) == 0xA8, "Struct_1415e0c60_selected layout");
}

namespace {
// Struct_1415e0c60_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e0c60_list {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0x24];
    void* unk80;  // 80
};
static_assert(sizeof(Struct_1415e0c60_list) == 0x88, "Struct_1415e0c60_list layout");
}

namespace {
// Struct_1415e0c60_scrollBar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e0c60_scrollBar {
    unsigned char _pad_0[0x88];
    long long unk88;                    // 88
    unsigned long long unk90;           // 90
    bool unk98;                         // 98
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_1415e0c60_scrollBar) == 0xA0, "Struct_1415e0c60_scrollBar layout");
}

namespace {
// Struct_1415e0c60_textFormat: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415e0c60_textFormat {
    unsigned char _pad_0[0xD0];
    float opacity;                        // D0  src: GUESS (low)
    float previousOpacity;                        // D4  src: GUESS (low)
    unsigned int targetOpacity;                 // D8  src: GUESS (low)
    unsigned char fadeMode[0x4];           // DC  src: GUESS (low)
    unsigned char _pad_E0[0x4];
    unsigned char unkE4[0x8];  // E4
};
static_assert(sizeof(Struct_1415e0c60_textFormat) == 0xEC, "Struct_1415e0c60_textFormat layout");
}
extern "C" {
const char* StringInternMap_GetOrInsert(const char*);  // translate
void std_string_assign_0d1b0(void*, const char*, unsigned long long);  // std::string::assign(p, n)
void operator_delete_sized(void*, unsigned long long);  // sized operator delete
void ListMenu_RebuildEntryList(void*);
void* std_vector_0x170_CopyCtor(void*, void*);
void LoadOrderBox_SetMods(void*, void*, void*);
void DestroyElementVector(void*);
extern char DAT_141b58dd0[];  // "No content found."
extern float DAT_1420db8b8;
}

namespace {
struct Str {  // MSVC std::string layout (SSO 16, size, capacity)
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    __forceinline Str(const char* s) {
        size = 0;
        cap = 15;
        buf[0] = 0;
        std_string_assign_0d1b0(this, s, strlen(s));
    }
    Str(const Str& o) { *this = o; }
    __forceinline ~Str() {
        if (cap >= 16) operator_delete_sized(*(void**)buf, cap + 1);
    }
};
struct Triple {
    void* a;
    void* b;
    void* c;
};
struct Value {  // 0x18 holder with init/dtor
    void* a;
    void* b;
    void* c;
    __forceinline Value() : a(nullptr), b(nullptr), c(nullptr) { ListMenu_RebuildEntryList(this); }
    __forceinline ~Value() { DestroyElementVector(this); }
};
}
extern "C" void DescriptionBox_SetContent(void*, Str, Triple*, bool, bool);  // 1415eaa20

namespace {
struct Scroll {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
};
}

extern "C" void sub_1415e0c60(OfflineLoadOrder* self) {
    self->focusedPart = 0;
    Struct_1415e0c60_textFormat* textFormat = (Struct_1415e0c60_textFormat*)self->descriptionBox;  // src: GUESS (medium)
    float savedValue = textFormat->opacity;  // src: GUESS (low)
    textFormat->opacity = 0.6f;  // float bit pattern (0.6f) written to the format block
    textFormat->previousOpacity = savedValue;
    textFormat->targetOpacity = 0x3f19999a;  // same 0.6f pattern
    *(unsigned long long*)&textFormat->fadeMode = 3;
    (*(unsigned long long*)&textFormat->unkE4) = 0;
    Triple items = {};  // src: GUESS (medium)
    Triple* pItems = &items;  // src: GUESS (medium)
    DescriptionBox_SetContent(self->descriptionBox, Str(StringInternMap_GetOrInsert(str_NoContentFound)), &items, true, false);
    float layoutHeight = (g_MenuManager_UpdateViewportLayout_float + 1.0f) * 2160.0f;  // src: GUESS (low)
    *(unsigned long long*)&self->left = 0;
    self->right = 3840.0f;  // layout width
    self->bottom = layoutHeight;
    Value tmp;  // src: GUESS (low)
    LoadOrderBox_SetMods(self->loadOrderBox, std_vector_0x170_CopyCtor(&items, &tmp), &pItems);
    LoadOrderBox* list = self->loadOrderBox;  // src: GUESS (medium)
    Struct_1415e0c60_selected* selected = (Struct_1415e0c60_selected*)((char**)list->entries.data)[list->selectedIndex];  // src: GUESS (medium)
    if (selected) {
        LoadOrder_SSB* scrollBar = self->storageBar;  // src: GUESS (medium)
        long long pos = selected->widget->unkB0;  // src: GUESS (low)
        scrollBar->selectedSize = pos;
        scrollBar->hasEnoughSpace = (unsigned long long)pos < (unsigned long long)scrollBar->freeSpace;
        ((Scroll*)scrollBar)->f14();
    }
}
