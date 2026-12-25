// name: ScriptCompiler::CompileLine  // src: LE_MAP (?CompileLine@ScriptCompiler@@IAE_NPAVScript@@PAVScriptCompileData@@PAUSCRIPT_LINE@@@Z, matched by unique string "Syntax error.  Invalid reference '%s' (only obje..."; was: LineCompiler::ScriptCompiler_CompileLine (src: FNV_DECOMP))
// flags: /Ot /EHs
// 0x14034a4e0 — ObScript compiler: compile one tokenised line (ScriptLineBuffer).
// Switches on the statement opcode:
//   begin (0x10)        block type lookup, matching-end scan, jump placeholder, block params
//   end   (0x11)        patch the pending begin jump
//   short/long/float/ref (0x12-0x14, 0x1F)  declare a script variable
//   set   (0x15)        `set <var> to <expr>` -> var ref + postfix expression
//   if/elseif (0x16/0x18) / else (0x17)    jump offset (+ postfix condition)
//   return etc. (0x19, 0x1C-0x1E)          no operands
//   otherwise           a command: reference checks + the command's own param parser
// then (except for declarations) appends [0x1C ref] opcode, length, data to the script.
#include "types/Struct_140528cd0.h"
#include "types/ScriptCompiler.h"
#include "papyrus_cstate.h"
#include <ctype.h>
#include "global_names.h"  // global names

class TESForm  // `class` (not struct): RTTI name must be .?AVTESForm@@ like the game's
{
public:
    virtual void Vfn00();  // polymorphic shell for RTTI casts only
};
class TESObjectREFR : public TESForm {
};

// Infix -> postfix expression converter (0x710 bytes, out-of-line ctor/dtor).
extern "C" void CExpression_ctor(void* self);  // 14032e200: ctor
extern "C" void EmptyFunction_2e230(void* self);  // 14032e230: dtor
extern "C" void* CExpression_InfixToPostfix(void* self, const u8* infix, u32* inoutLen);  // 14032e240: convert (TESFormParser::TokenizeInfix)
struct InfixToPostfix {
    int error;
    char body[0x710 - 4];

    InfixToPostfix() { CExpression_ctor(this); }
    ~InfixToPostfix() { EmptyFunction_2e230(this); }
};

extern "C" CommandInfo DAT_1420985e0[36];  // block types (GameMode, MenuMode, OnActivate, ...)
extern "C" int DAT_1431dfc20;  // pending begin-block jump patch offset
extern "C" const char* DAT_14207e448[];  // expression error strings ("Expression Error: NOERROR", ...)

extern "C" void ScriptCompiler_ScriptError(CompileState* buf, const char* fmt, ...);  // 14034a130: report error
extern "C" bool ScriptCompileData_GetReferencedObject_47400(CompileState* self, Token* tok, bool assign, bool allowMissing);  // 140347400
extern "C" bool ScriptCompiler_GetFunction(Token* tok);  // 14034be50: is command name
extern "C" void* TESForm_GetFormByEditorID(const char* editorID);  // 1401e5a30: form by editor ID
extern "C" bool Script_FindVariable(void* script, const char* name, Named28* var);  // 140344430: existing var index
extern "C" void* MemoryManager_Allocate_0b9f0(u64 size);  // 14010b9f0: operator new
extern "C" Named28* sub_140387490(void* mem);  // VariableInfo ctor
extern "C" bool ScriptCompiler_CheckParentheses(const char* text, u32 start);  // 14034c3e0: parens balanced
extern "C" int ScriptCompiler_ReplaceVariablesAndFunctions(void* compiler, CompileState* buf, Record41C* line, const char* text,
                                                           u8* out);  // compile inline expression
extern "C" Named20* ScriptCompileData_GetReferencedObject_47680(CompileState* self, u32 index);  // 140347680: binding by 1-based index

