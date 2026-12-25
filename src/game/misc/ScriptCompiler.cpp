// ScriptCompiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptCompiler.h
#include "types/TESForm.h"
#include "types/Script.h"
#include "types/ScriptCompiler.h"
#include "papyrus_cstate.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_CompileState_unk70: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CompileState_unk70 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
}
extern "C" CompileState* ScriptCompileData_ctor(CompileState* self);  // 140346e80
extern "C" void CompileState_dtor(CompileState* self);  // 140347070
extern "C" char DAT_1421a3788;
extern "C" const char* DAT_142096100[];
static_assert(sizeof(CompileStateBase) == 0x88, "CompileState as built by sub_140346e80");
namespace {
struct StateGuard {
    CompileState* p;
    ~StateGuard() { CompileState_dtor(p); }
};
}
struct CompileState_140347a30 {
    char raw[0x88];
};
namespace {
struct StateGuard_140347a30 {
    CompileState_140347a30* s;
    ~StateGuard_140347a30() { ((void (*)(CompileState_140347a30* self))CompileState_dtor)(s); }  // finalizes state when the function returns
};
}
extern "C" int ScriptCompiler_GetNextExpression(void* compiler, CompileState* buf);  // 14034b150
extern "C" bool ScriptCompiler_CompileLine(void* compiler, void* script, CompileState* buf, Record41C* line);  // 14034a4e0
extern "C" void Script_Init(void* script, CompileState* buf);  // 140342c80
extern "C" void ScriptCompiler_ScriptError(CompileState* buf, const char* fmt, ...);  // 14034a130

// sub_140347930  name: ScriptCompiler::CompilePartialScript  // src: FO4_PDB (ScriptCompiler::CompilePartialScript, tufill sim 0.71)
// Compiles a script: one CompileState (0x88 bytes, papyrus_cstate.h) built by sub_140346e80, its mode (+0x0C, the
// COMPILER_NAME: 1 = console), partial (+0x24) and script (+0x70) set, the compiler name (+0x10) taken from the
// script's own compiler (vfunc 0x190) unless console mode or re-entered, else the per-mode name table; the source text
// (+0x00) is the script's text (+0x38). Returns sub_14034a280's result.
// (Was decompiled with the state split into separate locals around an 8-byte "CompileState": the constructor wrote
// 0x80 bytes past it, and the compiler never saw console mode -- "coc" failed as a console-only command.)
unsigned char ScriptCompiler::CompilePartialScript(void** script /* src: GUESS (medium) */, TESForm* ref /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    SKD_FN(140347930);
    alignas(8) char raw[sizeof(CompileStateBase)];  // src: GUESS (medium) backing storage for CompileState
    CompileState* st = reinterpret_cast<CompileState*>(raw);  // src: GUESS (high) state object built in place
    ScriptCompileData_ctor(st);
    StateGuard g = {st};  // src: GUESS (medium) RAII cleanup of the state
    st->mode = mode;
    st->partial = 1;
    st->unk70 = script;
    const char* name;  // src: GUESS (medium) compiler name to store in the state
    if (mode == 1 || g_BGSBipedModelList_ResolveListFormRef_flag) {
        name = g_pszDefaultCompiler[st->mode];
    } else {
        g_BGSBipedModelList_ResolveListFormRef_flag = 1;
        const char* own = ((TESForm*)script)->GetFormEditorID();  // src: GUESS (low) script's own compiler name; class: GUESS (confidence: medium) (read, not recorded)
        g_BGSBipedModelList_ResolveListFormRef_flag = 0;
        if (own && *own)
            name = ((TESForm*)script)->GetFormEditorID();  // class: GUESS (confidence: medium) (read, not recorded)
        else
            name = g_pszDefaultCompiler[st->mode];
    }
    BSString_Set_0d710(&st->compiler, name, 0);
    st->text = (const char*)((Struct_CompileState_unk70*)script)->unk38;
    return this->Compile(script, st);
}

