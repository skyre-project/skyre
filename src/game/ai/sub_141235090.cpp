// name: EvaluateIdleFallback  // src: GUESS (confidence: low) (Idle-path helper; gates on sub_1412365f0 output, then calls evaluator vtable slots and writes the re)
// Idle selection path fallback evaluation helper
#include "types/IMovementSelectIdle.h"
#include "types/MovementManager.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MovementAgentPathFollowerStandard;

// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_ctor_d25d0(void* self);  // 1411d25d0
extern "C" char* ZeroInit_0x78(void* a);  // 141218830
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" unsigned int sub_141218bc0(void* a, void* b, void* c, void* d);
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(void* shape, void* rec);  // 1412365f0
extern "C" long long* BSTSingletonImplicit_QInstance_36cd0(void);  // 141236cd0

extern "C" char* DAT_143350a00;

namespace {
struct Obj60 {
    void* data[11];
    __forceinline Obj60() {
        MovementAgentPathFollowerStandard_ctor_d25d0(data);  // writes +0x58 = the following obj10.str (see sub_141235090)
    }
};

struct Obj10 {
    char* str[3];
    char data[0x90];
    __forceinline Obj10() {
        ZeroInit_0x78(data);
    }
    __forceinline ~Obj10() {
        EmptyDtor(data);
        BSFixedString_Release(str);
    }
};

// retail packs this 4-byte (f4 at +0x4): natural alignment put it at +0x8 and shifted the fields after it
#pragma pack(push, 4)
struct OutStruct {
    int f0;
    uint64_t f4;
    int fc;
    char f10[48];
    uint64_t f40;
    int f48;
    int pad;
};
#pragma pack(pop)
static_assert(sizeof(OutStruct) == 0x50, "OutStruct layout");
static_assert(offsetof(OutStruct, f4) == 0x4, "OutStruct layout");
static_assert(offsetof(OutStruct, f40) == 0x40, "OutStruct layout");
static_assert(offsetof(OutStruct, f48) == 0x48, "OutStruct layout");
}  // namespace

extern "C" bool sub_141235090(float* origin /* src: GUESS (medium) */,
                              void* evaluator /* src: GUESS (medium) */,
                              float* dirA /* src: GUESS (low) */,
                              float* dirB /* src: GUESS (low) */) {
    float* ctx[3];  // src: GUESS (medium) packed copy of the float inputs
    ctx[0] = origin;
    ctx[1] = dirA;
    ctx[2] = dirB;

    MovementManager* globals = (MovementManager*)MovementManager_pInstance;  // src: GUESS (low) global table base, +0x28 used below

    // ONE retail object at rsp0-0x118: obj60 (0x58) directly followed by obj10 (rsp0-0xc0); obj60's ctor
    // sub_1411d25d0 initialises the BSFixedString at +0x58, which is obj10.str[0] (released by ~Obj10)
    struct Both {
        Obj60 a;
        Obj10 b;
    } both;  // src: GUESS (medium) combined retail frame
    static_assert(sizeof(Obj60) == 0x58 && sizeof(Both) == 0x58 + sizeof(Obj10), "retail layout");
    Obj60& obj60 = both.a;  // src: GUESS (medium) first half of the frame
    Obj10& obj10 = both.b;  // src: GUESS (medium) second half of the frame

    bool res = false;  // src: GUESS (medium) return value

    OutStruct out;  // src: GUESS (medium) output record filled by sub_1412365f0
    out.f4 = 0;
    out.fc = 0;
    memset(out.f10, 0, sizeof(out.f10));
    out.f40 = 0;
    out.f48 = 0;

    if (MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(ctx, &out.f0)) {
        Opaque_141234f40_cdata* cd = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low) context data pointer
        if (((IMovementSelectIdle*)evaluator)->SelectIdle(&out, cd, obj60.data)) {
            sub_141218bc0(obj10.data, obj60.data, dirB, dirA);
            res = true;
            ((void (*)(void*, char**, char*, char*))(*(const IMovementSelectIdle_vtbl**)evaluator)->PlayIdle)(evaluator, obj10.str, obj10.data, (char*)&globals->nullPlayIdleResult);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }

    return res;
}
