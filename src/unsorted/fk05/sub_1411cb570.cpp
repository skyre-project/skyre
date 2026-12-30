// name: BSTDerivedCreator<BSPathingRequest,BSPathingRequest>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<BSPathingRequest>; the name our header has for it from CommonLib; LE: Create)
// sub_1411cb570: allocates and initializes a default BSPathingRequest (0x100 bytes)
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1411cb570_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cb570_raw {
    unsigned char _pad_0[0x88];
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned char _pad_90[0x2A];
    unsigned short flags;  // BA  src: GUESS (low)
    unsigned char _pad_BC[0x4];
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned char _pad_C8[0x8];
    unsigned int stateFlags;  // D0  src: GUESS (low)
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_1411cb570_raw) == 0xD8, "Struct_1411cb570_raw layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char* BSPathingSearchParameters_ctor(void* a);  // 141244c00
extern "C" unsigned int* MovementActorAvoidanceParameters_ctor(void* self);  // 141244cf0

extern "C" char vtbl_141abd278[];
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct SubLoc {
    char pad[0x28];
    __forceinline SubLoc() { BSPathingLocation_ctor_b65c0(this); }
};

struct StartPart {
    SubLoc loc;
    char pad28[3];
    uint8_t b2b;
    uint32_t u2c;
    uint32_t f30;
    uint32_t pad34;

    __forceinline StartPart() {
        f30 = 0x7F7FFFFFu;
        b2b = 0;
    }
};

#pragma pack(push, 4)
struct GoalPart {  // retail: the qword at +0x44 (mov qword [rbx+0x44]) -- pack(4), default packing moved it to +0x48
    float x;
    float y;
    float z;
    uint32_t f0c;
    SubLoc loc;
    char pad38[3];
    uint8_t b3b;
    uint32_t u3c;
    uint32_t f40;
    uint64_t q44;

    __forceinline GoalPart() {
        x = NiPoint3_ZERO;
        y = g_HighProcessData_ctor_float;
        z = g_HighProcessData_ctor_float_2;
        f0c = 0x7F7FFFFFu;
        f40 = 0x7F7FFFFFu;
        q44 = 0x7F7FFFFFull;
        b3b = 0;
    }
};
#pragma pack(pop)
static_assert(offsetof(GoalPart, q44) == 0x44, "GoalPart::q44 at +0x44");

struct SubB0 {
    char pad[0x10];
    __forceinline SubB0() { BSPathingSearchParameters_ctor(this); }
};

struct SubD8 {
    char pad[0x20];
    __forceinline SubD8() { MovementActorAvoidanceParameters_ctor(this); }
};

struct PathingReq {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    StartPart start;
    GoalPart goal;
    uint64_t q98;
    float fa0;
    float fa4;
    float fa8;
    uint32_t fac;
    SubB0 b0;
    uint32_t fc0;
    uint32_t fc4;
    uint64_t qc8;
    uint32_t fd0;
    uint32_t padD4;
    SubD8 d8;
    uint64_t qf8;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline PathingReq()
        : vftable(vtbl_141abd278),
          refCount(0),
          start(),
          goal(),
          q98(0),
          fa0(NiPoint3_INFINITY_POINT3),
          fa4(g_ConstructElem34Range_float),
          fa8(g_ConstructElem34Range_float_2),
          fac(0x7F7FFFFFu),
          b0(),
          fc0(0x7F7FFFFFu),
          fc4(0x7F7FFFFFu),
          qc8(0),
          fd0(4),
          d8(),
          qf8(0) {}
};

}  // namespace

extern "C" void* sub_1411cb570() {
    PathingReq* p = new PathingReq();
    if (!p)
        return nullptr;

    Struct_1411cb570_raw* raw = (Struct_1411cb570_raw*)p;
    raw->unk8C = 0x420C0000u;
    raw->unk88 = 0x43340000u;
    raw->unkC0 = 0x420C0000u;
    raw->unkC4 = 0x43000000u;
    raw->stateFlags = (raw->stateFlags & 0xFFFFFFFDu) | 0x31u;
    raw->flags |= 9u;
    raw->stateFlags |= 0x400u;
    return p;
}
