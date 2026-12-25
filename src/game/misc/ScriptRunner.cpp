// ScriptRunner: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptRunner.h
#include "types/ScriptRunner.h"
#include "types/ScriptCompiler.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "types/ScriptCommandDefinition.h"
#include "types/ScriptVariableEntry.h"
#include "types/Script.h"
#include "types/Struct_140385e90.h"
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_1403860e0.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <math.h>
#include "bs_string_raw.h"
#include "types/ScriptLocals.h"
#include "types/TESGlobal.h"
#include "types/TESObjectCELL.h"
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char* CExpression_ctor(void* a);  // 14032e200
extern "C" void EmptyFunction_2e230();  // 14032e230
extern "C" bool ScriptRunner_ExecuteCommand(char* a1, Script* a2, int a3, char* a4, int* a5, unsigned a6, int* a7, int a8, char a9, char a10);  // 140386320
extern "C" int ScriptRunner_ScriptError(char* a1, Script* a2, const char* a3, ...);  // 140386df0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
// 1415a97da
namespace {
struct LocalGuard {
    char buf[0x748];
    __forceinline LocalGuard() { CExpression_ctor(buf); }
    __forceinline ~LocalGuard() { EmptyFunction_2e230(); }
};
}
namespace {
struct Node {
    char pad[0x28];
    __forceinline ~Node();
    static void operator delete(void* p, size_t s) noexcept;
};
}
extern "C" long long ScriptLocals_dtor(void* a1);  // 140341a10
extern "C" void operator_delete_sized(void* p, unsigned long long s) noexcept;  // 1415a743c
extern "C" int DAT_1431e0154;
namespace {
__forceinline Node::~Node() {
    ScriptLocals_dtor(this);
}
void Node::operator delete(void* p, size_t s) noexcept {
    operator_delete_sized(p, s);
}

struct StackGuard {
    char buf[0x710];
    __forceinline StackGuard() {
        CExpression_ctor(buf);
    }
    __forceinline ~StackGuard() {
        ((void (*)(void* a))EmptyFunction_2e230)(buf);
    }
};
}
namespace {
// Struct_140386af0_appRefObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140386af0_appRefObject {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140386af0_appRefObject) == 0x8, "Struct_140386af0_appRefObject layout");
}
namespace {
// Struct_140386c70_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140386c70_outRef {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140386c70_outRef) == 0x8, "Struct_140386c70_outRef layout");
}
extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0
extern "C" __declspec(dllimport) int __cdecl __stdio_common_vsprintf(
    unsigned long long options, char* buffer, unsigned long long size,
    const char* format, void* locale, char* arglist);
struct ScriptRun {
    TESObjectREFR* container;           // 00  that the script's owner lies in
    void* unk08;                        // 08
    ScriptLocals* locals;               // 10
    void* unk18[2];                     // 18
    int error;                          // 28
    int expressionError;                // 2C
    int ifDepth;                        // 30
    int ifState[10];                    // 34
    bool unk5C;                         // 5C
    bool cellListsChanged;              // 5D
};
static_assert(offsetof(ScriptRun, ifState) == 0x34 && offsetof(ScriptRun, cellListsChanged) == 0x5D, "ScriptRun layout");
enum IfState { kInsideIf = 1,
               kBranchTaken = 2 };
// src: COMMONLIB (SCRIPT_FUNCTION, names of the members)
typedef bool ExecuteFunction(const void* params, const char* data, TESObjectREFR* self, TESObjectREFR* container, Script* script, ScriptLocals* locals,
                             double* result, unsigned int* position);
struct ScriptFunction {
    const char* functionName;           // 00
    const char* shortName;              // 08
    unsigned int output;                // 10
    const char* helpString;             // 18
    bool referenceFunction;             // 20
    unsigned short numParams;           // 22
    const void* params;                 // 28
    ExecuteFunction* executeFunction;   // 30
    void* compileFunction;              // 38
    void* conditionFunction;            // 40
    bool editorFilter;                  // 48
    bool invalidatesCellList;           // 49
};
static_assert(sizeof(ScriptFunction) == 0x50 && offsetof(ScriptFunction, params) == 0x28, "ScriptFunction layout");
struct ScriptExpression;
extern "C" double CExpression_Eval(ScriptExpression* self, const char* text, TESObjectREFR* target, TESObjectREFR* container, Script* script, ScriptLocals* locals,
                                   int length, bool skip);
