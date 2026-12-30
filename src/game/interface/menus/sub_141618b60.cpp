// name: LoadOrderArchiveMenu::InitWidgets  // src: GUESS (confidence: medium) (builds two image widgets, three CreationsLoadOrder* labels, two buttons with click callbacks, and wi)
// sub_141618b60: initializes LoadOrderArchive UI widgets, buttons, and callbacks
#include "polymorphic_object.h"
#include "types/LoadOrderArchive.h"
#include "types/UI_Button3.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuListNode.h"
#include "types/MemoryManager.h"
#include "types/UI_Text3.h"
#include "types/UI_Text.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "types/DebugText.h"
#include "global_names.h"  // global names

namespace {
// Struct_141618b60_unkA0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141618b60_unkA0 {
    unsigned char _pad_0[0x59];
    unsigned char unk59;  // 59
};
static_assert(sizeof(Struct_141618b60_unkA0) == 0x5A, "Struct_141618b60_unkA0 layout");
}

namespace {
// Struct_141618b60_b1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141618b60_b1_2 {
    unsigned char _pad_0[0x5C];
    unsigned int unk5C;  // 5C
};
static_assert(sizeof(Struct_141618b60_b1_2) == 0x60, "Struct_141618b60_b1_2 layout");
}

namespace {
// Struct_141618b60_imageB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141618b60_imageB {
    unsigned char _pad_0[0xB0];
    char* texB;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_141618b60_imageB) == 0xB8, "Struct_141618b60_imageB layout");
}

namespace {
// Struct_141618b60_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141618b60_children {
    unsigned char _pad_0[0x8];
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141618b60_children) == 0x18, "Struct_141618b60_children layout");
}

namespace {
// Struct_141618b60_b1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141618b60_b1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x54];
    unsigned int unk5C;  // 5C
    unsigned char _pad_60[0x4];
    int unk64;                          // 64
    void* unk68;                        // 68
};
static_assert(sizeof(Struct_141618b60_b1) == 0x70, "Struct_141618b60_b1 layout");
}

namespace {
// Struct_141618b60_imageA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141618b60_imageA {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned int top;                 // 10  src: GUESS (medium)
    unsigned int right;                 // 14  src: GUESS (medium)
    unsigned int bottom;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x94];
    void* texA;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_141618b60_imageA) == 0xB8, "Struct_141618b60_imageA layout");
}

namespace {
// Struct_141618b60_img2_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141618b60_img2_p {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x64];
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned char _pad_8C[0x24];
    void* texture;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_141618b60_img2_p) == 0xB8, "Struct_141618b60_img2_p layout");
}

namespace {
// Struct_141618b60_textA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141618b60_textA {
    void* unk00;                        // 00
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x9F];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* textLayout;                        // D8  src: GUESS (medium)
    unsigned char isUpperCase;                // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_141618b60_textA) == 0xE8, "Struct_141618b60_textA layout");
}

namespace {
struct Rect {
    __m128 v;
};
struct Rect16 {
    __m128 v;
};
struct Str {
    char buf[16];
    uint64_t size;
    uint64_t cap;
};
struct Fn {
    void* vtbl;
    void* fn;
    void* obj;
    char pad[32];
    void* self;
};
}

using u64 = unsigned long long;

extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" long long std_vector_T_Emplace_reallocate_37f30(long long* v, char* where, long long* val);  // 140137f30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void MarketplaceContent_dtor_bdb80(char* self) noexcept;  // 1415bdb80
extern "C" u64* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void ListMenu_RebuildEntryList(char** v);  // 1415e1400
extern "C" UI_Text3* UI_Text3_ctor(void* self, void* a2, Str* s, void* a4, const Rect* r);  // 1415e8bd0
extern "C" void UI_Button3_AddCallback(char* self, Fn* src);  // 1415f1e80
extern "C" char* UI_Button3_ctor(char* self, void* a2, void* a3, const Rect16* r);  // 1415f2370
extern "C" void UIComponent_SetLabelText(UI_Text* self, const char* s);  // 1415f54c0
extern "C" void LoadOrderArchive_AskToLoadLoadOrder(void* self);  // 141617d00
extern "C" void LoadOrderArchive_AskToSaveLoadOrder(void* self);  // 141617d90

