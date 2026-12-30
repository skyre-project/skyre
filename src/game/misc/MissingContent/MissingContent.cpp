// MissingContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MissingContent.h
#include "types/UI_Text.h"
#include "types/UI_image.h"
#include "types/MemoryManager.h"
#include "types/MissingContent.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141621be0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141621be0_buf;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct TextStyle {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    float f28;
    float f2c;
    int f30;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) {}

    __forceinline TextStyle(const TextStyle& o)
        : f0(o.f0),
          f4(o.f4),
          f8(o.f8),
          fc(o.fc),
          f10(o.f10),
          f14(o.f14),
          f30(o.f30),
          f18(o.f18),
          f1c(o.f1c),
          f20(o.f20),
          f24(o.f24),
          f28(o.f28),
          f2c(o.f2c) {}
};

struct RectF {
    float left;
    float top;
    float right;
    float bottom;
};

}
extern "C" TextStyle DAT_1420db890;
extern "C" char DAT_141b5ba50[];
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArray_ClearOwnedEntries(char** arr);  // 1401446c0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" void* UI_element_ctor_e7a50(void* self, void* parent, unsigned arg3, const float* rect);  // 1415e7a50
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void dtor_1415e7a50(void*);
extern "C" void dtor_140ce0cb0(void*);
extern "C" __m128 DAT_141b5c180;
extern "C" char vtbl_141b5ba50[];
namespace {
struct BasePart {
    __forceinline BasePart(void* self) {
        __m128 rect = kVec4_0_0_1_1;
        UI_element_ctor_e7a50(self, nullptr, 0, (const float*)&rect);
    }
    __forceinline ~BasePart() {
        dtor_1415e7a50(this);
    }
};

struct Sub80 {
    __forceinline Sub80() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~Sub80() {
        dtor_140ce0cb0(this);
    }
};

struct Pair80 : Sub80 {
    __forceinline Pair80() : Sub80() {
        BSTArrayBase_ctor((char*)this + 0x10);
    }
};

struct MissingContentObj : BasePart {
    __forceinline MissingContentObj() : BasePart(this) {
        *(void**)this = vtbl_141b5ba50;
        uint64_t zero = 0;  // src: GUESS (high) (constant zero used for many field clears)
        *(uint64_t*)((char*)this + 0x60) = zero;
        *(uint64_t*)((char*)this + 0x68) = zero;
        *(uint64_t*)((char*)this + 0x70) = zero;
        *(uint64_t*)((char*)this + 0x78) = zero;
        _ReadWriteBarrier();

        char* sub80Ptr = (char*)this + 0x80;  // src: GUESS (medium) (embedded Pair80 at +0x80)
        __assume(sub80Ptr != nullptr);
        new (sub80Ptr) Pair80();

        *(uint64_t*)((char*)this + 0xa8) = zero;
        *(uint64_t*)((char*)this + 0xb0) = 0xf;
        *(uint8_t*)((char*)this + 0x98) = zero;
        *(uint64_t*)((char*)this + 0xb8) = 0x64;
        *(uint64_t*)((char*)this + 0xc0) = zero;
        *(uint32_t*)((char*)this + 0xc8) = zero;
        *(uint64_t*)((char*)this + 0xe4) = zero;
        *(uint64_t*)((char*)this + 0xec) = zero;
        *(uint32_t*)((char*)this + 0xf4) = zero;
        *(uint32_t*)((char*)this + 0xf8) = 0x437a0000;
        *(uint64_t*)((char*)this + 0x100) = zero;
        *(uint64_t*)((char*)this + 0x108) = zero;
        _ReadWriteBarrier();

        float savedC8 = *(float*)((char*)this + 0xc8);  // src: GUESS (low) (value read at +0xc8 before reset)
        *(uint32_t*)((char*)this + 0xc8) = zero;
        *(float*)((char*)this + 0xcc) = savedC8;
        *(uint32_t*)((char*)this + 0xd0) = zero;
        *(uint64_t*)((char*)this + 0xd4) = 3;
        *(uint64_t*)((char*)this + 0xdc) = zero;
    }
};
}

