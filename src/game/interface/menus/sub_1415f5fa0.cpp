// name: Menu_CreateUIText3  // src: GUESS (confidence: medium) (allocates 0xF8 object, constructs UI_Text3 via sub_1415e8bd0, sets fields, returns out handle)
// sub_1415f5fa0: lazy-init 0xF8 object, reset fields at +0x9C/+0xA8/+0xD8/+0xE0, virtual +0x40 call; returns a1
#include "types/MemoryManager.h"
#include "types/UI_Text3.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "types/DebugText.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1415f5fa0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f5fa0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415f5fa0_unk00) == 0x48, "Struct_1415f5fa0_unk00 layout");
}

namespace {
// Struct_1415f5fa0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f5fa0_target {
    Struct_1415f5fa0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA0];
    float fontSize;  // A8  src: GUESS (low) (field of UI_Text3)
    unsigned char _pad_AC[0x2C];
    void* cached;                        // D8  src: GUESS (low)
    char isUpperCase;                         // E0  src: GUESS (medium)
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415f5fa0_target) == 0xE8, "Struct_1415f5fa0_target layout");
}

struct Str {
    union {
        char buf[16];
        char* p;
    };
    unsigned long long size;
    unsigned long long cap;
};
struct Rect {
    float v[4];
};

extern "C" long long* std_string_assign_0d1b0(void* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" UI_Text3* UI_Text3_ctor(UI_Text3* self, void* a2, Str s, void* a4, const Rect* r);  // 1415e8bd0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5c6b0[];
extern "C" float DAT_141b5bec4;

extern "C" long long* sub_1415f5fa0(s64* out /* src: GUESS (medium) */) {
    Rect rect;  // src: GUESS (low)
    // one-time init of the memory manager (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UI_Text3* obj = (UI_Text3*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xF8, 0, false);  // src: GUESS (medium)
    UI_Text3* record;  // src: GUESS (medium)
    if (obj) {
        Str initStr;  // src: GUESS (low)
        initStr.size = 0;
        initStr.cap = 0xF;
        initStr.buf[0] = 0;
        std_string_assign_0d1b0(&initStr, str_Empty_19, 0);
        rect = *(const Rect*)kVec4_0_0_1_1;
        record = UI_Text3_ctor(obj, 0, initStr, 0, &rect);
    } else {
        record = 0;
    }
    *out = (long long)record;
    // +0x9C flag: reset the cached handle at +0xD8 once
    if ((int)record->alignment != 1) {
        DebugText* cached = record->debugText;  // src: GUESS (low)
        if (cached) GRefCountNTSImpl_Release(cached);
        record->debugText = 0;
        record->alignment = 1;
    }
    Struct_1415f5fa0_target* target = (Struct_1415f5fa0_target*)(*out);  // src: GUESS (low)
    // +0xA8 float compared against a constant; reset when it differs
    if (target->fontSize != kFloat_57) {
        void* cached = target->cached;  // src: GUESS (low)
        if (cached) GRefCountNTSImpl_Release(cached);
        target->cached = 0;
        target->fontSize = 57.0f;
    }
    UI_Text3* target2 = (UI_Text3*)(*out);  // src: GUESS (low)
    // +0xE0 byte flag: release cached handle and clear the flag
    if (target2->isUpperCase) {
        DebugText* cached = target2->debugText;  // src: GUESS (low)
        if (cached) GRefCountNTSImpl_Release(cached);
        target2->debugText = 0;
        target2->isUpperCase = 0;
    }
    Struct_1415f5fa0_target* target3 = (Struct_1415f5fa0_target*)(*out);  // src: GUESS (low)
    rect = *(const Rect*)kVec4_1420_1730_1920_1820;
    // vtable slot +0x40 (index 8) called with a rect
    (*(void (**)(void*, const Rect*))(target3->vtbl)->unk40)(target3, &rect);
    return out;  // src: GUESS (low)
}
