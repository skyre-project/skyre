// sub_141612560: initializes UI container sub-components (0x90 panel, 0x110 MissingContent, 0xb8 widget) and layout metrics
// name: SearchPage::InitComponents  // src: GUESS (confidence: medium) (sub-object construction and layout writes)
#include "types/MenuPageHost.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuListNode.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141612560_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141612560_unk00 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141612560_unk00) == 0x90, "Struct_141612560_unk00 layout");
}

namespace {
// Struct_141612560_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141612560_unk00_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141612560_unk00_2) == 0x30, "Struct_141612560_unk00_2 layout");
}

namespace {
// Struct_141612560_unk00_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141612560_unk00_3 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141612560_unk00_3) == 0x48, "Struct_141612560_unk00_3 layout");
}

namespace {
// Struct_141612560_unkA8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141612560_unkA8 {
    unsigned char _pad_0[0x59];
    unsigned char unk59;  // 59
};
static_assert(sizeof(Struct_141612560_unkA8) == 0x5A, "Struct_141612560_unkA8 layout");
}

namespace {
// Struct_141612560_contentBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141612560_contentBase {
    Struct_141612560_unk00_2* vtbl;    // 00  src: GUESS (medium)
    char visible;                         // 08  src: GUESS (low) (field of MissingContent)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_141612560_contentBase) == 0x10, "Struct_141612560_contentBase layout");
}

namespace {
// Struct_141612560_widget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141612560_widget {
    Struct_141612560_unk00_3* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA8];
    void* imageSlot;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141612560_widget) == 0xB8, "Struct_141612560_widget layout");
}