extern "C" void* DAT_14369aea8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_141b59880[];
extern "C" char vtbl_141b599b8[];
extern "C" char vtbl_141b5b500[];

extern "C" __m128 DAT_141b5c650;
extern "C" __m128 DAT_141b5c5c0;
extern "C" __m128 DAT_141b5c180;
extern "C" __m128 DAT_141b5c600;
extern "C" __m128 DAT_141b5c620;

namespace {

struct ObjA8 {
    char pad[0xA8];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjA8(void* a1, const Rect16* r) {
        UI_Button3_ctor((char*)this, a1, nullptr, r);
    }
};

struct ObjF8 {
    char pad[0xF8];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjF8(const Rect* r) {
        Str s;
        s.size = 0;
        s.cap = 0xF;
        s.buf[0] = 0;
        std_string_assign_0d1b0((long long*)&s, "", 0);
        UI_Text3_ctor(this, nullptr, &s, nullptr, r);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141618b60(LoadOrderArchive* menu /* src: GUESS (medium) */) {
    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* texA = nullptr;  // src: GUESS (medium)
    if (node) {
        while ((uint32_t)node->id != 0x10) {
            node = node->next;
            if (!node)
                goto label_4;
        }
        texA = node->data;
    }
label_4:
    Struct_141618b60_imageA* imageA = (Struct_141618b60_imageA*)menu->backgroundImage;  // src: GUESS (medium)
    imageA->texA = texA;
    float defSz = 50.0f;
    float imageAWidth = defSz;
    float imageAHeight = defSz;
    if (texA) {
        imageAHeight = texA->height;
        imageAWidth = texA->width;
    }
    union {
        Rect16 r16;
        Rect r;
        struct {
            uint64_t lo;
            float f2;
            float f3;
        } parts;
    } tmp;
    tmp.parts.lo = 0;
    tmp.parts.f2 = imageAWidth;
    tmp.parts.f3 = imageAHeight;
    (*(void (**)(char*, void*))((uint64_t)imageA->unk00 + 0x40))((char*)imageA, &tmp);

    tmp.r16.v = kVec4_720_830_3120_1330;
    imageA = (Struct_141618b60_imageA*)menu->backgroundImage;
    if ((char*)imageA->unk00 == vtbl_141b59880) {
        imageA->left = 0x44340000;
        imageA->top = 0x444F8000;
        imageA->right = 0x45430000;
        imageA->bottom = 0x44A64000;
    } else {
        (*(void (**)(char*, void*))((uint64_t)imageA->unk00 + 0x40))((char*)imageA, &tmp);
    }

    UIMenuListNode* node2 = (UIMenuListNode*)g_pListNode_2;
    UIImageTextureSlot* texB = nullptr;  // src: GUESS (medium)
    if (node2) {
        while ((uint32_t)node2->id != 0xC) {
            node2 = node2->next;
            if (!node2)
                goto label_12;
        }
        texB = node2->data;
    }
label_12:
    Struct_141618b60_imageB* imageB = (Struct_141618b60_imageB*)menu->selectionImage;  // src: GUESS (medium)
    imageB->texB = (char*)texB;
    float imageBHeight = defSz;
    if (texB) {
        imageBHeight = texB->height;
        defSz = texB->width;
    }
    tmp.parts.lo = 0;
    tmp.parts.f2 = defSz;
    tmp.parts.f3 = imageBHeight;
    (*(void (**)(char*, void*))(*(uint64_t*)imageB + 0x40))((char*)imageB, &tmp);

    ((Struct_141618b60_unkA0*)menu->selectionImage)->unk59 = 1;
    Struct_141618b60_img2_p* img2_p = (Struct_141618b60_img2_p*)menu->selectionImage;
    img2_p->unk70 = 0x3E4CCCCD;
    img2_p->unk78 = 0x3E4CCCCD;
    img2_p->unk80 = 0x3E4CCCCD;
    img2_p->unk88 = 0x3E4CCCCD;
    img2_p->unk6C = 0x41200000;
    img2_p->unk74 = 0x41200000;
    img2_p->unk7C = 0x41200000;
    img2_p->unk84 = 0x41200000;

    u64* archiveLabel = StringInternMap_GetOrInsert("CreationsLoadOrderArchive");
    UIComponent_SetLabelText((UI_Text*)(menu->messageText), (const char*)archiveLabel);

    Struct_141618b60_textA* textA = (Struct_141618b60_textA*)menu->messageText;  // src: GUESS (medium)
    if (textA->fontSize != 85.0f) {
        void* p = textA->textLayout;
        if (p)
            GRefCountNTSImpl_Release(p);
        textA->textLayout = nullptr;
        textA->fontSize = 85.0f;
    }
    textA = (Struct_141618b60_textA*)menu->messageText;
    if (textA->isUpperCase != 0) {
        void* p = textA->textLayout;
        if (p)
            GRefCountNTSImpl_Release(p);
        textA->textLayout = nullptr;
        textA->isUpperCase = 0;
    }
    textA = (Struct_141618b60_textA*)menu->messageText;
    if ((char*)textA->unk00 == vtbl_141b599b8) {
        textA->isVisible = 1;
    } else {
        (*(void (**)(char*, bool))((uint64_t)textA->unk00 + 0x28))((char*)textA, true);
    }
    textA = (Struct_141618b60_textA*)menu->messageText;
    tmp.r16.v = kVec4_750_860_3100_1010;
    (*(void (**)(char*, void*))((uint64_t)textA->unk00 + 0x40))((char*)textA, &tmp);

    tmp.r16.v = _mm_setzero_ps();
    char* buttonA = (char*)(new ObjA8(((char*)menu), &tmp.r16));  // src: GUESS (medium)
    void** btnSlot1 = (void**)&menu->unkB0;  // src: GUESS (medium)
    *btnSlot1 = buttonA;

    tmp.r.v = kVec4_0_0_1_1;
    UI_Text* labelA = (UI_Text*)((new ObjF8(&tmp.r)));  // src: GUESS (medium)

    u64* saveLabel = StringInternMap_GetOrInsert("CreationsLoadOrderSave");
    UIComponent_SetLabelText(labelA, (const char*)saveLabel);
    if (labelA->fontSize != 75.0f) {
        DebugText* p = labelA->debugText;
        if (p)
            GRefCountNTSImpl_Release(p);
        labelA->debugText = nullptr;
        labelA->fontSize = 75.0f;
    }
    if (labelA->isUpperCase != 0) {
        DebugText* p = labelA->debugText;
        if (p)
            GRefCountNTSImpl_Release(p);
        labelA->debugText = nullptr;
        labelA->isUpperCase = 0;
    }
    if (*(char**)labelA == vtbl_141b599b8) {
        labelA->visible = 1;
    } else {
        (*(void (**)(char*, bool))(*(uint64_t*)labelA + 0x28))((char*)labelA, true);
    }

    UI_Button3* saveButton = (UI_Button3*)*btnSlot1;
    UI_Text3* old1 = saveButton->label;
    if ((char*)old1 != (char*)labelA) {
        if (old1) {
            (*(void (**)(char*, char*))((*(unsigned long long*)saveButton) + 0x68))((char*)saveButton, (char*)old1);  // retail: rdx = old child [obj+0x68] (cmp/test before the call)
            char* cur = (char*)saveButton->label;
            if (cur)
                ((PolymorphicObject*)cur)->DeletingDtor(1);
        }
        saveButton->label = (UI_Text3*)labelA;
        labelA->vf9(saveButton);
        saveButton->SetState(saveButton->state);
        saveButton = (UI_Button3*)*btnSlot1;
    }
    (((Struct_141618b60_b1_2*)saveButton)->unk5C) = 0x41A00000;
    *(uint32_t*)((char*)*btnSlot1 + 0x58) = 0x41200000;
    tmp.r16.v = kVec4_740_1020_3090_1130;
    (*(void (**)(char*, void*))(*(uint64_t*)*btnSlot1 + 0x40))((char*)*btnSlot1, &tmp);

    Fn fn;
    fn.vtbl = vtbl_141b5b500;
    fn.fn = (void*)&LoadOrderArchive_AskToSaveLoadOrder;
    fn.obj = menu;
    fn.self = &fn;
    UI_Button3_AddCallback((char*)*btnSlot1, &fn);

    Struct_141618b60_children* children = (Struct_141618b60_children*)&menu->buttons;  // src: GUESS (medium)
    char* end = (char*)children->end;
    if ((char*)children->capacityEnd == end) {
        std_vector_T_Emplace_reallocate_37f30((long long*)children, end, (long long*)btnSlot1);
    } else {
        *(char**)end = (char*)*btnSlot1;
        *(char**)&children->end += 8;
    }

    tmp.r16.v = _mm_setzero_ps();
    char* buttonB = (char*)(new ObjA8(((char*)menu), &tmp.r16));  // src: GUESS (medium)
    void** btnSlot2 = (void**)&menu->unkB8;  // src: GUESS (medium)
    *btnSlot2 = buttonB;

    tmp.r.v = kVec4_0_0_1_1;
    UI_Text* labelB = (UI_Text*)((new ObjF8(&tmp.r)));  // src: GUESS (medium)

    u64* restoreLabel = StringInternMap_GetOrInsert("CreationsLoadOrderRestore");
    UIComponent_SetLabelText(labelB, (const char*)restoreLabel);
    if (labelB->fontSize != 75.0f) {
        DebugText* p = labelB->debugText;
        if (p)
            GRefCountNTSImpl_Release(p);
        labelB->debugText = nullptr;
        labelB->fontSize = 75.0f;
    }
    if (labelB->isUpperCase != 0) {
        DebugText* p = labelB->debugText;
        if (p)
            GRefCountNTSImpl_Release(p);
        labelB->debugText = nullptr;
        labelB->isUpperCase = 0;
    }
    if (*(char**)labelB == vtbl_141b599b8) {
        labelB->visible = 1;
    } else {
        (*(void (**)(char*, bool))(*(uint64_t*)labelB + 0x28))((char*)labelB, true);
    }

    UI_Button3* restoreButton = (UI_Button3*)*btnSlot2;
    UI_Text3* old2 = restoreButton->label;
    if ((char*)old2 != (char*)labelB) {
        if (old2) {
            (*(void (**)(char*, char*))((*(unsigned long long*)restoreButton) + 0x68))((char*)restoreButton, (char*)old2);  // retail: rdx = old child [obj+0x68] (cmp/test before the call)
            char* cur = (char*)restoreButton->label;
            if (cur)
                ((PolymorphicObject*)cur)->DeletingDtor(1);
        }
        restoreButton->label = (UI_Text3*)labelB;
        labelB->vf9(restoreButton);
        restoreButton->SetState(restoreButton->state);
        restoreButton = (UI_Button3*)*btnSlot2;
    }
    (((Struct_141618b60_b1_2*)restoreButton)->unk5C) = 0x41A00000;
    *(uint32_t*)((char*)*btnSlot2 + 0x58) = 0x41200000;
    tmp.r16.v = kVec4_730_1180_3080_1290;
    (*(void (**)(char*, void*))(*(uint64_t*)*btnSlot2 + 0x40))((char*)*btnSlot2, &tmp);

    fn.vtbl = vtbl_141b5b500;
    fn.fn = (void*)&LoadOrderArchive_AskToLoadLoadOrder;
    fn.obj = menu;
    fn.self = &fn;
    UI_Button3_AddCallback((char*)*btnSlot2, &fn);

    end = (char*)children->end;
    if ((char*)children->capacityEnd == end) {
        std_vector_T_Emplace_reallocate_37f30((long long*)children, end, (long long*)btnSlot2);
    } else {
        *(char**)end = (char*)*btnSlot2;
        *(char**)&children->end += 8;
    }

    char* itEnd = (char*)menu->entriesEnd;
    char* it = (char*)menu->entries;
    if (it != itEnd) {
        do {
            MarketplaceContent_dtor_bdb80(it);
            it += 0x170;
        } while (it != itEnd);
        it = (char*)menu->entries;
    }
    *(char**)&menu->entriesEnd = it;
    ListMenu_RebuildEntryList((char**)&menu->entries);
}