struct alignas(16) ScriptExpression {
    int error;
    char unk04[0x73C];

    __forceinline ScriptExpression() { ((void (*)(ScriptExpression* self))CExpression_ctor)(this); }
    __forceinline ~ScriptExpression() { ((void (*)(ScriptExpression* self))EmptyFunction_2e230)(this); }
};
extern "C" ScriptFunction DAT_1420985e0[];
extern "C" bool Script_ParseParameters(const void* params, const char* data, unsigned int* position, TESObjectREFR* self, TESObjectREFR* container, Script* script,
                                       ScriptLocals* locals);
extern "C" void ScriptLocals_SetVariable(ScriptLocals* locals, int index, double value);  // 140342340
extern "C" bool Script_GetValue(double* result, const char* data, unsigned int* position, TESObjectREFR* self, TESObjectREFR* container, Script* script,
                                ScriptLocals* locals, bool skip);
extern "C" int FormatString_27190(BSStringRaw* text, const char* format, ...);  // 140127190
// 140127190: formats a text
namespace {

struct Statement {
    ScriptRun* run;
    Script* script;
    TESObjectREFR* target;
    const char* data;  // the compiled script
    unsigned int position;  // of the next operand
    bool skip;  // only step over it

    template <class T>
    __forceinline T Read() {
        const T value = *(const T*)(data + position);
        position += sizeof(T);
        return value;
    }
    __forceinline double Evaluate(ScriptExpression* expression, int length) {
        return CExpression_Eval(expression, data + position, target, run->container, script, run->locals, length, skip);
    }
    __forceinline void SkipParameters(const void* params) {
        Script_ParseParameters(params, data, &position, target, run->container, script, run->locals);
    }
    __forceinline bool Execute(const ScriptFunction* function, double* result) {
        return function->executeFunction(function->params, data, target, run->container, script, run->locals, result, &position);
    }
    __forceinline int& CurrentIf() { return run->ifState[run->ifDepth]; }
    __forceinline void StopScript() { script->header.dataSize = 0; }
};

// Begin: if the block's event has not happened, all of the block is left out.
__forceinline bool RunBegin(Statement& statement, unsigned int* skipBlock, bool isOver) {
    const unsigned short kBlockTypes = 0x24;

    const unsigned short type = statement.Read<unsigned short>();
    if (type >= kBlockTypes)
        return false;
    const unsigned int blockLength = statement.Read<unsigned int>();
    const ScriptFunction* event = &g_pszGameMode[type];
    if (statement.skip) {
        if (event->params && *skipBlock)
            statement.SkipParameters(event->params);
        return true;
    }
    double hasHappened;
    if ((event->referenceFunction && !statement.target) || !event->executeFunction || !statement.Execute(event, &hasHappened))
        return false;
    if (hasHappened == 0.0 || isOver)
        *skipBlock += blockLength;
    return true;
}

// Set <variable> to <expression>
__forceinline bool RunSet(Statement& statement) {
    const char kGlobal = 'G', kReference = 'r', kFloat = 'f', kLong = 'l', kShort = 's';
    const unsigned int kTemporary = 0x4000;
    const char kAttached = 7;
    const unsigned int kScriptChanged = 0x80000000;

    ScriptLocals* locals = statement.run->locals;
    char type = statement.Read<char>();
    const ScriptVariableEntry* reference = nullptr;  // the global variable, or the owner of the variable
    short variable = 0;
    if (type == kGlobal || type == kReference) {
        const short index = statement.Read<short>();
        if (type == kReference)
            type = statement.Read<char>();
        reference = statement.script->GetVariable(index, locals);
        if (!statement.skip && (type == kReference || !reference || !reference->data || !locals))
            return false;
    }
    if (type != kGlobal)
        variable = statement.Read<short>();

    const int length = statement.Read<short>();
    ScriptExpression expression;
    const double value = statement.Evaluate(&expression, length);
    statement.position += length;
    if (expression.error) {
        statement.StopScript();
        return false;
    }
    if (statement.skip)
        return true;
    if (type == kGlobal) {
        if (!reference || !reference->data)
            return false;
        ((TESGlobal*)reference->data)->value = value;
        return true;
    }
    if (!locals)
        return false;
    if (type == kFloat)
        ScriptLocals_SetVariable(locals, variable, value);
    else if (type == kLong || type == kShort)
        ScriptLocals_SetVariable(locals, variable, (int)value);

    // The new value belongs into saved games.
    TESObjectREFR* owner = statement.target;
    if (reference)
        owner = reference->data ? ((TESForm*)reference->data)->AsReference2() : nullptr;
    if (owner && !(owner->formFlags & kTemporary)) {
        const TESObjectCELL* cell = owner->parentCell;
        if (!cell || cell->cellState != kAttached)
            owner->AddChange(kScriptChanged);
    }
    return true;
}

// If and ElseIf: if the branch is not taken, its length is added to what the caller must leave out.
__forceinline bool RunCondition(Statement& statement, int* skipBranch) {
    const int kExpressionFailed = 6;
    const double kSmallNumber = 0.0001;

    const short branchLength = statement.Read<short>();
    const short length = statement.Read<short>();
    ScriptExpression expression;
    bool isTaken = true;
    if (statement.skip)
        statement.Evaluate(&expression, length);
    else
        isTaken = !(statement.CurrentIf() & kBranchTaken) && fabs(statement.Evaluate(&expression, length)) > kSmallNumber;
    if (isTaken)
        statement.CurrentIf() |= kBranchTaken;
    else
        *skipBranch += branchLength;

    if (expression.error) {
        statement.run->error = kExpressionFailed;
        statement.StopScript();
        statement.run->expressionError = expression.error;
        return false;
    }
    statement.position += length;
    return true;
}

__forceinline bool RunElse(Statement& statement, int* skipBranch) {
    const short branchLength = statement.Read<short>();
    if (!(statement.CurrentIf() & kBranchTaken))
        statement.CurrentIf() |= kBranchTaken;
    else if (!statement.skip)
        *skipBranch += branchLength;
    return true;
}

// Builds an error message that nothing reads in the released game.
template <class... Arguments>
__forceinline void ReportError(const char* format, Arguments... arguments) {
    BSStringRaw message;
    message.data = nullptr;
    message.length = 0;
    message.capacity = 0;
    FormatString_27190(&message, format, arguments...);
    if (message.data)
        game::Free(message.data);
}

__forceinline bool RunFunction(Statement& statement, int opcode, unsigned int* skipBlock, int line) {
    const int kFunctionWithMoreValues = 0x1059;  // its parameters are followed by a number of values

    const ScriptFunction* function = (ScriptFunction*)ScriptCompiler::GetFunctionDef(opcode);
    if (!function) {
        ReportError("Unable to find function definition for command %d in script '%s'.", opcode, statement.script->GetFormEditorID());
        return false;
    }
    if (statement.skip) {
        if (!function->params || !*skipBlock)
            return true;
        statement.SkipParameters(function->params);
        if (opcode == kFunctionWithMoreValues) {
            const short valueCount = statement.Read<short>();
            for (int i = 0; i < valueCount; ++i) {
                double value;
                Script_GetValue(&value, statement.data, &statement.position, statement.target, statement.run->container, statement.script, statement.run->locals,
                                true);
            }
        }
        return true;
    }
    if (function->referenceFunction && !statement.target) {
        ReportError("Script '%s', line %d: Function '%s' requires a reference.", statement.script->GetFormEditorID(), line, function->functionName);
        return false;
    }
    if (function->invalidatesCellList)
        statement.run->cellListsChanged = true;
    double result;
    return function->executeFunction && statement.Execute(function, &result);
}

}