namespace {
// Struct_141612560_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of SearchPage at the same offsets
struct Struct_141612560_self {
    Struct_141612560_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned char origin[0x8];           // 0C  src: GUESS (low)
    unsigned int right;                 // 14  src: GUESS (low)
    float scale;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x28];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    void* panel;                        // 58  src: GUESS (low)
    void* parent;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x30];
    unsigned int cursorPosition;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
    unsigned short unkA0;  // A0
    unsigned char _pad_A2[0x6];
    void* widget;  // A8  src: GUESS (low)
    unsigned char _pad_B0[0x28];
    void* contentBase;                        // D8  src: GUESS (low)
    unsigned char hasMissingContent;                // E0  src: GUESS (medium)
    unsigned char isMissingContentShown;                // E1  src: GUESS (medium)
    unsigned char _pad_E2[0x2];
    unsigned int unkE4;  // E4
};
static_assert(sizeof(Struct_141612560_self) == 0xE8, "Struct_141612560_self layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void UI_bottomBar_Initialize(void* self, void* arg);  // 1415e6c50
extern "C" void* UI_bottomBar_ctor(char* self, void* parent);  // 1415e6cf0
extern "C" void UI_element_SetVisible(char* a, unsigned char b);  // 1415e7770
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" char* UI_image_ctor(char* self, void* a2);  // 1415f5e30
extern "C" void MissingContent_SetupUI(void* self, void* arg);  // 141621fb0

extern "C" void* vtbl_141b5ba50[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5c050;
extern "C" __m128 DAT_141b5c180;
extern "C" char DAT_1420db890[];
extern "C" float DAT_1420db8b8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369aca8;
extern "C" char* DAT_14369aea8;

extern "C" void dtor_1415e7770(void*);
extern "C" void dtor_140ce0cd0(void*);
extern "C" void dtor_140ce09a0(void*);

namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct Obj90 {
    char pad[0x90];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline Obj90(void* parent) {
        UI_bottomBar_ctor((char*)this, parent);
    }
};

struct ObjB8 {
    char pad[0xB8];
    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ObjB8(void* parent) {
        UI_image_ctor((char*)this, parent);
    }
};

struct Base110 {
    char pad[0x80];
    __forceinline Base110() {
        __m128 r = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(this, nullptr, 0, (const float*)&r);
    }
    __forceinline ~Base110() { dtor_1415e7770(this); }
};

struct Sub80 {
    char pad[0x10];
    __forceinline Sub80() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~Sub80() { dtor_140ce0cd0(this); }
};

struct Sub90 {
    char pad[0x10];
    __forceinline Sub90() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~Sub90() { dtor_140ce09a0(this); }
};

struct MissingContent : Base110 {
    Sub80 s80;
    Sub90 s90;
    char tail[0x70];

    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline MissingContent() : Base110() {
        char* p = (char*)this;
        *(void***)p = vtbl_141b5ba50;
        *(uint64_t*)(p + 0x60) = 0;
        *(uint64_t*)(p + 0x68) = 0;
        *(uint64_t*)(p + 0x70) = 0;
        *(uint64_t*)(p + 0x78) = 0;
        _ReadWriteBarrier();
        *(uint64_t*)(p + 0xA8) = 0;
        *(uint64_t*)(p + 0xB0) = 0xF;
        *(uint8_t*)(p + 0x98) = 0;
        *(uint64_t*)(p + 0xB8) = 0x64;
        *(uint64_t*)(p + 0xC0) = 0;
        *(uint32_t*)(p + 0xC8) = 0;
        *(uint64_t*)(p + 0xE4) = 0;
        *(uint64_t*)(p + 0xEC) = 0;
        *(uint32_t*)(p + 0xF4) = 0;
        *(uint32_t*)(p + 0xF8) = 0x437A0000;
        *(uint64_t*)(p + 0x100) = 0;
        *(uint64_t*)(p + 0x108) = 0;
        _ReadWriteBarrier();
        float c8 = *(volatile float*)(p + 0xC8);
        *(uint32_t*)(p + 0xC8) = 0;
        *(float*)(p + 0xCC) = c8;
        *(uint32_t*)(p + 0xD0) = 0;
        *(uint64_t*)(p + 0xD4) = 3;
        *(uint64_t*)(p + 0xDC) = 0;
    }
};

}  // namespace

extern "C" void sub_141612560(Struct_141612560_self* self /* src: GUESS (medium) */, MenuPageHost* parent /* src: GUESS (medium) */) {
    self->unk20 = g_MenuManager_UpdateViewportLayout_vector_4;
    self->parent = parent;
    float scale = (g_MenuManager_UpdateViewportLayout_float + kFloat_1_copy10) * kFloat_2160;  // src: GUESS (medium)
    (*(uint64_t*)&self->origin) = 0;
    self->right = 0x45700000;
    self->scale = scale;
    self->unk50 = 0xA;

    Obj90* panel = new Obj90(((char*)self));  // src: GUESS (medium)
    self->panel = panel;
    UI_bottomBar_Initialize(panel, parent);
    (*(void (**)(char*))(self->vtbl)->unk88)((char*)self);

    MissingContent* content = new MissingContent();  // src: GUESS (medium)
    self->contentBase = content;
    MissingContent_SetupUI(content, parent);

    Struct_141612560_contentBase* contentBase = (Struct_141612560_contentBase*)self->contentBase;  // src: GUESS (medium)
    if ((void**)contentBase->vtbl == vtbl_141b5ba50) {
        contentBase->visible = 0;
    } else {
        (*(void (**)(char*, unsigned))(contentBase->vtbl)->unk28)((char*)contentBase, 0);
    }

    self->hasMissingContent = (g_MemoryManager_Shutdown_bb9b0_int == 1);
    self->isMissingContentShown = 0;
    self->unkA0 = 1;
    self->cursorPosition = 0;

    Struct_141612560_widget* widget = (Struct_141612560_widget*)new ObjB8(((char*)self));  // src: GUESS (medium)
    self->widget = widget;

    UIImageTextureSlot* found = nullptr;  // src: GUESS (medium)
    UIMenuListNode* cursor = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (low)
    if (cursor) {
        while ((uint32_t)cursor->id != 0x1E) {
            cursor = cursor->next;
            if (!cursor)
                goto found_done;
        }
        found = cursor->data;
    }
found_done:
    widget->imageSlot = found;
    float w = kFloat_50;  // src: GUESS (low)
    float h = w;
    if (found) {
        h = found->height;
        w = found->width;
    }
    struct {
        u64 zero;
        float w;
        float h;
    } rect;
    rect.zero = 0;
    rect.w = w;
    rect.h = h;
    (*(void (**)(char*, void*))(widget->vtbl)->unk40)((char*)widget, &rect);

    ((Struct_141612560_unkA8*)self->widget)->unk59 = 1;
    uint32_t* words = (uint32_t*)self->widget;  // src: GUESS (medium)
    words[0x1B] = 0x42480000;
    words[0x1D] = 0x42480000;
    words[0x1F] = 0x42480000;
    words[0x21] = 0x42480000;
    uint32_t* res = (uint32_t*)self->widget;
    res[0x1C] = 0x3F000000;
    res[0x1E] = 0x3E99999A;
    res[0x20] = 0x3F000000;
    res[0x22] = 0x3F19999A;
    self->unkE4 = 0xBF800000;
}
