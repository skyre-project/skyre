// BSScript__ParentTypeCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ParentTypeCheck.h
#include "types/BSScript__ParentTypeCheck.h"
#include "types/Struct_141492010.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__ErrorLogger;
struct BSScript__LinkerProcessor;
struct BSScript__ObjectTypeInfo;
namespace {
// Struct_1414e3750_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3750_unk00 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414e3750_unk00) == 0x18, "Struct_1414e3750_unk00 layout");
}
namespace {
// Struct_1414e3750_entryB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e3750_entryB {
    unsigned char _pad_0[0x10];
    void* parentTypeInfo;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3750_entryB) == 0x18, "Struct_1414e3750_entryB layout");
}
namespace {
// Struct_1414e3750_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e3750_ctx {
    Struct_1414e3750_unk00* linker;      // 00  src: GUESS (medium)
    Struct_1414e3750_entryB* entryB;     // 08  src: GUESS (low)
    char hasError;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414e3750_ctx) == 0x18, "Struct_1414e3750_ctx layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);
extern "C" void operator_delete_sized(void* block, unsigned long long size);
extern "C" bool BSScript_LinkerProcessor_InheritedFunctionMatch(BSScript__LinkerProcessor* a, void* b, void* c, unsigned char d);
extern "C" unsigned int DAT_14369a278;
namespace {
struct RefRel {
    char* p;
    ~RefRel() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized(p, 0x38);
        }
    }
};
}

// sub_1414e3750  name: BSScript::ParentTypeCheck::operator()  // src: LE_MAP (??RParentTypeCheck@BSScript@@QAE?AW4ForEachResult@BSContainer@@PAVIFunction@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.7, gap 6.9)
// Overridden-function signature check: on mismatch, formats an error message and reports it; returns 1.
long long BSScript__ParentTypeCheck::sub_1414e3750(char* func /* src: GUESS (medium) */) {
    SKD_FN(1414e3750);
    Struct_1414e3750_ctx* ctx /* src: GUESS (low) */ = (Struct_1414e3750_ctx*)this;
    char errorMsg[1024];  // src: GUESS (medium)
    Struct_141492010* refHeld = 0;  // src: GUESS (medium) [retyped refHeld -> Struct_141492010: GUESS (confidence: low), read off the code]
    RefRel guard;  // src: GUESS (medium)
    guard.p = 0;
    Struct_1414e3750_entryB* entryB = ctx->entryB;  // src: GUESS (low)
    volatile long* refCounted = (volatile long*)entryB->parentTypeInfo;  // src: GUESS (low)
    if (refCounted) {
        refHeld = (Struct_141492010*)refCounted;
        _InterlockedIncrement(refCounted);
        guard.p = (char*)refHeld;
    }
    if (!BSScript_LinkerProcessor_InheritedFunctionMatch((BSScript__LinkerProcessor*)ctx->linker, func, refHeld, 0)) {
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        int* errState = (int*)&tlsBlock->memContext;  // src: GUESS (medium)
        int prevState = *errState;  // src: GUESS (medium)
        *errState = 0x14;
        const char* parentName = (const char*)refHeld->unk08;  // src: GUESS (medium)
        const char* childName = *(const char**)(((char*)ctx->entryB) + 8);  // src: GUESS (medium)
        const char** funcNamePtr = (const char**)(*(const char* (**)(char*))(*(char**)func + 8))(func);  // src: GUESS (medium)
        crt_sprintf_s_18990(errorMsg, 0x400, "Error: Overridden function \"%s\" in object \"%s\" does not have the same signature as in parent object \"%s\".", *funcNamePtr, childName, parentName);
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)ctx->linker->unk10, errorMsg, 2);
        ctx->hasError = 1;
        *errState = prevState;
    }
    return 1;
}
