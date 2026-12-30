// name: UI_Dialog::AddButton  // src: GUESS (confidence: high) (creates a UI_button2 with text and action, adds it to children and button list, returns its index)
// sub_141607770: allocates and constructs a UI_button2, registers it in parent vectors, and returns its index.
#include "types/UI_Dialog.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_element;

namespace {
// Struct_141607770_buttonListEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141607770_buttonListEnd {
    char* button;                        // 00  src: GUESS (low)
    unsigned char nextSlot[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141607770_buttonListEnd) == 0x10, "Struct_141607770_buttonListEnd layout");
}

namespace {
// Struct_141607770_childList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141607770_childList {
    unsigned char _pad_0[0x8];
    long long childListEnd;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141607770_childList) == 0x18, "Struct_141607770_childList layout");
}

namespace {
struct Vec3 {
    void** first;
    void** last;
    void** end;
};

struct Func {
    char storage[0x38];
    void* impl;
    ~Func() {
        if (impl) {
            (*(void (**)(void*, bool))(*(char**)impl + 0x20))(impl, impl != (void*)this);
            impl = nullptr;
        }
    }
};
}

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec /* src: GUESS (low) */, void* pos /* src: GUESS (low) */, void* val /* src: GUESS (low) */);  // 14012cb60
extern "C" void* std_vector_T_Emplace_reallocate_38a20(void* v /* src: GUESS (low) */, void* where /* src: GUESS (low) */, void* val /* src: GUESS (low) */);  // 140138a20
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* UI_element_ctor_e7a50(UI_element* self, UI_element* parent, unsigned int arg3, const void* rect);  // 1415e7a50
extern "C" void UIButton_ResizeToFitText(void* self);  // 141609700
extern "C" void UIMenu_CreateButtonWidget(char* button /* src: GUESS (low) */, const float* bounds /* src: GUESS (low) */, const char* text /* src: GUESS (low) */, Func* action /* src: GUESS (low) */);  // 141609850

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_141b5bf14;
extern "C" __m128 DAT_141b5c180;
extern "C" char vtbl_141b5ac60[];

namespace {
struct UI_button2 {
    char data[0xA0];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline UI_button2() {
        __m128 tmp = kVec4_0_0_1_1;
        UI_element_ctor_e7a50((UI_element*)this, nullptr, 0, &tmp);
        *(uint16_t*)(data + 0x08) = 0x101;
        *(uint64_t*)(data + 0x0C) = 0;
        *(uint32_t*)(data + 0x14) = 0x3F800000;
        *(uint32_t*)(data + 0x18) = 0x3F800000;
        *(uint64_t*)(data + 0x30) = 0;
        *(void**)(data + 0x00) = vtbl_141b5ac60;
        *(uint64_t*)(data + 0x68) = 0;
        *(uint64_t*)(data + 0x70) = 0;
        *(uint64_t*)(data + 0x78) = 0;
        *(uint64_t*)(data + 0x80) = 0;
        *(uint64_t*)(data + 0x88) = 0;
        *(uint32_t*)(data + 0x50) = 2;
        *(uint64_t*)(data + 0x5C) = 0;
        *(uint32_t*)(data + 0x58) = 0;
        *(uint32_t*)(data + 0x90) = 0xFFFFFFFF;
        *(uint64_t*)(data + 0x94) = 0xFFFFFFFF89FFFFFFULL;
        *(uint32_t*)(data + 0x9C) = 0xFF666666;
    }
};
}

extern "C" int sub_141607770(UI_Dialog* menu /* src: GUESS (medium) */,
                             float x /* src: GUESS (medium) */,
                             float y /* src: GUESS (medium) */,
                             float width /* src: GUESS (medium) */,
                             s64 ignoredSlot /* src: GUESS (medium) */,
                             const char* text /* src: GUESS (medium) */,
                             Func* action /* src: GUESS (medium) */) {
    (void)ignoredSlot;
    float rect[4];  // src: GUESS (medium) button bounds
    rect[0] = x;
    rect[1] = y;
    rect[2] = x + width;
    rect[3] = y + kFloat_100;

    char* button = (char*)new UI_button2();  // src: GUESS (medium) new button instance
    void* buttonSlot = button;  // src: GUESS (medium) copy of button for vector insert

    Func actionCopy;  // src: GUESS (medium) copy of the action callback
    actionCopy.impl = nullptr;
    if (action->impl) {
        actionCopy.impl = (*(void* (**)(void*, void*))(*(char**)action->impl + 0x00))(action->impl, actionCopy.storage);
    }
    UIMenu_CreateButtonWidget(button, rect, text, &actionCopy);
    actionCopy.impl = nullptr;

    long long buttonValue = (long long)button;  // src: GUESS (medium) value pushed into childList
    (*(void (**)(char*, char*))(*(char**)button + 0x48))(button, (char*)menu);

    Struct_141607770_childList* childList = (Struct_141607770_childList*)&menu->childrenBegin;  // src: GUESS (medium) first child list
    char* childListEnd = (char*)childList->childListEnd;  // src: GUESS (medium) end pointer of childList
    if ((char*)childList->capacityEnd == childListEnd) {
        std_vector_void_Reallocate_insert_2cb60(childList, childListEnd, &buttonValue);
    } else {
        *(char**)childListEnd = button;
        childList->childListEnd += 8;
    }

    Vec3* buttonList = (Vec3*)&menu->buttonsBegin;  // src: GUESS (medium) second button list
    Struct_141607770_buttonListEnd* buttonListEnd = (Struct_141607770_buttonListEnd*)buttonList->last;  // src: GUESS (medium) end pointer of buttonList
    if ((char*)buttonList->end == (char*)buttonListEnd) {
        std_vector_T_Emplace_reallocate_38a20(buttonList, buttonListEnd, &buttonSlot);
        button = (char*)buttonSlot;
    } else {
        buttonListEnd->button = button;
        buttonList->last = (void**)&buttonListEnd->nextSlot;
    }

    UIButton_ResizeToFitText(button);

    int count = buttonList->last - buttonList->first;  // src: GUESS (medium) list size before return

    if (action->impl) {
        (*(void (**)(void*, bool))(*(char**)action->impl + 0x20))(action->impl, action->impl != (void*)action);
        action->impl = nullptr;
    }

    return count - 1;
}