// sub_1416214b0  name: MissingContent::Update  // src: GUESS (confidence: medium) (takes dt and forwards it to base update, lazily creates text style, then resets bounds of two text c)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1416214b0: updates scroll position and bounds of two UI text components
void MissingContent::Update(float dt /* src: GUESS (low) */) {
    SKD_FN(1416214b0);
    AnimatedFloat_Update((char*)&this->scrollOffset, dt);
    if (this->textStyle == nullptr) {
        TextStyle* s = new TextStyle(g_MenuManager_UpdateViewportLayout_vector_4);  // src: GUESS (medium)
        this->textStyle = s;
        float scale = g_MenuManager_UpdateViewportLayout_vector_4.f28;  // src: GUESS (medium)
        int scaled750 = scale * 750.0f;  // src: GUESS (low)
        int scaled2900 = scale * 2900.0f;  // src: GUESS (low)
        int scaled1145 = scale * 1145.0f;  // src: GUESS (low)
        float scaled470 = scale * 470.0f;  // src: GUESS (low)
        int base18 = g_MenuManager_UpdateViewportLayout_vector_4.f8;  // src: GUESS (medium)

        s->f30 |= 4;
        s->f1c = scaled1145;
        s->f20 = scaled2900;
        s->f24 = scaled750;
        s->f18 = scaled470 + (float)base18;

        UI_Text* listText = this->listText;  // src: GUESS (medium)
        ((void (*)(void*, TextStyle*))(*(UI_Text_vtbl**)listText)->vfA)(listText, (TextStyle*)this->textStyle);
        UI_Text* headerText = this->headerText;  // src: GUESS (medium)
        ((void (*)(void*, TextStyle*))(*(UI_Text_vtbl**)headerText)->vfA)(headerText, (TextStyle*)this->textStyle);
    }

    RectF rect;  // src: GUESS (medium)
    {
        float dy = 20.0f - this->scrollOffset;  // src: GUESS (medium)
        float y = this->contentTop;  // src: GUESS (medium)
        float x = this->contentLeft;  // src: GUESS (medium)
        UI_Text* headerText = this->headerText;  // src: GUESS (medium)
        rect.left = x + 30.0f;
        rect.right = x + 2380.0f;
        rect.top = dy + y;
        rect.bottom = (y + 150.0f) + dy;
        ((void (*)(void*, RectF*))(*(UI_Text_vtbl**)headerText)->vf8)(headerText, &rect);
    }
    {
        float dy = 120.0f - this->scrollOffset;  // src: GUESS (medium)
        float y = this->contentTop;  // src: GUESS (medium)
        float x = this->contentLeft;  // src: GUESS (medium)
        UI_Text* listText = this->listText;  // src: GUESS (medium)
        rect.left = x + 40.0f;
        rect.right = x + 2390.0f;
        rect.top = dy + y;
        rect.bottom = (y + 1200.0f) + dy;
        ((void (*)(void*, RectF*))(*(UI_Text_vtbl**)listText)->vf8)(listText, &rect);
    }
}

// sub_141621720  name: MissingContent::Shutdown  // src: GUESS (confidence: low) (gated on flag at +8, calls vfunc+0x10 on three owned subobjects, tail-returns the last)
// sub_141621720: if flag at +8 set, call vfunc+0x10 on +0x68 and +0x70, tail-call vfunc+0x10 on +0x78.
// body: MUDCRAB (unmapped/support/Obj1621720.cpp)
__int64 MissingContent::Shutdown() {
    SKD_FN(141621720);
    if (this->visible) {
        UI_image* first = this->backgroundImage;  // src: GUESS (low) (object at +0x68, only its vtable slot is used)
        first->vf2();
        UI_Text* second = this->headerText;  // src: GUESS (low) (object at +0x70, only its vtable slot is used)
        second->vf2();
        UI_Text* third = this->listText;  // src: GUESS (low) (object at +0x78, its call result is returned)
        // the last call is a tail call: its return value becomes ours
        return third->vf2();
    }
    // flag clear: nothing is called and rax is left as it is
}

// sub_141621be0  name: MissingContent::~MissingContent  // src: GUESS (confidence: high) (resets vtable first, frees members, then tail-calls base cleanup sub_1415e7980; destructor pattern)
// MissingContent teardown: reset vtable/fields, release buffers, run member cleanups, tail-call base cleanup.
void MissingContent::Destruct() {
    SKD_FN(141621be0);
    try {
        (*(void**)this) = MissingContent_vftable;
        this->eventHandler = 0;
        Opaque_141621be0_buf* buf = (Opaque_141621be0_buf*)this->eventHandlerControl;  // src: GUESS (low) (pointer released via sub_14010bd30)
        this->eventHandlerControl = 0;
        if (buf)
            SharedPtrControlBlock_Decref(buf);
        buf = (Opaque_141621be0_buf*)this->eventHandlerControl;
        if (buf)
            SharedPtrControlBlock_Decref(buf);
        uint64_t capacity = this->contentListCapacity;  // src: GUESS (medium) (compared against 0x10, 0xf reset)
        if (capacity >= 0x10) {
            char* data = (char*)(*(void**)&this->contentListString);  // src: GUESS (medium) (heap block pointer)
            if (capacity + 1 >= 0x1000) {
                // large block: the real allocation pointer is stored just before the data
                if ((uint64_t)(data - *(char**)(data - 8) - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                data = *(char**)(data - 8);
            }
            ((void (*)(void*))operator_delete_sized)(data);
        }
        this->unkA8 = 0;
        this->contentListCapacity = 0xf;  // empty small-buffer capacity
        this->contentListString = 0;
        BSTArray_ClearOwnedEntries((char**)(&this->contentNames[0]));
        BSTArrayBase_dtor_e0ca0(&this->unk90[0]);
        BSTArrayHeapAllocator_dtor(&this->contentNames[0]);
        this->UI_element::Destruct();
    } catch (...) {
        throw;
    }
}

// sub_1416225f0  name: MissingContent::MissingContent  // src: GUESS (confidence: high) (folder class is MissingContent; placement-new constructs MissingContentObj in place, sets vtable, ba)
// sub_1416225f0: MissingContent constructor
void* MissingContent::Construct() {
    SKD_FN(1416225f0);
    __assume(this != nullptr);
    return new ((void*)this) MissingContentObj();
}