extern "C" bool sub_14034a4e0(ScriptCompiler* compiler, void* script, CompileState* buf, Record41C* line) {
    Token tok;
    InfixToPostfix conv;
    bool ok;
    line->dataOffset = 0;
    u32* pos = &line->textOffset;
    *pos = 0;

    switch (line->opcode) {
    case 0x10: {  // begin
        if (!ScriptCompiler::GetNextWord(buf, &tok, line->text, pos, false, false)) {
            ScriptCompiler_ScriptError(buf, "Syntax Error.  Missing block type in 'begin' command.");
            break;
        }
        int i = 0;
        for (; i < 36; ++i) {
            if (!_stricmp(g_pszGameMode[i].longName, tok.text) || !_stricmp(g_pszGameMode[i].shortName, tok.text))
                goto foundType;
        }
        ScriptCompiler_ScriptError(buf, "Syntax Error.  Invalid block type in 'begin' command.");
        break;
    foundType:
        line->PutU16(g_pszGameMode[i].opcode);
        {
            int found = 0;
            int inner = 0;
            RecordList::Node* n = &buf->lines.head;
            const char* err;
            if (!n)
                goto noEnd;
            do {
                RecordList::Node* next = n->next;
                if (!next && !n->item)
                    break;
                if (found)
                    goto haveEnd;
                if (n->item->lineNumber > line->lineNumber) {
                    int op = n->item->opcode;
                    if (op == 0x10) {
                        ScriptCompiler_ScriptError(buf, "Nested begin/end blocks are not allowed.");
                        ScriptCompiler_ScriptError(buf, "Mismatched begin/end block.");
                        goto fail;
                    }
                    if (op == 0x11) {
                        found = 1;
                    } else {
                        if (op > 0x11) {
                            if (op < 0x15)
                                goto skip;
                            if (op == 0xFFFF) {
                                err = "Begin without matching end starting on line %d.";
                                goto reportEnd;
                            }
                        }
                        ++inner;
                    }
                }
            skip:
                n = next;
            } while (n);
            if (!found) {
            noEnd:
                err = "Mismatched begin/end block starting on line %d.";
            reportEnd:
                ScriptCompiler_ScriptError(buf, err, line->lineNumber);
            } else {
            haveEnd:
                if (inner != -1) {
                    *reinterpret_cast<u32*>(line->data + line->dataOffset) = 0x55555555;
                    int patch = buf->dataOffset + line->dataOffset;
                    ScriptCompiler_CompileLine_ibeginEndJumpOffset = patch;
                    line->dataOffset += 4;
                    CommandInfo* bt = &g_pszGameMode[i];
                    if (bt) {
                        if (bt->needsRef && buf->type4C) {
                            ScriptCompiler_ScriptError(buf, "Invalid block type for quest script.");
                            goto fail;
                        }
                        if (bt->params) {
                            Record41C sub;
                            strcpy_s(sub.text, sizeof(sub.text), line->text + *pos);
                            sub.dataOffset = 0;
                            sub.lineNumber = line->lineNumber;
                            if (!bt->parse(bt->numParams, bt->params, &sub, buf))
                                goto fail;
                            memcpy(line->data + line->dataOffset, sub.data, sub.dataOffset);
                            line->dataOffset += sub.dataOffset;
                            patch = ScriptCompiler_CompileLine_ibeginEndJumpOffset;
                        }
                    }
                    if (patch)
                        *reinterpret_cast<u32*>(line->data + static_cast<u32>(patch - buf->dataOffset)) =
                            line->dataOffset + buf->dataOffset;
                    goto emit;
                }
            }
        }
        ScriptCompiler_ScriptError(buf, "Mismatched begin/end block.");
        break;
    }
    case 0x11:  // end
        if (ScriptCompiler_CompileLine_ibeginEndJumpOffset) {
            int* p = reinterpret_cast<int*>(reinterpret_cast<u8*>(buf->scratch) + static_cast<u32>(ScriptCompiler_CompileLine_ibeginEndJumpOffset + 4));
            *p = buf->dataOffset - *p;
            ScriptCompiler_CompileLine_ibeginEndJumpOffset = 0;
            goto emit;
        }
        ScriptCompiler_ScriptError(buf, "Syntax Error.  Failed to store the 'begin' 'end' jump block.");
        break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x1F:  // short / long / float / ref
        if (!ScriptCompiler::GetNextWord(buf, &tok, line->text, pos, false, false)) {
            ScriptCompiler_ScriptError(buf, "Missing variable name in variable declaration.");
            break;
        }
        if (tok.text[0] && !TESForm_GetFormByEditorID(tok.text)) {
            Token cmd;
            strcpy_s(cmd.text, sizeof(cmd.text), tok.text);
            if (!ScriptCompiler_GetFunction(&cmd)) {
                Named28* var = nullptr;
                Struct_140528cd0* mem = (Struct_140528cd0*)MemoryManager_Allocate_0b9f0(0x28);
                if (mem)
                    var = sub_140387490(mem);
                var->isInteger = !(line->opcode == 0x14 || line->opcode == 0x1F);
                var->name.Set(tok.text);
                if (!Script_FindVariable(script, var->name.c_str(), var)) {
                    ++buf->varCount;
                    var->id = buf->varCount;
                }
                buf->list50.PushBack(var);
                if (line->opcode == 0x1F) {
                    tok.value = var->id;
                    ScriptCompileData_GetReferencedObject_47400(buf, &tok, true, false);
                }
                goto emit;
            }
        }
        ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Invalid variable name '%s'.\r\nCompiled script not saved!", tok.text);
        break;
    case 0x15: {  // set <var> to <expr>
        if (!ScriptCompiler::GetNextWord(buf, &tok, line->text, pos, true, true)) {
            ScriptCompiler_ScriptError(buf, "Missing variable name in set command.");
            break;
        }
        if (!tok.type || tok.type == 'X') {
            ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Unknown variable '%s'.", tok.text);
            break;
        }
        Token to;
        ScriptCompiler::GetNextWord(buf, &to, line->text, pos, false, false);
        if (tolower(to.text[0]) != 't' || tolower(to.text[1]) != 'o') {
            ScriptCompiler_ScriptError(buf, "Syntax Error.  Missing \"to\" in set command.");
            break;
        }
        if (tok.kind > 0) {
            if (tok.type == 'G')
                line->PutU8('G');
            else
                line->PutU8('r');
            line->PutU16(tok.kind);
        }
        if (tok.value > 0) {
            line->PutU8(tok.type);
            line->PutU16(tok.value);
        }
        u32 p = *pos;
        if (!ScriptCompiler_CheckParentheses(line->text, p)) {
            ScriptCompiler_ScriptError(buf, "Syntax Error.  Mismatched parentheses in set command.");
            break;
        }
        u8 c;
        while ((c = line->text[p]) == '\t' || c == ' ' || c == ',')
            *pos = ++p;
        u8 expr[0x200];
        memset(expr, 0, sizeof(expr));
        u32 len = 0;
        len = ScriptCompiler_ReplaceVariablesAndFunctions(compiler, buf, line, line->text + p, expr);
        if (!len) {
            ScriptCompiler_ScriptError(buf, "Syntax Error.  Missing expression in set command.");
            break;
        }
        void* postfix = CExpression_InfixToPostfix(&conv, expr, &len);
        if (conv.error) {
            ScriptCompiler_ScriptError(buf, "InfixToPostfix Error.");
            break;
        }
        line->PutU16(len);
        memcpy(line->data + line->dataOffset, postfix, len);
        line->dataOffset += len;
        goto emit;
    }
    case 0x16:
    case 0x18: {  // if / elseif
        if (!ScriptCompiler_CheckParentheses(line->text, 0)) {
            ScriptCompiler_ScriptError(buf, "Mismatched parentheses.");
            break;
        }
        u32 p = 0;
        u8 c;
        while ((c = line->text[p]) == '\t' || c == ' ' || c == ',')
            ++p;
        u8 expr[0x200];
        memset(expr, 0, sizeof(expr));
        u32 len = 0;
        len = ScriptCompiler_ReplaceVariablesAndFunctions(compiler, buf, line, line->text + p, expr);
        if (!len)
            break;
        void* postfix = CExpression_InfixToPostfix(&conv, expr, &len);
        if (conv.error) {
            ScriptCompiler_ScriptError(buf, g_pszExpressionErrorNOERROR[conv.error]);
            break;
        }
        int jump = compiler->CountIfLines(buf, (unsigned int*)line);
        if (jump == -1)
            goto badIf;
        line->PutU16(jump);
        line->PutU16(len);
        memcpy(line->data + line->dataOffset, postfix, len);
        line->dataOffset += len;
        goto emit;
    }
    case 0x17: {  // else
        int jump = compiler->CountIfLines(buf, (unsigned int*)line);
        if (jump != -1) {
            line->PutU16(jump);
            goto emit;
        }
    badIf:
        ScriptCompiler_ScriptError(buf, "Mismatched if/then/else block.");
        break;
    }
    case 0x19:
    case 0x1C:
    case 0x1D:
    case 0x1E:
        goto emit;
    default: {
        CommandInfo* cmd = LookupCommand(line->opcode);
        if (!cmd) {
            ScriptCompiler_ScriptError(buf, "Unknown function code %d.");
            break;
        }
        if (cmd->needsRef) {
            if (buf->type4C && !line->refIndex) {
                ScriptCompiler_ScriptError(buf, "Reference function requires explicit reference in quest script.");
                break;
            }
            if (line->refIndex) {
                Named20* ref = ScriptCompileData_GetReferencedObject_47680(buf, line->refIndex);
                if (!dynamic_cast<TESObjectREFR*>(static_cast<TESForm*>(ref->form)) && !ref->value) {
                    ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Syntax error.  Invalid reference '%s' (only object references and reference "
                                                                            "variables are allowed in this context).",
                                                ref->name.c_str());
                    break;
                }
            }
        }
        if (cmd->params && !cmd->parse(cmd->numParams, cmd->params, line, buf))
            break;
        goto emit;
    }
    }
fail:
    ok = false;
    goto done;

emit: {
    int op = line->opcode;
    if (static_cast<u32>(op - 0x12) > 2 && op != 0x1F) {
        u8* sdata = reinterpret_cast<u8*>(buf->scratch);
        u32 off = buf->dataOffset;
        if (line->dataOffset + 10 + off > 0x3FFF) {
            ScriptCompiler_ScriptError(buf, "MAX_SCRIPT_SIZE exceeded.\r\nCompiled script not saved!");
            goto fail;
        }
        if (line->refIndex > 0) {
            *reinterpret_cast<u16*>(sdata + off) = 0x1C;
            buf->dataOffset += 2;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(buf->scratch) + buf->dataOffset) =
                line->refIndex;
            buf->dataOffset += 2;
            off = buf->dataOffset;
            op = static_cast<u16>(line->opcode);
        }
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(buf->scratch) + off) = op;
        buf->dataOffset += 2;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(buf->scratch) + buf->dataOffset) =
            line->dataOffset;
        buf->dataOffset += 2;
        memcpy(reinterpret_cast<u8*>(buf->scratch) + buf->dataOffset, line->data, line->dataOffset);
        buf->dataOffset += line->dataOffset;
    }
    ok = true;
}
done:
    return ok;
}