// sub_140347a30  name: ScriptCompiler::CompileFullScript  // src: FO4_PDB (ScriptCompiler::CompileFullScript, grow rv6 G3)
// sub_140347a30: build CompileState on stack, call sub_14034a280, finalize via sub_140347070, return bool.
bool ScriptCompiler::CompileFullScript(Script* script /* src: GUESS (medium) */, int flags /* src: GUESS (low) */) {
    SKD_FN(140347a30);
    CompileState_140347a30 state;  // src: GUESS (medium)
    ((CompileState_140347a30 * (*)(CompileState_140347a30 * self)) ScriptCompileData_ctor)(&state);
    StateGuard_140347a30 guard = {&state};  // src: GUESS (medium)
    *(int*)((char*)&state + 0x0C) = flags;
    *(void**)((char*)&state + 0x70) = script;
    *(unsigned long long*)(&state) = (unsigned long long)script->text;
    *((char*)&state + 0x24) = 0;
    bool verified = this->Compile(script, &state);  // src: GUESS (medium)
    return verified;  // src: GUESS (low)
}

// sub_14034a280  name: ScriptCompiler::Compile  // src: LE_MAP (?Compile@ScriptCompiler@@IAE_NPAVScript@@PAVScriptCompileData@@@Z, matched by unique string "You need to start scripts with "scriptname Scrip..."; was: ScriptCompiler::VerifyBlocks (src: FNV_XBOX_PDB))
// flags: /Ot
// 0x14034a280 — ObScript compiler: compile a whole script (Script*, ScriptBuffer*).
// Tokenises every line (sub_14034b150 until 0xFFFF), then for a non-partial script
// validates the block structure (first statement must be `scriptname`, no nested
// begin/end, every command inside a block), compiles each line (sub_14034a4e0),
// checks every referenced object resolved, and copies the result into the Script.
bool ScriptCompiler::Compile(void* script, void* buf__p) {
    SKD_FN(14034a280);
    CompileState* buf = (CompileState*)buf__p;
    if (!script || !buf)
        return false;

    at<u8>(script, 0x32) = 0;
    buf->type4C = at<u8>(script, 0x30);
    buf->flag4D = at<u8>(script, 0x31);
    buf->varCount = at<u32>(script, 0x2C);

    if (buf->text) {
        while (this->GetNextExpression(buf) != 0xFFFF) {
        }
        if (buf->errorCount > 0)
            return false;
        buf->curLine = 0;
        if (!buf->partial) {
            RecordList::Node* n = &buf->lines.head;
            const char* err;
            if (!n || n->empty()) {
                err = "You need to start scripts with \"scriptname ScriptName\"";
                goto report;
            }
            {
                int op = n->item->opcode;
                if (op == 0xFFFF)
                    return false;
                if (op != 0x1D) {
                    err = "You need to start scripts with \"scriptname ScriptName\"";
                    goto report;
                }
            }
            {
                bool inBlock = false;
                for (; n && !n->empty(); n = n->next) {
                    switch (n->item->opcode) {
                    case 0x10:  // begin
                        if (inBlock) {
                            err = "Nested begin/end blocks are not allowed.";
                            goto reportLine;
                        }
                        inBlock = true;
                        break;
                    case 0x11:  // end
                        if (!inBlock) {
                            err = "End without matching Begin.";
                            goto reportLine;
                        }
                        inBlock = false;
                        break;
                    case 0x12:
                    case 0x13:
                    case 0x14:
                    case 0x1D:
                    case 0x1F:
                        break;
                    default:
                        if (!inBlock) {
                            err = "All script commands must be inside a begin/end block.";
                            goto reportLine;
                        }
                    }
                }
            }
            goto compile;
        reportLine:
            buf->curLine = n->item->lineNumber;
        report:
            ScriptCompiler_ScriptError(buf, err);
            return false;
        }
    }
compile:
    for (RecordList::Node* n = &buf->lines.head; n && !n->empty(); n = n->next) {
        buf->curLine = n->item->lineNumber;
        if (!ScriptCompiler_CompileLine(this, script, buf, n->item))
            return false;
    }
    buf->dataSize = buf->dataOffset;
    for (Named20List::Node* n = &buf->list60.head; n && n->item; n = n->next) {
        if (!n->item->form && !n->item->value) {
            ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Unknown referenced object '%s'.", n->item->name.c_str());
            return false;
        }
    }
    Script_Init(script, buf);
    at<u8>(script, 0x32) = 1;
    return true;
}
