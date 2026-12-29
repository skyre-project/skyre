// name: ProcessPathRequest  // src: GUESS (confidence: low) (fills a 0x58 path object, dispatches through visitor vtable slots 0x8 and 0x18, returns success flag)
// sub_141235580: visitor-style dispatch over a1/a2 with scoped temporaries; returns success flag.
#include <windows.h>
#include <string.h>

namespace {
// Struct_141235580_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141235580_v14 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141235580_v14) == 0x8, "Struct_141235580_v14 layout");
}

namespace {
// Struct_141235580_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141235580_ctx {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_141235580_ctx) == 0x18, "Struct_141235580_ctx layout");
}

// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;

namespace {
// Struct_141235580_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141235580_vtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141235580_vtbl) == 0x10, "Struct_141235580_vtbl layout");
}

extern "C" void MovementAgentPathFollowerStandard_ctor_d25d0(void*);  // 1411d25d0
extern "C" char* ZeroInit_0x78(void* a);  // 141218830
extern "C" void EmptyDtor(void* self);  // 141218890
#include "types/_nested.h"
extern "C" unsigned int sub_141218bc0(void* a, void* b, void* c, void* d);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(void* a, void* b);  // 1412365f0
extern "C" void* BSTSingletonImplicit_QInstance_36cd0();  // 141236cd0

namespace {
struct Blk {
    char v14[12];
    int v15;
    char v16[16];
    char v17[16];
    char v18[16];
    long long v19;
    int v20;
};
struct V22 {
    char d[0x58];
    // ctor is MovementAgentPathFollowerStandard::MovementAgentPathFollowerStandard
    V22() { MovementAgentPathFollowerStandard_ctor_d25d0(this); }
};
struct V24 {
    char d[0x90];
    V24() { ZeroInit_0x78(this); }
    ~V24() { EmptyDtor(this); }
};
struct V23 {
    char d[0x18];
    // dtor is BSFixedString::Release
    ~V23() { BSFixedString_Release(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_141235580(char* ctx /* src: GUESS (low) */, char** visitor /* src: GUESS (low) */, void* extra /* src: GUESS (low) */) {
    // ONE retail object at rsp0-0x108: the 0x58 path object (ctor sub_1411d25d0 writes the BSFixedString at +0x58) + that 0x18 string block
    struct {
        V22 a;
        V23 b;
    } pathObj;
    static_assert(sizeof(V22) == 0x58, "V23 sits at retail +0x58");
    V22& pathRecord = pathObj.a;
    V23& stringBlock = pathObj.b;
    V24 result;
    unsigned char success = 0;  // src: GUESS (medium)
    Blk blk;  // src: GUESS (medium)
    *(long long*)((Struct_141235580_v14*)blk.v14)->unk04 = 0;
    blk.v15 = 0;
    memset(blk.v16, 0, 16);
    memset(blk.v17, 0, 16);
    memset(blk.v18, 0, 16);
    blk.v19 = 0;
    blk.v20 = 0;
    // BuildShapeQueryRecord fills the query block; nonzero means it was built
    if (MovementSelectIdleUtils_LargeDeltaIdleSelectorWorld_BuildSelectionData(ctx, blk.v14)) {
        char* vtbl = *(char**)visitor;  // src: GUESS (medium)
        // GetThreadLocalAIInstance supplies the per-thread result object
        Opaque_141234f40_cdata* resultObj = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low)
        if ((*(unsigned char (**)(void*, void*, void*, void*))(vtbl + 8))(visitor, blk.v14, resultObj, &pathRecord)) {
            sub_141218bc0(&result, &pathRecord, ((Struct_141235580_ctx*)ctx)->unk10, ((Struct_141235580_ctx*)ctx)->unk08);
            success = 1;
            (*(void (**)(void*, void*, void*, void*))(*(char**)visitor + 0x18))(visitor, &stringBlock, &result, extra);
        }
    }
    return success;  // src: GUESS (low)
}
