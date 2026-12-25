// name: ScriptCompiler::ReplaceVariablesAndFunctions  // src: LE_MAP (?ReplaceVariablesAndFunctions@ScriptCompiler@@IAEIPAVScriptCompileData@@PBUSCRIPT_LINE@@PAD2@Z, matched by unique string "Reference function '%s' requires explicit refere...")
// flags: /Ot
// 0x14034b9f0 — ObScript compiler: compile an inline expression string into bytes.
// Walks `text`; at each identifier/quoted token it tokenises (sub_14034bfd0) and emits:
//   'r'/'G' + u16 ref index (explicit reference), then
//   literal-typed value: <type> + u16 value; or
//   'X' + u16 opcode for a function call, followed by its compiled parameter block
//      (u16 length + bytes) produced by the command's own parse callback; or
//   'Z' + u16 binding index for a bare form name.
// Every other character is copied through. Returns the output length (0 on error).
#include "types/ScriptCompiler.h"
#include "papyrus_cstate.h"
#include <ctype.h>
struct Opaque_14034b9f0_unusedArg;

extern "C" bool ScriptCompileData_GetReferencedObject_47400(void* self, void* tok, bool assign, bool allowMissing);  // 140347400

extern "C" int sub_14034b9f0(Opaque_14034b9f0_unusedArg* /*compiler*/, CompileState* buf /* src: GUESS (medium) */,
                             u32* lineNumber /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */,
                             u8* out /* src: GUESS (medium) */) {
    u64 textLen = strlen(text);  // src: GUESS (high)
    u32 outLen = 0;  // src: GUESS (medium)
    u32 textPos = 0;  // src: GUESS (medium)
    for (; textPos < textLen; ++textPos) {
        if (isalpha(static_cast<u8>(text[textPos])) || text[textPos] == '"') {
            Token tok;  // src: GUESS (medium)
            if (!ScriptCompiler::GetNextWord(buf, &tok, text, &textPos, true, true))
                return 0;
            if (tok.kind) {
                out[outLen++] = tok.type != 'G' ? 'r' : 'G';
                *reinterpret_cast<u16*>(out + outLen) = tok.kind;
                outLen += 2;
            }
            if (tok.value > 0) {
                out[outLen] = tok.type;
                *reinterpret_cast<u16*>(out + outLen + 1) = tok.value;
                outLen += 3;
            } else if (tok.type == 'X') {
                out[outLen++] = 'X';
                *reinterpret_cast<u16*>(out + outLen) = tok.opcode;
                outLen += 2;
                CommandInfo* cmd = LookupCommand(tok.opcode);
                if (!cmd) {
                    ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Syntax Error.  Undefined function '%s'.", tok.text);
                    return 0;
                }
                if (cmd->needsRef && buf->type4C && !tok.kind) {
                    ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Reference function '%s' requires explicit reference in quest script.", tok.text);
                    return 0;
                }
                if (cmd->params) {
                    Record41C line;  // src: GUESS (medium)
                    strcpy_s(line.text, sizeof(line.text), text + textPos);
                    line.dataOffset = 0;
                    line.lineNumber = *lineNumber;
                    if (!cmd->parse(cmd->numParams, cmd->params, &line, buf))
                        return 0;
                    *reinterpret_cast<u16*>(out + outLen) = line.dataOffset;
                    outLen += 2;
                    memcpy(out + outLen, line.data, line.dataOffset);
                    textPos += line.textOffset;
                    outLen += line.dataOffset;
                } else {
                    *reinterpret_cast<u16*>(out + outLen) = 0;
                    outLen += 2;
                }
            } else if (tok.type != 'G') {
                if (tok.kind || !ScriptCompileData_GetReferencedObject_47400(buf, &tok, false, false)) {
                    ScriptCompiler::ScriptError((ScriptCompileContext*)buf, "Syntax Error.  Unknown command '%s'.", tok.text);
                    return 0;
                }
                out[outLen] = 'Z';
                *reinterpret_cast<u16*>(out + outLen + 1) = tok.kind;
                outLen += 3;
            }
        }
        if (textPos < textLen)
            out[outLen++] = text[textPos];
    }
    out[outLen + 1] = 0;
    return outLen;  // src: GUESS (low)
}
