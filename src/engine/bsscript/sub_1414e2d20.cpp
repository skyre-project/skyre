// name: BSScript::Internal::CodeTasklet::CodeTasklet  // src: GUESS (confidence: low) (zeroes header fields, builds sub-objects and vtable slots, returns self; owner class is a guess)
// Constructor-style initializer for a 0x1d8-byte object; zeroes fields, inits sub-objects, returns self.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414e2d20_initSlot_b: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1414e2d20_initSlot_b {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04
    int unk0C;                          // 0C
    void* unk10;                        // 10
    void* unk18;                        // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_1414e2d20_initSlot_b) == 0x28, "Struct_1414e2d20_initSlot_b layout");
}

namespace {
// Struct_1414e2d20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e2d20_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x30];          // 20  src: SHAPE (embedded object: address only)
    long long unk50;                    // 50
    unsigned char _pad_58[0x8];
    unsigned char unk60[0x28];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x30];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x38];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x28];          // F0  src: SHAPE (embedded object: address only)
    unsigned char unk118[0x30];         // 118  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x38];         // 148  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x28];         // 180  src: SHAPE (embedded object: address only)
    unsigned char unk1A8[0x10];         // 1A8  src: SHAPE (embedded object: address only)
    unsigned char unk1B8[0x8];          // 1B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414e2d20_self) == 0x1C0, "Struct_1414e2d20_self layout");
}

extern "C" char DAT_1420d6624[];
extern "C" char DAT_1420d6620[];
extern "C" char DAT_1420d6618[];
extern "C" char DAT_1420bca24[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char* sub_1414e2a80(void* self);
extern "C" char* sub_1414e2b00(void* self);
extern "C" char* sub_1414e2c00(void* self);

namespace {
// Fills one 0x20-byte sub-slot: zeroes the header, sets its vtable, and lazily runs the one-time init.
__forceinline void initSlot(char* bArg, const void* vt) {
    Struct_1414e2d20_initSlot_b* b = (Struct_1414e2d20_initSlot_b*)bArg;
    *(long long*)&b->unk04[0] = 0;
    b->unk0C = 0;
    *(const void**)&b->unk10 = vt;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    b->unk18 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    b->unk20 = 0;
}
}

extern "C" char* sub_1414e2d20(Struct_1414e2d20_self* self) {
    try {
        *(char*)self = 0;
        BSFixedString_ctor_b1040(&self->unk08, InputEvent_QUserEvent_7eed0());
        self->unk10 = 0;
        self->unk18 = 0;
        sub_1414e2a80(&self->unk20);
        self->unk50 = 0;

        initSlot((char*)&self->unk60, g_BSScript_Internal_CodeTasklet_ctor_data_3);

        sub_1414e2b00(&self->unk88);
        sub_1414e2b00(&self->unkB8);

        initSlot((char*)&self->unkF0, g_BSScript_Internal_CodeTasklet_ctor_data_2);

        sub_1414e2c00(&self->unk118);
        sub_1414e2c00(&self->unk148);

        initSlot((char*)&self->unk180, g_BSScript_Internal_CodeTasklet_ctor_data);

        BSFixedString_ctor_b1040(&self->unk1A8, InputEvent_QUserEvent_7eed0());

        initSlot((char*)&self->unk1B8, g_ObjectBindPolicy_DispatchEvent_data);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
