// name: TryIdleSelectionPath  // src: GUESS (confidence: low) (builds a query context, calls handler vtable slots for query, success, and failure, returns whether )
// Idle selection path query and evaluation helper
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
extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_ctor_d25d0(void* self /* src: GUESS (low) */);  // 1411d25d0
extern "C" char* ZeroInit_0x78(void* buf /* src: GUESS (low) */);  // 141218830
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(void* ctx /* src: GUESS (low) */, void* outData /* src: GUESS (low) */, void* scratch /* src: GUESS (low) */);  // 141236100
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(void* ctx /* src: GUESS (low) */, void* outRecord /* src: GUESS (low) */);  // 141236380
extern "C" long long* BSTSingletonImplicit_QInstance_36cd0(void);  // 141236cd0

extern "C" char* DAT_143350a00;

namespace {
struct Obj50 {
    void* data[11];
    __forceinline Obj50() {
        MovementAgentPathFollowerStandard_ctor_d25d0(data);
    }
};

struct Obj20 {
    char* str[3];
    char data[0x90];
    __forceinline Obj20() {
        ZeroInit_0x78(data);
    }
    __forceinline ~Obj20() {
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

extern "C" bool sub_141234f40(void* queryRoot /* src: GUESS (low) */,
                              void* handler /* src: GUESS (low) */,
                              void* outA /* src: GUESS (low) */,
                              void* outB /* src: GUESS (low) */,
                              void* outC /* src: GUESS (low) */,
                              void* outD /* src: GUESS (low) */) {
    long long ctx[5];
    ctx[0] = (long long)queryRoot;
    ctx[1] = (long long)outA;
    ctx[2] = (long long)outB;
    ctx[3] = (long long)outC;
    ctx[4] = (long long)outD;

    MovementManager* idleBase = (MovementManager*)MovementManager_pInstance;  // src: GUESS (low)

    // ONE retail object at rsp0-0x108: obj50 (0x58) directly followed by obj20; obj50's ctor sub_1411d25d0
    // initialises the BSFixedString at +0x58, which is obj20.str[0]
    struct Both {
        Obj50 a;
        Obj20 b;
    } both;
    static_assert(sizeof(Obj50) == 0x58, "obj20 must sit at +0x58");
    Obj50& obj50 = both.a;
    Obj20& obj20 = both.b;

    bool res = false;

    OutStruct out;
    out.f4 = 0;
    out.fc = 0;
    memset(out.f10, 0, sizeof(out.f10));
    out.f40 = 0;
    out.f48 = 0;

    if (MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(ctx, &out)) {
        Opaque_141234f40_cdata* cdata = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low)
        if ((*(bool (**)(void*, OutStruct*, long long*, void**))(*(char**)handler + 0x8))(handler, &out, (long long*)cdata, obj50.data)) {
            res = MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(ctx, obj50.data, obj20.data) != 0;
            if (res) {
                (*(void (**)(void*, char**, char*, char*))(*(char**)handler + 0x18))(handler, obj20.str, obj20.data, (char*)&idleBase->nullPlayIdleResult);
            } else {
                (*(void (**)(void*))(*(char**)handler + 0x20))(handler);
            }
        }
    }

    return res;
}
