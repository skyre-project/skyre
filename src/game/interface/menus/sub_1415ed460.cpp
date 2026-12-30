// name: MenuItem::UpdateAndCheckComplete  // src: GUESS (confidence: low) (updates subobjects and controller ranges, then returns a threshold-based done/active bool on +0x318)
// sub_1415ed460: update step on a1 (table-driven float range pair, then threshold test on +0x318).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415ed460_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ed460_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415ed460_unk00) == 0x48, "Struct_1415ed460_unk00 layout");
}

namespace {
// Struct_1415ed460_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ed460_self {
    unsigned char _pad_0[0xB8];
    unsigned char picture[0xB8];          // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* background;                       // 170  src: GUESS (medium)
    unsigned char _pad_178[0xB0];
    char* messageText;  // 228  src: GUESS (medium)
    unsigned char _pad_230[0xE0];
    unsigned int tableIndex;  // 310  src: GUESS (low)
    unsigned char _pad_314[0x4];
    float elapsedTime;  // 318  src: GUESS (low)
    unsigned char _pad_31C[0x8];
    unsigned char isAllLoaded;  // 324  src: GUESS (medium)
    unsigned char _pad_325[0x3];
};
static_assert(sizeof(Struct_1415ed460_self) == 0x328, "Struct_1415ed460_self layout");
}

namespace {
// Struct_1415ed460_ctrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ed460_ctrl {
    Struct_1415ed460_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xA8];
    void* imageSlot;  // B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ed460_ctrl) == 0xB8, "Struct_1415ed460_ctrl layout");
}

namespace {
// Struct_1415ed460_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ed460_entry {
    unsigned char _pad_0[0x8];
    float rangeMin;                        // 08  src: GUESS (low)
    float rangeMax;                        // 0C  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ed460_entry) == 0x18, "Struct_1415ed460_entry layout");
}

extern "C" unsigned int DAT_14369aff0;
extern "C" void* DAT_14369b000[];
extern "C" float DAT_141b5beb4;
extern "C" float DAT_141b5be78;
extern "C" float DAT_141b5be84;
extern "C" float DAT_141b5c00c;
extern "C" float DAT_141b5c040;
extern "C" char DAT_141b5c3c0[];

namespace {
struct V12 {
    unsigned long long z;
    float a;
    float b;
};

}  // namespace
extern "C" bool sub_1415ed460(Struct_1415ed460_self* self /* src: GUESS (medium) */) {
    char* subA = (char*)&self->background;  // src: GUESS (low) subobject at +0x170
    (*(void (**)(void*))(self->background + 0x10))(subA);
    (*(void (**)(void*))(*(char**)subA + 0x10))(subA);
    (*(void (**)(void*))(*(char**)subA + 0x10))(subA);

    unsigned int tableIndex = self->tableIndex;  // src: GUESS (medium) index into global table
    unsigned int tableCount = g_MemoryManager_Shutdown_bb9b0_count;  // src: GUESS (medium) table size
    // out-of-range index wraps into the table
    if (tableIndex >= tableCount)
        tableIndex = tableIndex % tableCount;

    float rangeMin = kFloat_50;  // src: GUESS (low) float range start
    Struct_1415ed460_ctrl* ctrl = (Struct_1415ed460_ctrl*)&self->picture;  // src: GUESS (low) controller subobject at +0xb8
    float rangeMax = kFloat_50;  // src: GUESS (low) float range end
    Struct_1415ed460_entry* entry = (Struct_1415ed460_entry*)g_MemoryManager_Shutdown_bb9b0_pSlot18[tableIndex];  // src: GUESS (low) table entry
    entry = (Struct_1415ed460_entry*)entry->next;
    ctrl->imageSlot = entry;
    if (entry) {
        rangeMax = entry->rangeMax;
        rangeMin = entry->rangeMin;
    }

    V12 range;  // src: GUESS (medium) range pair passed to controller
    range.z = 0;
    range.a = rangeMin;
    range.b = rangeMax;
    (*(void (**)(void*, V12*))(ctrl->vtbl)->unk40)(ctrl, &range);

    _mm_storeu_ps((float*)&range, _mm_load_ps((const float*)kVec4_0_0_275_154));
    (*(void (**)(void*, V12*))(ctrl->vtbl)->unk40)(ctrl, &range);

    (*(void (**)(void*, float, float))(ctrl->vtbl)->unk38)(ctrl, kFloat_1923, kFloat_1160);
    (*(void (**)(void*))(ctrl->vtbl)->unk10)(ctrl);

    (*(void (**)(void*))(self->messageText + 0x10))(&self->messageText);
    (*(void (**)(void*))(*(char**)self + 0x10))(self);

    float value = self->elapsedTime;  // src: GUESS (medium) compared against thresholds
    if (value <= kFloat_8)
        return true;
    if (self->isAllLoaded)
        return false;
    return value < kFloat_12;
}
