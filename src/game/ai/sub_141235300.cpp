// name: AIPackageVisitor::Visit  // src: GUESS (confidence: low) (builds a path object and key, runs a vtable match, then dispatches on the result and tears down loca)
// sub_141235300: builds visitor locals, runs vtable-dispatched match, dispatches result, tears down locals.
#include "types/Struct_141236100.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
struct MovementAgentPathFollowerStandard;

namespace {
// Struct_141235300_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141235300_key {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_141235300_key) == 0x50, "Struct_141235300_key layout");
}

// Opaque_141234f40_cdata: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141234f40_cdata;

// Opaque_141235300_outArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141235300_outArg;

namespace {
// Struct_141235300_vtbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141235300_vtbl {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_141235300_vtbl) == 0x10, "Struct_141235300_vtbl layout");
}

extern "C" MovementAgentPathFollowerStandard* MovementAgentPathFollowerStandard_ctor_d25d0(void*);  // 1411d25d0
extern "C" char* ZeroInit_0x78(void* a);  // 141218830
extern "C" void EmptyDtor(void* self);  // 141218890
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(void*, void*);  // 141236380
extern "C" void* BSTSingletonImplicit_QInstance_36cd0(void);  // 141236cd0
extern "C" char MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(void*, void*, void*);  // 141236100

namespace {
struct Ctx24 {
    char d[0x90];
    Ctx24() { ZeroInit_0x78(d); }
    ~Ctx24() { EmptyDtor(d); }
};
}

extern "C" unsigned char sub_141235300(Struct_141236100* visitor /* src: GUESS (low) */,
                                       void** matcher /* src: GUESS (low) */,
                                       Opaque_141235300_outArg* outArg /* src: GUESS (low) */) {
    // ONE retail object at rsp0-0x108: the 0x58 path object (ctor sub_1411d25d0 writes the BSFixedString at +0x58) + that 0x18 string block
    struct {
        char v22[0x58];
        char v23[0x18];
    } pathObj;  // src: GUESS (medium)
    char(&pathBuf)[0x58] = pathObj.v22;  // src: GUESS (medium)
    char(&strBlock)[0x18] = pathObj.v23;  // src: GUESS (medium)
    unsigned char result = 0;  // src: GUESS (medium)
    MovementAgentPathFollowerStandard_ctor_d25d0(&pathObj);
    {
        Ctx24 ctx;  // src: GUESS (medium)
        char key[0x50];  // src: GUESS (medium)
        *(unsigned long long*)((Struct_141235300_key*)key)->unk04 = 0;
        ((Struct_141235300_key*)key)->unk0C = 0;
        ((Struct_141235300_key*)key)->unk10 = 0;
        ((Struct_141235300_key*)key)->unk18 = 0;
        ((Struct_141235300_key*)key)->unk20 = 0;
        ((Struct_141235300_key*)key)->unk28 = 0;
        ((Struct_141235300_key*)key)->unk30 = 0;
        ((Struct_141235300_key*)key)->unk38 = 0;
        ((Struct_141235300_key*)key)->unk40 = 0;
        ((Struct_141235300_key*)key)->unk48 = 0;
        if (MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildSelectionData(visitor, key)) {
            // matcher's first slot performs the match; aux comes from the thread-local AI instance
            char* vtbl = (char*)*matcher;  // src: GUESS (medium)
            Opaque_141234f40_cdata* aux = (Opaque_141234f40_cdata*)BSTSingletonImplicit_QInstance_36cd0();  // src: GUESS (low)
            if ((*(unsigned char (**)(void*, void*, void*, void*))(vtbl + 0x8))(matcher, key, aux, pathBuf)) {
                result = MovementSelectIdleUtils_LargeDeltaIdleSelectorControls_BuildCorrectionData(visitor, pathBuf, ctx.d);
                if (result)
                    (*(void (**)(void*, void*, void*, void*))((char*)*matcher + 0x18))(matcher, strBlock, ctx.d, outArg);
                else
                    (*(void (**)(void*))((char*)*matcher + 0x20))(matcher);
            }
        }
    }
    // releases the BSFixedString in the path object's string block
    BSFixedString_Release(strBlock);
    return result;
}
