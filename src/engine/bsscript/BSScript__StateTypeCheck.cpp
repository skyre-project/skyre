// BSScript__StateTypeCheck: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__StateTypeCheck.h
#include "types/BSScript__StateTypeCheck.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
struct BSScript__ErrorLogger;
struct BSScript__LinkerProcessor;
namespace {
// Struct_1414e3d00_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3d00_unk08 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1414e3d00_unk08) == 0x10, "Struct_1414e3d00_unk08 layout");
}
namespace {
// Struct_1414e3d00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e3d00_unk00 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1414e3d00_unk00) == 0x18, "Struct_1414e3d00_unk00 layout");
}
namespace {
// Struct_1414e3d00_emptyStateObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e3d00_emptyStateObj {
    void* chars;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e3d00_emptyStateObj) == 0x8, "Struct_1414e3d00_emptyStateObj layout");
}
namespace {
// Struct_1414e3d00_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e3d00_ctx {
    Struct_1414e3d00_unk00* linker;      // 00  src: GUESS (medium)
    Struct_1414e3d00_unk08* objectType;      // 08  src: GUESS (medium)
    char hasError;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414e3d00_ctx) == 0x18, "Struct_1414e3d00_ctx layout");
}
extern "C" bool BSScript_LinkerProcessor_InheritedFunctionMatch(BSScript__LinkerProcessor* a, void* b, void* c, unsigned char d);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* self, void* a, unsigned int kind);
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* slot;
    int old;
    __forceinline TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope() { *slot = old; }
};
}

// sub_1414e3d00  name: BSScript::StateTypeCheck::operator()  // src: LE_MAP (??RStateTypeCheck@BSScript@@QAE?AW4ForEachResult@BSContainer@@PAVIFunction@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.4, gap 4.6)
// sub_1414e3d00: state-function mismatch check; on failure formats an error message, reports it, sets ctx[+0x10]=1 under a TLS tag scope.
long long BSScript__StateTypeCheck::sub_1414e3d00(long long state /* src: GUESS (low) */) {
    SKD_FN(1414e3d00);
    Struct_1414e3d00_ctx* ctx /* src: GUESS (low) */ = (Struct_1414e3d00_ctx*)this;
    if (BSScript_LinkerProcessor_InheritedFunctionMatch((BSScript__LinkerProcessor*)ctx->linker, (void*)state, ctx->objectType, true))
        return 1;
    {
        // TLS slot holds the per-thread tag used while reporting
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        int* tagSlot = (int*)&tls[g_tls_index]->memContext;  // src: GUESS (medium)
        TagScope tagGuard(tagSlot, 0x14);  // src: GUESS (low)
        const char* objectName = ctx->objectType->unk08;  // src: GUESS (medium)
        Struct_1414e3d00_emptyStateObj* stateObj = (Struct_1414e3d00_emptyStateObj*)(*(void* (**)(void*))(*(char**)state + 0x18))((void*)state);  // src: GUESS (low)
        const char* stateName = (const char*)stateObj->chars;  // src: GUESS (medium)
        Struct_1414e3d00_emptyStateObj* emptyStateObj = (Struct_1414e3d00_emptyStateObj*)(*(void* (**)(void*))(*(char**)state + 0x8))((void*)state);  // src: GUESS (low)
        const char* emptyStateName = (const char*)emptyStateObj->chars;  // src: GUESS (low)
        char errorMsg[1024];  // src: GUESS (medium)
        crt_sprintf_s_18990(errorMsg, 0x400, "Error: State function \"%s\" in state \"%s\" in object \"%s\" is either missing or mismatched from the empty state.",
                            emptyStateName, stateName, objectName);
        BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)ctx->linker->unk10, errorMsg, 2);
        ctx->hasError = 1;
    }
    return 1;
}
