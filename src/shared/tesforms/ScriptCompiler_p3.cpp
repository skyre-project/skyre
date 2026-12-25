// ScriptCompiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptCompiler.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with ScriptCompiler.cpp.
#include "types/ScriptCompiler.h"
#include "papyrus_cstate.h"
#include <ctype.h>
class TESForm  // `class` (not struct): RTTI name must be .?AVTESForm@@ like the game's
{
public:
    virtual void Vfn00();  // polymorphic shell for RTTI casts only
};
class TESObjectREFR : public TESForm {
};
class TESQuest : public TESForm {
};
extern "C" void ScriptCompiler_ScriptError(CompileState* buf, const char* fmt, ...);  // 14034a130
extern "C" bool ScriptCompileData_GetReferencedObject_47400(void* self, void* tok, bool assign, bool allowMissing);  // 140347400
extern "C" bool ScriptCompileData_GetVariable(void* self, void* tok);  // 140347260
extern "C" bool ScriptCompiler_GetFunction(void* tok);  // 14034be50
extern "C" void* ScriptCompileData_GetReferencedObject_47680(void* self, unsigned int index);  // 140347680

// sub_14034bfd0  name: ScriptCompiler::GetNextWord  // src: LE_MAP (?GetNextWord@ScriptCompiler@@KAHPAVScriptCompileData@@PAUSCRIPT_WORD@@PBDAAI_N4@Z, matched by unique string "Syntax error.  Invalid reference '%s' (only ques..."; was: ScriptCompiler_GetNextWord (src: FNV_XBOX_PDB))
// flags: /Ot
// 0x14034bfd0 — ObScript compiler: read the next token from `text` at *pos.
// Skips blanks/tabs/commas, then reads either a "quoted string" or an identifier
// (alnum, '-', '.', '_'). A `name.` prefix is an explicit reference: it's bound via
// sub_140347400 and the token re-read. If references are allowed the token is then
// classified: with a reference, it must resolve to a variable/function and the
// reference must be a REFR or a quest (no function calls on quests); otherwise a
// local variable / command lookup is attempted. Returns the token length, 0 on error.
// static
int ScriptCompiler::GetNextWord(void* buf__p, void* tok__p, const char* text, unsigned int* pos, bool allowRef, bool allowMissing) {
    SKD_FN(14034bfd0);
    CompileState* buf = (CompileState*)buf__p;
    Token* tok = (Token*)tok__p;
    const char* err;
    int len;
    for (;;) {
        char c;
        while ((c = text[*pos]) == '	' || c == ' ' || c == ',')
            ++*pos;
        len = 0;
        if (c == '"') {
            int quotes = 0;
            for (const char* p = text + static_cast<int>(*pos); *p; ++p)
                if (*p == '"')
                    ++quotes;
            if (quotes < 2 || (quotes & 1)) {
                err = "Syntax Error.  Mismatched quotes.";
                goto fail;
            }
            char* open = const_cast<char*>(strchr(text + *pos, '"'));
            *open = ' ';
            char* close = const_cast<char*>(strchr(text + *pos, '"'));
            *close = 0;
            strcpy_s(tok->text, sizeof(tok->text), open + 1);
            len = strlen(tok->text);
            *open = '"';
            *close = '"';
            *pos += len + 2;
            if (text[*pos] == '.') {
                if (!allowRef) {
                    err = "Syntax Error.  Reference not allowed in this context.";
                    goto fail;
                }
                if (tok->kind > 0) {
                    err = "Syntax Error.  Invalid reference syntax.";
                    goto fail;
                }
                ++*pos;
                if (!ScriptCompileData_GetReferencedObject_47400(buf, tok, false, allowMissing))
                    goto unknownObject;
                allowRef = true;
                continue;
            }
            tok->text[len] = 0;
            if (len)
                goto classify;
        }
        {
            char* w = tok->text;
            for (;;) {
                int cur = len;
                if (!isalnum(text[*pos]) && static_cast<u8>(text[*pos] - '-') > 1 && text[*pos] != '_')
                    goto classify;
                ++len;
                *w++ = text[*pos];
                ++*pos;
                if (w[-1] == '.' && isalpha(tok->text[0])) {
                    if (!allowRef) {
                        err = "Syntax Error.  Reference not allowed in this context.";
                        goto fail;
                    }
                    if (tok->kind) {
                        err = "Syntax Error.  Invalid reference syntax.";
                        goto fail;
                    }
                    tok->text[cur] = 0;
                    if (!ScriptCompileData_GetReferencedObject_47400(buf, tok, false, allowMissing))
                        goto unknownObject;
                    allowRef = true;
                    break;
                }
                *w = 0;
            }
        }
    }

classify:
    if (!allowRef)
        return len;
    if (tok->kind > 0) {
        if (!ScriptCompileData_GetVariable(buf, tok) && !ScriptCompiler_GetFunction(tok)) {
            ScriptCompiler_ScriptError(buf, "Unknown variable or function '%s'.", tok->text);
            return 0;
        }
        Named20* ref = (Named20*)ScriptCompileData_GetReferencedObject_47680(buf, tok->kind);
        TESObjectREFR* asRef = dynamic_cast<TESObjectREFR*>(static_cast<TESForm*>(ref->form));
        TESQuest* asQuest = dynamic_cast<TESQuest*>(static_cast<TESForm*>(ref->form));
        if (!asRef) {
            if (!asQuest) {
                if (!allowMissing) {
                    ScriptCompiler_ScriptError(buf,
                                               "Syntax error.  Invalid reference '%s' (only quests and object references "
                                               "are allowed in this context).",
                                               vcall<const char*>(ref->form, 0x190));
                    return 0;
                }
                goto lookup;
            }
            goto onQuest;
        }
        if (asQuest) {
        onQuest:
            if (tok->type == 'X') {
                err = "Syntax error.  Functions may not be called on quests.";
                goto fail;
            }
        }
    }
lookup:
    if (!tok->type && !ScriptCompileData_GetVariable(buf, tok))
        ScriptCompiler_GetFunction(tok);
    return len;

unknownObject:
    ScriptCompiler_ScriptError(buf, "Unknown object '%s'.", tok->text);
    return 0;
fail:
    ScriptCompiler_ScriptError(buf, err);
    return 0;
}