// sub_140385e90  name: ScriptRunner::InitActionList  // src: FO4_PDB (order: between 140385b40 and 1403860e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 675, here 582)
// sub_140385e90: script bytecode execution loop and reference resolution.
bool ScriptRunner::InitActionList(Script* script /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, char* sourceData /* src: GUESS (low) */) {
    SKD_FN(140385e90);
    Struct_140385e90* self /* src: GUESS (high) */ = (Struct_140385e90*)this;
    if (!script || ((script->formFlags >> 3) & 1) == 0 || self->script != nullptr)
        return false;

    self->script = script;
    LocalGuard guard;

    unsigned bytecodeOffset /* src: GUESS (medium) */ = 0;
    if (sourceRef)
        self->currentObject = sourceRef->data.objectReference;
    else
        self->currentObject = nullptr;

    self->currentVars = sourceData;

    TESObjectREFR* refObj = nullptr;  // src: GUESS (medium)
    int skipCount = 0;  // src: GUESS (medium)
    int skipCountLocal = 0;  // src: GUESS (low)
    int lineCount = 0;  // src: GUESS (medium)

    if (script->header.dataSize > 0) {
        do {
            ++lineCount;
            self->unk18 = nullptr;
            bool isSkipping = (skipCount != 0);  // src: GUESS (high)
            char* scriptData /* src: GUESS (medium) */ = (char*)script->data;
            int opcode = *(int16_t*)(scriptData + bytecodeOffset);  // src: GUESS (medium)
            bytecodeOffset += 2;

            if (opcode == 0x1C) {
                bool hasRefVar = false;  // src: GUESS (medium)
                unsigned refIdx = (unsigned)(int)*(int16_t*)(scriptData + bytecodeOffset);  // src: GUESS (medium)
                bytecodeOffset += 2;
                if (!isSkipping) {
                    ScriptVariableEntry* varEntry = script->GetVariable(refIdx, (ScriptLocals*)self->currentVars);  // src: GUESS (medium)
                    if (varEntry) {
                        hasRefVar = (varEntry->index > 0);
                        TESForm* form = (TESForm*)varEntry->data;  // src: GUESS (medium)
                        if (form) {
                            refObj = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
                        }
                    }
                }
                scriptData = (char*)script->data;
                opcode = *(int16_t*)(scriptData + bytecodeOffset);
                bytecodeOffset += 2;
                if (!isSkipping && !refObj && !hasRefVar) {
                    ScriptCommandDefinition* funcInfo = ScriptCompiler::GetFunctionDef((unsigned)opcode);  // src: GUESS (low)
                    const char* scriptName = script->GetFormEditorID();  // src: GUESS (medium)
                    if (funcInfo) {
                        ScriptRunner_ScriptError((char*)self, script, "Unknown reference object for function '%s'.  Execution of script '%s' stopped.", (char*)funcInfo->vtable, scriptName);
                    } else {
                        ScriptRunner_ScriptError((char*)self, script, "Unknown reference object.  Execution of script '%s' stopped.", scriptName);
                    }
                    script->header.dataSize = 0;
                    break;
                }
            } else {
                refObj = nullptr;
            }

            int argLen = *(int16_t*)(scriptData + bytecodeOffset);  // src: GUESS (low)
            int argLenLocal = argLen;  // src: GUESS (low)
            bytecodeOffset += 2;

            if (skipCount) {
                --skipCount;
                skipCountLocal = skipCount;
            } else {
                if (!refObj)
                    refObj = sourceRef;
                if (!ScriptRunner_ExecuteCommand((char*)self, script, opcode, (char*)refObj, &argLenLocal, bytecodeOffset, &skipCountLocal, lineCount, 0, 1))
                    break;
                argLen = argLenLocal;
                skipCount = skipCountLocal;
            }
            bytecodeOffset += argLen;
        } while (bytecodeOffset < script->header.dataSize);
    }

    self->script = nullptr;
    return true;
}

