// name: GetAliasedRef_Execute  // src: EXE (script command table entry 142089e40 "GetAliasedRef": its execute function)
// GetAliasedRef-style lookup: resolves a ref via TLS handle, releases the handle, optionally logs.
#include "types/NiRefObject.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESQuest.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_14036bd10_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14036bd10_ref {
    unsigned char _pad_0[0x14];
    unsigned int aliasValue;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14036bd10_ref) == 0x18, "Struct_14036bd10_ref layout");
}

namespace {
// Struct_14036bd10_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14036bd10_tls {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x1F];
    void* scopeQuest;  // 620  // src: LE_MAP (Script::pScopeQuest)
};
static_assert(sizeof(Struct_14036bd10_tls) == 0x628, "Struct_14036bd10_tls layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0: BSPointerHandle::GetAndInvalidate
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0: Script::ParseParameters
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;

namespace {
struct HandleRef {
    char* p;
    __forceinline ~HandleRef() {
        if (p && (_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14036bd10(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* outRef /* src: GUESS (medium) */, unsigned* offset /* src: GUESS (medium) */) {
    unsigned result = 0;  // src: GUESS (medium) -- value logged at the end
    unsigned uialiasID /* name src: FO4_PDB */ = 0;  // name was: aliasId (GUESS medium) -- key passed to CreateRefHandleByAliasID
    unsigned handle;  // src: GUESS (medium) -- out-param of CreateRefHandleByAliasID
    Struct_14036bd10_ref* ref = 0;  // src: GUESS (medium) -- resolved ref, owned by HandleRef
    unsigned aliasValue;  // src: GUESS (low) -- unused placeholder kept for layout
    *outRef = 0;
    uialiasID = 0;
    bool ok = Script_ParseParameters(self, (char*)data, offset, reference, secondRef, script, ctx, &uialiasID) != 0;  // src: GUESS (low)
    aliasValue = 0;
    if (ok) {
        Struct_14036bd10_tls* tls = (Struct_14036bd10_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) -- thread-local block
        TESQuest* quest = (TESQuest*)tls->scopeQuest;  // src: GUESS (medium) -- quest from TLS
        if (quest) {
            quest->GetAliasedRef(&handle, uialiasID);
            ref = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref);
            {
                // HandleRef releases the handle's refcount when this scope ends
                HandleRef g = {(char*)ref};
                if (ref) {
                    aliasValue = ref->aliasValue;
                    Script_PutNumericIDInFloat(&aliasValue, outRef);
                }
            }
            result = aliasValue;
        }
        if (tls->systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, "GetAliasedRef >> (%08x)", result);
    }
    return (unsigned int)(bool)(ok);
}
