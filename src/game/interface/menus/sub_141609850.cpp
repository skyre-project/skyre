// name: UIMenu::CreateButtonWidget  // src: GUESS (confidence: medium) (allocates 0xE8 widget, sets rect and label, appends to child list and callback vector, called by Add)
// sub_141609850: initializes UI rect/label child widget (0xE8), appends it to child list, and registers std::function callback
#include "types/UI_Text2.h"
#include "types/Struct_141609050.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_141609850_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141609850_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141609850_unk00) == 0x50, "Struct_141609850_unk00 layout");
}

namespace {
// Struct_141609850_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141609850_owner {
    unsigned char _pad_0[0x78];
    unsigned char callbacks[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141609850_owner) == 0x80, "Struct_141609850_owner layout");
}

namespace {
// Struct_141609850_funcSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141609850_funcSlot {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141609850_funcSlot) == 0x40, "Struct_141609850_funcSlot layout");
}

namespace {
// Struct_141609850_childVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609850_childVec {
    unsigned char _pad_0[0x8];
    long long childPos;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141609850_childVec) == 0x18, "Struct_141609850_childVec layout");
}

namespace {
// Struct_141609850_widget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141609850_widget {
    Struct_141609850_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x90];
    int textColor;                          // 98  src: GUESS (medium)
    int horizontalAlign;                          // 9C  src: GUESS (low)
    int verticalAlign;                          // A0  src: GUESS (low)
    unsigned char _pad_A4[0x4];
    float fontSize;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x2C];
    void* prev;                        // D8  src: GUESS (low)
    char isUpperCase;                         // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_141609850_widget) == 0xE8, "Struct_141609850_widget layout");
}

namespace {
struct Vec;
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void** std_vector_void_Reallocate_insert_2cb60(long long* vec, void* pos, long long* val);  // 14012cb60
extern "C" char* std_vector_function_Emplace_reallocate(Vec* v, char* where, const void* val);  // 140131960
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void UI_Text2_SetText_08c20(void* a1, const char* text);  // 141608c20
extern "C" char* UI_Text2_Init(char* self);  // 141608cd0
extern "C" void SetColorFromPackedARGB(Struct_141609050* a1, int argb);  // 1416091b0

namespace {

struct Vec {
    char* first;
    char* last;
    char* end;
};

struct FuncBase {
    virtual FuncBase* Clone(void* dst) = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void DeleteThis(bool dealloc) = 0;
};

struct Func {
    char storage[0x38];
    FuncBase* impl;

    ~Func() {
        FuncBase* p = impl;
        if (p) {
            p->DeleteThis((void*)p != (void*)this);
            impl = nullptr;
        }
    }
};

struct Widget {
    char data[0xE8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline Widget() {
        UI_Text2_Init((char*)this);
    }
};

struct Rect {
    float x;
    float y;
    float w;
    float h;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141609850(Struct_141609050* owner /* src: GUESS (medium) */,
                              const float* bounds /* src: GUESS (medium) */,
                              const char* label /* src: GUESS (medium) */,
                              Func callback /* src: GUESS (medium) */) {
    float bottomEdge = bounds[3];  // src: GUESS (high)
    float rightEdge = bounds[2];  // src: GUESS (high)
    float topEdge = bounds[1];  // src: GUESS (high)
    float leftEdge = bounds[0];  // src: GUESS (high)
    (owner->unk0C) = leftEdge;
    (owner->unk10) = topEdge;
    (owner->unk14) = rightEdge;
    (owner->unk18) = bottomEdge;

    float w = rightEdge - leftEdge;  // src: GUESS (high)
    float h = bottomEdge - topEdge;  // src: GUESS (high)

    Struct_141609850_widget* widget = (Struct_141609850_widget*)new Widget();  // src: GUESS (medium)

    Rect r;
    r.x = 0.0f;
    r.y = 0.0f;
    r.w = w;
    r.h = h;
    (*(void (**)(void*, Rect*))(widget->vtbl)->unk40)(widget, &r);
    UI_Text2_SetText_08c20(widget, label);

    // Each block resets the cached widget pointer at +0xD8 when a field changes.
    if (widget->fontSize != 75.0f) {
        void* prev /* src: GUESS (high) */ = widget->prev;
        if (prev)
            GRefCountNTSImpl_Release(prev);
        widget->prev = nullptr;
        widget->fontSize = 75.0f;
    }
    if (widget->isUpperCase != 0) {
        void* prev /* src: GUESS (high) */ = widget->prev;
        if (prev)
            GRefCountNTSImpl_Release(prev);
        widget->prev = nullptr;
        widget->isUpperCase = 0;
    }
    if (widget->horizontalAlign != 2) {
        void* prev /* src: GUESS (high) */ = widget->prev;
        if (prev)
            GRefCountNTSImpl_Release(prev);
        widget->prev = nullptr;
        widget->horizontalAlign = 2;
    }
    if (widget->verticalAlign != 1) {
        void* prev /* src: GUESS (high) */ = widget->prev;
        if (prev)
            GRefCountNTSImpl_Release(prev);
        widget->prev = nullptr;
        widget->verticalAlign = 1;
    }

    owner->labelText = (UI_Text2*)widget;
    long long widgetSlot /* src: GUESS (medium) */ = (long long)widget;
    (*(void (**)(void*, void*))(widget->vtbl)->unk48)(widget, owner);

    Struct_141609850_childVec* childVec /* src: GUESS (medium) */ = (Struct_141609850_childVec*)&owner->unk38;
    long long* childPos /* src: GUESS (medium) */ = (long long*)childVec->childPos;
    if ((long long*)childVec->capacityEnd == childPos) {
        std_vector_void_Reallocate_insert_2cb60((long long*)childVec, childPos, &widgetSlot);
    } else {
        *childPos = (long long)widget;
        childVec->childPos += 8;
    }

    owner->buttonState = 0;
    int col /* src: GUESS (medium) */ = owner->normalTextColor;
    UI_Text2* curWidget /* src: GUESS (medium) */ = owner->labelText;
    if ((int)curWidget->textColor != col) {
        void* prev /* src: GUESS (high) */ = curWidget->debugText;
        if (prev)
            GRefCountNTSImpl_Release(prev);
        curWidget->debugText = nullptr;
        curWidget->textColor = col;
    }

    if (owner->background)
        SetColorFromPackedARGB(owner, owner->normalBackgroundColor);

    Vec* funcVec /* src: GUESS (medium) */ = (Vec*)((Struct_141609850_owner*)owner)->callbacks;
    Struct_141609850_funcSlot* funcSlot /* src: GUESS (medium) */ = (Struct_141609850_funcSlot*)funcVec->last;
    if (funcVec->end == (char*)funcSlot) {
        std_vector_function_Emplace_reallocate(funcVec, (char*)funcSlot, &callback);
    } else {
        widgetSlot = (long long)funcSlot;
        funcSlot->impl = nullptr;
        FuncBase* impl = callback.impl;  // src: GUESS (high)
        if (impl) {
            funcSlot->impl = impl->Clone(funcSlot);
        }
        funcVec->last += 0x40;
    }
}