// sub_1403860e0  name: ScriptRunner::Endian  // src: FO4_PDB (order: between 140385b40 and 140386320; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 618, here 562)
// Reconstruct sub_1403860e0: Script bytecode execution loop with reference resolution and error reporting
void ScriptRunner::Endian(Script* script /* src: GUESS (medium) */) {
    SKD_FN(1403860e0);
    uint64_t* ctx /* src: GUESS (medium) */ = (uint64_t*)this;
    if (!script)
        return;

    uint32_t flags = script->formFlags;  // src: GUESS (medium)
    if (((flags >> 3) & 1) != 0 || ctx[4] != 0)
        return;

    ctx[4] = (uint64_t)script;
    StackGuard guard;  // src: GUESS (high)

    ctx[6] = 0;
    unsigned int offset = 0;  // src: GUESS (medium)
    ctx[0] = 0;
    ctx[1] = 0;

    Node* node /* src: GUESS (low) */ = (Node*)script->CloneLocals();
    ctx[2] = (uint64_t)node;
    TESObjectREFR* refObj = nullptr;  // src: GUESS (medium)
    int argState /* src: GUESS (low) */ = 0;
    int line = 0;  // src: GUESS (medium)
    iCurrentLine = 0;

    if (script->header.dataSize > 0) {
        while (true) {
            iCurrentLine = line + 1;
            ctx[3] = 0;
            char* data = (char*)script->data;  // src: GUESS (medium)
            int opcode = *(int16_t*)(data + offset);  // src: GUESS (medium)
            offset += 2;
            if (opcode == 0x1C) {
                unsigned int refIdx = *(int16_t*)(data + offset);  // src: GUESS (medium)
                offset += 2;
                ScriptVariableEntry* entry = script->GetVariable(refIdx, (ScriptLocals*)ctx[2]);  // src: GUESS (medium)
                if (entry) {
                    TESForm* form = (TESForm*)entry->data;  // src: GUESS (low)
                    if (form) {
                        refObj = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);
                    }
                }
                data = (char*)script->data;
                opcode = *(int16_t*)(data + offset);
                offset += 2;
                if (!refObj && (!entry || entry->index == 0)) {
                    const char** fnInfo = (const char**)ScriptCompiler::GetFunctionDef(opcode);  // src: GUESS (medium)
                    // Script::GetFormEditorID, vtable slot 0x32 (offset 0x190)
                    const char* (*getName)(Script*) = (*(const Script_vtbl**)(script))->GetFormEditorID;
                    if (fnInfo) {
                        const char* scriptName = getName(script);  // src: GUESS (medium)
                        ScriptRunner_ScriptError((char*)ctx, script, "Unknown reference object for function '%s'.  Execution of script '%s' stopped.", *fnInfo, scriptName);
                    } else {
                        const char* scriptName = getName(script);  // src: GUESS (medium)
                        ScriptRunner_ScriptError((char*)ctx, script, "Unknown reference object.  Execution of script '%s' stopped.", scriptName);
                    }
                    script->header.dataSize = 0;
                    break;
                }
            } else {
                refObj = nullptr;
            }

            int paramSize /* src: GUESS (low) */ = *(int16_t*)(data + offset);
            offset += 2;
            if (!((bool (*)(void* a1, Script* a2, int a3, void* a4, int* a5, unsigned int a6, int* a7, int a8, bool a9, bool a10))ScriptRunner_ExecuteCommand)(ctx, script, opcode, refObj, &paramSize, offset, &argState, iCurrentLine, true, false)) {
                script->header.dataSize = 0;
                break;
            }
            offset += paramSize;
            if (offset >= script->header.dataSize)
                break;
            line = iCurrentLine;
        }
    }

    delete node;  // src: GUESS (low)
    ctx[4] = 0;
}

