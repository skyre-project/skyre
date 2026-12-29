// name: ScriptRunner::Run  // src: FO4_PDB (ScriptRunner::Run, Diaphora partial match (Same constants, ratio 0.732), agrees with candidate rank 1)
// Reconstruct sub_140385b40: Script bytecode execution loop
#include "types/ScriptCompiler.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/ScriptVariableEntry.h"
#include "types/ScriptExecutionContext.h"
#include "types/Script.h"
#include <stdint.h>

namespace {
// Struct_140385b40_p20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140385b40_p20 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
}

namespace {
// Struct_140385b40_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140385b40_ctx {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    void* unk30;  // 30
    unsigned char _pad_38[0x25];
    char unk5D;  // 5D
    unsigned char _pad_5E[0x2];
};
static_assert(sizeof(Struct_140385b40_ctx) == 0x60, "Struct_140385b40_ctx layout");
}

namespace {
struct Node {
    char pad[0x20];
    char* p20;
};
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" char* CExpression_ctor(char* a);  // 14032e200
extern "C" void EmptyFunction_2e230(void* a);  // 14032e230
extern "C" void ScriptLocals_dtor(void* self);  // 140341a10
extern "C" void ScriptLocals_ClearActionFlags(void* self);  // 140341a60
extern "C" bool ScriptRunner_ExecuteCommand(ScriptExecutionContext* self, Script* script, int opcode, char* target, int* skipBlock, unsigned int position, int* skipBranch, int line, bool skip, bool isOver);  // 140386320
extern "C" void ScriptRunner_ScriptError(char* self, Script* script, const char* format, ...);  // 140386df0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* p, long offset, void* fromType, void* toType, int isRef);  // 1415a97da

extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];

namespace {
struct StackObj {
    char buf[0x748];
    __forceinline StackObj() { CExpression_ctor(buf); }
    __forceinline ~StackObj() { EmptyFunction_2e230(buf); }
};
}

extern "C" bool sub_140385b40(ScriptExecutionContext* ctx /* src: GUESS (low) */, Script* script /* src: GUESS (medium) */, TESObjectREFR* defaultRef /* src: GUESS (low) */, Node* node /* src: GUESS (low) */, void* ownerPtr /* src: GUESS (low) */, bool skipCleanup /* src: GUESS (low) */, char byteA /* src: GUESS (low) */, char byteB /* src: GUESS (low) */, float floatVal /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: defaultRef -> TESObjectREFR)
    ctx->unk5D = 0;
    if (!script || ((script->formFlags >> 3) & 1) == 0 || ctx->script != nullptr)
        return false;

    ctx->script = script;
    StackObj guard;
    Node* allocNode = nullptr;  // src: GUESS (medium) node allocated when caller gave none
    ctx->unk30 = nullptr;
    unsigned int offset = 0;  // src: GUESS (medium) byte offset into bytecode
    ctx->unk00 = ownerPtr;

    if (defaultRef)
        ctx->baseObject = defaultRef->data.objectReference;
    else
        ctx->baseObject = nullptr;

    if (node) {
        ctx->locals = node;
    } else {
        allocNode = (Node*)script->CloneLocals();
        ctx->locals = allocNode;
        node = allocNode;
    }

    if (script->header.isMagicEffectScript != 0) {
        if (!node->p20) {
            (((Node*)ctx->locals))->p20 = (char*)MemoryManager_Allocate_0b9f0(8);
            node = (Node*)ctx->locals;
        }
        node->p20[0] = byteA;
        (((Node*)ctx->locals))->p20[1] = byteB;
        ((Struct_140385b40_p20*)((((Node*)ctx->locals))->p20))->unk04 = floatVal;
    }

    TESObjectREFR* refObj = nullptr;  // src: GUESS (medium) reference chosen for the current opcode
    int skipCount = 0;  // src: GUESS (medium) remaining steps to skip
    int skipCountLocal = 0;  // src: GUESS (low) copy of skipCount returned by the handler
    bool aborted = false;  // src: GUESS (medium) set when execution stops on error
    int stepCount = 0;  // src: GUESS (medium) number of executed steps

    if (script->header.dataSize > offset) {
        do {
            ++stepCount;
            ctx->unk18 = nullptr;
            bool isSkipping = (skipCount != 0);  // src: GUESS (medium) true while in a skip region
            char* data = (char*)script->data;  // src: GUESS (medium) bytecode buffer
            int opcode = *(int16_t*)(data + offset);  // src: GUESS (medium) current opcode
            offset += 2;

            if (opcode == 0x1C) {
                bool hasFlag = false;  // src: GUESS (low) reference has a flag set
                unsigned int refIdx = *(int16_t*)(data + offset);  // src: GUESS (medium) reference index operand
                offset += 2;
                if (!isSkipping) {
                    ScriptVariableEntry* entry = script->GetVariable(refIdx, (ScriptLocals*)ctx->locals);  // src: GUESS (low) variable entry
                    if (entry) {
                        hasFlag = entry->index > 0;
                        TESForm* form = (TESForm*)entry->data;  // src: GUESS (low) referenced form
                        if (form) {
                            refObj = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
                        }
                    }
                }
                data = (char*)script->data;
                opcode = *(int16_t*)(data + offset);
                offset += 2;
                if (!isSkipping && !refObj && !hasFlag) {
                    const char** funcInfo = (const char**)ScriptCompiler::GetFunctionDef(opcode);  // src: GUESS (low) function info table entry
                    if (funcInfo) {
                        const char* scriptName = script->GetFormEditorID();  // src: GUESS (medium) script name for error text
                        ScriptRunner_ScriptError((char*)ctx, script, "Unknown reference object for function '%s'.  Execution of script '%s' stopped.", *funcInfo, scriptName);
                    } else {
                        const char* scriptName = script->GetFormEditorID();  // src: GUESS (medium) script name for error text
                        ScriptRunner_ScriptError((char*)ctx, script, "Unknown reference object.  Execution of script '%s' stopped.", scriptName);
                    }
                    script->header.dataSize = 0;
                    aborted = false;
                    break;
                }
            } else {
                refObj = nullptr;
            }

            int argLen = *(int16_t*)(data + offset);  // src: GUESS (medium) operand length in bytes
            int argLenLocal = argLen;  // src: GUESS (low) copy passed to the handler
            offset += 2;

            if (skipCount) {
                --skipCount;
                skipCountLocal = skipCount;
            } else {
                if (opcode == 0x1E) {
                    aborted = false;
                    break;
                }
                if (!refObj)
                    refObj = defaultRef;
                if (!ScriptRunner_ExecuteCommand(ctx, script, opcode, (char*)refObj, &argLenLocal, offset, &skipCountLocal, stepCount, false, false)) {
                    aborted = true;
                    break;
                }
                argLen = argLenLocal;
                skipCount = skipCountLocal;
            }
            offset += argLen;
        } while (offset < script->header.dataSize);
    }

    if (!skipCleanup && !aborted)
        ScriptLocals_ClearActionFlags(ctx->locals);

    if (allocNode) {
        ScriptLocals_dtor(allocNode);
        operator_delete_sized(allocNode, 0x28);
    }

    ctx->script = nullptr;
    return ctx->unk5D != 0;
}