// sub_140386af0  name: ScriptRunner::GetNextLine  // src: FO4_PDB (ScriptRunner::GetNextLine, Diaphora partial match (Same rare MD Index, ratio 0.809), agrees with candidate rank 1)
// Script bytecode opcode and reference object parser
bool ScriptRunner::GetNextLine(Script* apScript /* name src: FO4_PDB */, int* aeNextExp /* name src: FO4_PDB */, unsigned int* auiDataOffset /* name src: FO4_PDB */, int* aiLineSize /* name src: FO4_PDB */, void* appRefObject__p, bool abSkip /* name src: FO4_PDB */) {
    SKD_FN(140386af0);
    Struct_1403860e0* ctx /* src: GUESS (low) */ = (Struct_1403860e0*)this;
    Struct_140386af0_appRefObject* appRefObject /* name src: FO4_PDB */ = (Struct_140386af0_appRefObject*)appRefObject__p;
    *aiLineSize = 0;
    *aeNextExp = *(int16_t*)((char*)apScript->data + *auiDataOffset);
    unsigned int cursor = *auiDataOffset + 2;  // src: GUESS (medium)
    *auiDataOffset = cursor;
    if (*aeNextExp == 0x1C) {
        bool hasRefCount = false;  // src: GUESS (medium)
        unsigned int refId = *(int16_t*)((char*)apScript->data + cursor);  // src: GUESS (medium)
        *auiDataOffset = cursor + 2;
        if (!abSkip) {
            ScriptVariableEntry* refEntry = apScript->GetVariable(refId, (ScriptLocals*)ctx->currentVars);  // src: GUESS (medium)
            if (refEntry) {
                TESForm* refForm = (TESForm*)refEntry->data;  // src: GUESS (medium)
                hasRefCount = refEntry->index > 0;
                if (refForm) {
                    appRefObject->unk00 = RTDynamicCast_a97da(refForm, 0, desc_1420db9f8, desc_1420de278, 0);
                }
            }
        }
        *aeNextExp = *(int16_t*)((char*)apScript->data + *auiDataOffset);
        unsigned int nextCursor = *auiDataOffset + 2;  // src: GUESS (medium)
        *auiDataOffset = nextCursor;
        if (!abSkip && !appRefObject->unk00 && !hasRefCount) {
            ScriptCommandDefinition* funcName = ScriptCompiler::GetFunctionDef((unsigned)*aeNextExp);  // src: GUESS (medium)
            const char* scriptEditorID = apScript->GetFormEditorID();  // src: GUESS (medium)
            if (funcName) {
                ((int (*)(Struct_1403860e0* a1, Script* a2, const char* a3, ...))ScriptRunner_ScriptError)(ctx, apScript, "Unknown reference object for function '%s'.  Execution of script '%s' stopped.", (char*)funcName->vtable, scriptEditorID);
            } else {
                ((int (*)(Struct_1403860e0* a1, Script* a2, const char* a3, ...))ScriptRunner_ScriptError)(ctx, apScript, "Unknown reference object.  Execution of script '%s' stopped.", scriptEditorID);
            }
            return false;
        }
    } else {
        appRefObject->unk00 = nullptr;
    }
    *aiLineSize = *(int16_t*)((char*)apScript->data + *auiDataOffset);
    *auiDataOffset += 2;
    return true;
}

// sub_140386c70  name: ScriptRunner::EndianNextLine  // src: FO4_PDB (?EndianNextLine@ScriptRunner@@IEAA_NPEAVScript@@AEAW4SCRIPT_OUTPUT@@AEAIAEAHPEAPEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.4, gap 17.1)
// sub_140386c70: script opcode/argument reader; resolves a reference object, reports an error on failure.
char ScriptRunner::EndianNextLine(Script* vm /* src: GUESS (low) */, int* opcode /* src: GUESS (medium) */, unsigned int* offset /* src: GUESS (medium) */, int* outArg /* src: GUESS (medium) */, void* outRef__p) {
    SKD_FN(140386c70);
    Struct_1403860e0* ctx /* src: GUESS (low) */ = (Struct_1403860e0*)this;
    Struct_140386c70_outRef* outRef /* src: GUESS (medium) */ = (Struct_140386c70_outRef*)outRef__p;
    unsigned int nextOffset;  // src: GUESS (medium)
    int refId;  // src: GUESS (medium)
    ScriptVariableEntry* refHolder;  // src: GUESS (medium)
    ScriptCommandDefinition* funcEntry;  // src: GUESS (medium)
    const char* scriptName;  // src: GUESS (medium)

    *outArg = 0;
    *opcode = *(short*)((char*)vm->data + *offset);
    nextOffset = *offset + 2;
    *offset = nextOffset;
    if (*opcode != 0x1C) {
        // Not a reference operand: no ref object, argument follows at the current offset.
        outRef->unk00 = 0;
        goto L13;
    }
    refId = *(short*)((char*)vm->data + nextOffset);
    *offset = nextOffset + 2;
    refHolder = vm->GetVariable(refId, (ScriptLocals*)ctx->currentVars);
    if (refHolder) {
        TESForm* refObj = (TESForm*)refHolder->data;  // src: GUESS (medium)
        if (refObj)
            outRef->unk00 = ((void* (*)(void* obj /* src: GUESS (medium) */, long zero /* src: GUESS (low) */, void* from /* src: GUESS (low) */, void* to /* src: GUESS (low) */, int flag /* src: GUESS (low) */))RTDynamicCast_a97da)(refObj, 0, desc_1420db9f8, desc_1420de278, 0);
    }
    *opcode = *(short*)((char*)vm->data + *offset);
    *offset += 2;
    if (outRef->unk00 || (refHolder && refHolder->index))
        goto L13;
    funcEntry = ScriptCompiler::GetFunctionDef(*opcode);
    scriptName = ((const char* (*)(void*))(*(const Script_vtbl**)vm)->GetFormEditorID)(vm);  // class: GUESS (confidence: medium) (read, not recorded)
    if (funcEntry)
        ((void (*)(Struct_1403860e0* scriptCtx /* src: GUESS (medium) */, void* scriptVm /* src: GUESS (medium) */, const char* fmt, ...))ScriptRunner_ScriptError)(ctx, vm, "Unknown reference object for function '%s'.  Execution of script '%s' stopped.", (char*)funcEntry->vtable, scriptName);
    else
        ((void (*)(Struct_1403860e0* scriptCtx /* src: GUESS (medium) */, void* scriptVm /* src: GUESS (medium) */, const char* fmt, ...))ScriptRunner_ScriptError)(ctx, vm, "Unknown reference object.  Execution of script '%s' stopped.", scriptName);
    return 0;
L13:
    *outArg = *(short*)((char*)vm->data + *offset);
    *offset += 2;
    return 1;
}

// sub_140386df0  name: ScriptRunner::ScriptError  // src: LE_MAP (?ScriptError@ScriptRunner@@IAAXPAVScript@@PADZZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140386df0: formats a varargs string into a local 280-byte buffer (result discarded
// apart from the return value), then clears a2+0x28 and sets a1+0x5c = 1.
int ScriptRunner::ScriptError(Script* script /* src: GUESS (medium) */, const char* format /* src: GUESS (high) */, ...) {
    SKD_FN(140386df0);
    Struct_1403860e0* self /* src: GUESS (medium) */ = (Struct_1403860e0*)this;
    char buffer[280];  // scratch output for vsprintf; contents are not used  // src: GUESS (medium)
    const char* fmt = format;  // src: GUESS (high)
    char* argList = (char*)&format;  // varargs start right after the format parameter // src: GUESS (medium)
    u64* options = crt_local_stdio_printf_options();  // src: GUESS (medium)
    int printed = __stdio_common_vsprintf(*options | 1ULL, buffer, -1, fmt, 0, argList);  // src: GUESS (medium)
    script->header.dataSize = 0;
    self->scriptErrorFound = 1;
    return printed;  // src: GUESS (low)
}

// sub_140386320  name: ScriptRunner::ExecuteCommand  // src: GUESS (confidence: medium) (dispatches one command by id, handling If/ElseIf/EndIf, set-variable and skipMode; called from Scrip)
// Executes one statement of a compiled console or quest script, or only steps over it and its operands. Returns false if the
// script must not go on.
bool ScriptRunner::ExecuteCommand(Script* script, int opcode, TESObjectREFR* target, unsigned int* skipBlock, unsigned int position, int* skipBranch, int line, bool skip, bool isOver) {
    SKD_FN(140386320);
    ScriptRun* run = (ScriptRun*)this;
    enum Opcode { kBegin = 0x10,
                  kEnd,
                  kSet = 0x15,
                  kIf,
                  kElse,
                  kElseIf,
                  kEndIf,
                  kReferenceCall = 0x1C,
                  kScriptName,
                  kReturn };

    Statement statement = {run, script, target, (const char*)script->data, position, skip};
    if (opcode == kBegin)
        return RunBegin(statement, skipBlock, isOver);
    if (isOver)
        return true;

    switch (opcode) {
    case kEnd:
    case kReferenceCall:
    case kScriptName:
        return true;
    case kSet:
        return RunSet(statement);
    case kIf:
    case kElseIf:
        if (opcode == kIf) {
            if (statement.CurrentIf())
                ++run->ifDepth;
            statement.CurrentIf() = kInsideIf;
        }
        return RunCondition(statement, skipBranch);
    case kElse:
        return RunElse(statement, skipBranch);
    case kEndIf:
        statement.CurrentIf() = 0;
        if (run->ifDepth)
            --run->ifDepth;
        return true;
    }
    if (opcode == kReturn && skip)
        return true;
    return RunFunction(statement, opcode, skipBlock, line);
}
