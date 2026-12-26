// ScriptCompiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptCompiler.h
#include "types/TESForm.h"
#include <stdint.h>
#include "types/ScriptCompileContext.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/ScriptCommandDefinition.h"
#include "papyrus_cstate.h"
#include "skd_ints.h"
#include <ctype.h>
#include "types/ScriptCompiler.h"
#include "global_names.h"  // global names
// sub_140349830: forwards to sub_140349870 with isMessageBox=false, hasText=false.
struct ScriptParam;
struct Record41C;
struct CompileState;
extern "C" bool ScriptCompiler_MessageBoxCompile(unsigned short, ScriptParam*, Record41C*, CompileState*, bool, bool);  // 140349870
// sub_140349850: forwards to sub_140349870(params..., isMessageBox=false, hasText=true)
typedef unsigned short u16;
struct ScriptParam_140349850;
struct Token;
extern "C" TESForm* TESForm_GetFormByEditorID(const char* name);  // 1401e5a30
extern "C" bool ScriptCompiler_GetFunction(Token* tok);  // 14034be50
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
namespace {
struct ScratchFrame {  // src: GUESS (medium) stack frame holding the name copy and form pointer
    char buf[0x200];  // name copy buffer
    int lowBits;  // src: GUESS (low) stored from form pointer
    char lowByte;  // src: GUESS (low) stored from form pointer
    void* formCopy6;  // src: GUESS (low) stored from form pointer
    void* formCopy7;  // src: GUESS (low) stored from form pointer
};
}
namespace {
// Struct_14034a130_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14034a130_self {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x10];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_14034a130_self) == 0x30, "Struct_14034a130_self layout");
}
typedef char* va_list;
#define va_start(ap, v) ((ap) = (va_list) & (v) + 8)
extern "C" unsigned long long* crt_local_stdio_printf_options();  // 1401188a0
extern "C" void FormatString_27190(void* dst, const char* fmt, const char* name, unsigned int line, const char* msg);  // 140127190
extern "C" void ConsoleLog_PrintLine(void* a, const char* msg);  // 14090f1b0
extern "C" __declspec(dllimport) int __stdio_common_vsprintf(unsigned long long opts, char* buf, size_t cnt, const char* fmt, void* locale, va_list ap);
extern "C" char DAT_141b58020[];
extern "C" char DAT_14183b1e8[];
extern "C" void* DAT_1431dfb70;
namespace {
// Heap-owned formatted string: freed through the global memory manager.
struct HeapStr {
    char* p;
    int n;
    HeapStr() : p(0), n(0) {}
    ~HeapStr() {
        if (p) {
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};
}
namespace {
// Struct_14034b150_st: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14034b150_st {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14034b150_st) == 0x80, "Struct_14034b150_st layout");
}
namespace {
struct Struct_14034b150_cur;
}
namespace {
// Struct_14034b150_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034b150_cur {
    void* unk00;                        // 00
    Struct_14034b150_cur* unk08;        // 08
};
static_assert(sizeof(Struct_14034b150_cur) == 0x10, "Struct_14034b150_cur layout");
}
namespace {
// Struct_14034b150_link: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14034b150_link {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14034b150_link) == 0x10, "Struct_14034b150_link layout");
}
extern "C" void ScriptCompiler_ScriptError(CompileState* buf, const char* fmt, ...);  // 14034a130
namespace {
void* heap_alloc(unsigned long long size) {
    return MemAlloc(size);
}
}
namespace {
// Struct_14034b8d0_apCompileData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034b8d0_apCompileData {
    unsigned char _pad_0[0x78];
    unsigned char listLines[0x8];  // 78  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (ScriptCompileData::listLines)
};
static_assert(sizeof(Struct_14034b8d0_apCompileData) == 0x80, "Struct_14034b8d0_apCompileData layout");
}
namespace {

struct ScriptLine {
    uint32_t lineNumber;
    char pad[0x40C];
    int32_t opcode;
};

struct LineNode {
    ScriptLine* data;
    LineNode* next;
};

}
namespace {
// Struct_14034b6d0_apCompileData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14034b6d0_apCompileData {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14034b6d0_apCompileData) == 0x80, "Struct_14034b6d0_apCompileData layout");
}
namespace {
// Struct_14034b6d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034b6d0_rec {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x40C];
    unsigned int unk410;  // 410
};
static_assert(sizeof(Struct_14034b6d0_rec) == 0x414, "Struct_14034b6d0_rec layout");
}
// Opaque_14034b6d0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034b6d0_ctx;
namespace {
// Struct_14034b6d0_cmd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14034b6d0_cmd {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14034b6d0_cmd) == 0x10, "Struct_14034b6d0_cmd layout");
}
extern "C" char DAT_14183b8a0[];
extern "C" char DAT_14183b8d0[];
extern "C" char DAT_14183b8f0[];
namespace {
// Struct_14034b7f0_apCompileData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034b7f0_apCompileData {
    unsigned char _pad_0[0x78];
    unsigned char listLines[0x8];  // 78  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (ScriptCompileData::listLines)
};
static_assert(sizeof(Struct_14034b7f0_apCompileData) == 0x80, "Struct_14034b7f0_apCompileData layout");
}
// Opaque_14034b7f0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034b7f0_ctx;
namespace {
// Struct_14034b7f0_node_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14034b7f0_node::unk00; class not known)
struct Struct_14034b7f0_node_unk00 {
    unsigned char _pad_0[0x410];
    int unk410;  // 410
};
static_assert(sizeof(Struct_14034b7f0_node_unk00) == 0x414, "Struct_14034b7f0_node_unk00 layout");
}
namespace {
// Struct_14034b7f0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14034b7f0_node {
    Struct_14034b7f0_node_unk00* unk00;  // 00
    void* unk08;                         // 08
};
static_assert(sizeof(Struct_14034b7f0_node) == 0x10, "Struct_14034b7f0_node layout");
}
extern "C" CommandInfo DAT_14207e590[16];

// sub_140349830  name: ScriptCompiler::MessageCompile  // src: FO4_PDB (ScriptCompiler::MessageCompile, tufill sim 1.00)
// sub_140349830: forwards to sub_140349870 with isMessageBox=false, hasText=false.
// static
bool ScriptCompiler::MessageCompile(unsigned short asParamCount /* name src: FO4_PDB */, void* param__p, void* record__p, void* state__p) {
    SKD_FN(140349830);
    ScriptParam* param /* src: GUESS (low) */ = (ScriptParam*)param__p;
    Record41C* record /* src: GUESS (low) */ = (Record41C*)record__p;
    CompileState* state /* src: GUESS (low) */ = (CompileState*)state__p;
    return ScriptCompiler_MessageBoxCompile(asParamCount, param, record, state, false, false);
}

// sub_140349850  name: ScriptCompiler::OldMessageCompile  // src: FO4_PDB (ScriptCompiler::OldMessageCompile, tufill sim 1.00)
// sub_140349850: forwards to sub_140349870(params..., isMessageBox=false, hasText=true)
// static
bool ScriptCompiler::OldMessageCompile(unsigned short asParamCount /* name src: FO4_PDB */, void* param__p, void* record__p, void* state__p) {
    SKD_FN(140349850);
    ScriptParam_140349850* param /* src: GUESS (medium) */ = (ScriptParam_140349850*)param__p;
    Record41C* record /* src: GUESS (medium) */ = (Record41C*)record__p;
    CompileState* state /* src: GUESS (medium) */ = (CompileState*)state__p;
    return ((bool (*)(u16, ScriptParam_140349850*, Record41C*, CompileState*, bool, bool))ScriptCompiler_MessageBoxCompile)(asParamCount, param, record, state, false, true);
}

// sub_14034a0a0  name: ScriptCompiler::IsValidVariableName  // src: FO4_PDB (ScriptCompiler::IsValidVariableName, tufill sim 0.87)
// sub_14034a0a0: validate a non-empty name (not rejected by sub_1401e5a30), copy into a 512-byte buffer, and return !sub_14034be50(buf).
bool ScriptCompiler::IsValidVariableName() {
    SKD_FN(14034a0a0);
    const char* apVarName /* name src: FO4_PDB */ = (const char*)this;
    if (apVarName && *apVarName) {
        TESForm* form = TESForm_GetFormByEditorID(apVarName);  // src: GUESS (medium) lookup result
        if (!form) {
            ScratchFrame frame;  // src: GUESS (medium) local scratch frame
            frame.lowBits = (int)(intptr_t)form;
            frame.formCopy6 = form;
            frame.lowByte = (char)(intptr_t)form;
            frame.formCopy7 = form;
            crt_memset(frame.buf, 0, 0x200);
            strcpy_s(frame.buf, 0x200, apVarName);
            if (!ScriptCompiler_GetFunction((Token*)frame.buf))
                return true;
        }
    }
    return false;
}

// sub_14034a130  name: ScriptCompiler::ScriptError  // src: LE_MAP (?ScriptError@ScriptCompiler@@SAXPAVScriptCompileData@@PADZZ, matched by call graph: the one unmatched callee of a matched caller)
// static
void ScriptCompiler::ScriptError(ScriptCompileContext* self /* src: GUESS (low) */, const char* fmt /* src: GUESS (high) */, ...) {
    SKD_FN(14034a130);
    va_list args;  // src: GUESS (high)
    va_start(args, fmt);
    char Buffer[0x108];  // src: GUESS (medium)
    __stdio_common_vsprintf(*crt_local_stdio_printf_options() | 1ULL, Buffer, -1, fmt, 0, args);
    HeapStr heapMsg;  // src: GUESS (medium)
    const char* name = str_Empty_19;  // src: GUESS (medium)
    // self+0x10 is an optional script name; fall back to the default when it is null.
    if (self->buffer)
        name = (const char*)self->buffer;
    // self+0x28 holds the line number of the failing statement.
    FormatString_27190(&heapMsg, str_SCRIPTSScriptSLineDS, name, self->flags, Buffer);
    // self+0xC == 1 means the message should also go to the console.
    if (self->printsToConsole == 1)
        ConsoleLog_PrintLine(g_pConsoleLog, Buffer);
}

// sub_14034a230  name: ScriptCompiler::GetFunctionDef  // src: FO4_PDB (ScriptCompiler::GetFunctionDef, Diaphora partial match (Same KOKA hash and constants, ratio 0.796), agrees with candidate rank 1)
// sub_14034a230 -- map an id to its 0x50-byte table row: [0x100,0x2c0] -> table at 0x14208d130, [0x1000,0x12e0] -> 0x14207ea90;
// otherwise null.
// static
ScriptCommandDefinition* ScriptCompiler::GetFunctionDef(int id) {
    SKD_FN(14034a230);
    unsigned firstRow = (unsigned)id - 0x100;  // src: GUESS (medium) row index into first table
    if (firstRow <= 0x1c0) return (ScriptCommandDefinition*)(((char*)scriptConsole) + (long long)(int)firstRow * 0x50);
    unsigned secondRow = (unsigned)id - 0x1000;  // src: GUESS (medium) row index into second table
    if (secondRow > 0x2e0) return nullptr;
    return (ScriptCommandDefinition*)(((char*)scriptFunctions) + (long long)(int)secondRow * 0x50);
}

// sub_14034b150  name: ScriptCompiler::GetNextExpression  // src: LE_MAP (?GetNextExpression@ScriptCompiler@@IAE?AW4SCRIPT_OUTPUT@@PAVScriptCompileData@@@Z, matched by unique string "Syntax Error.  No condition specified for 'if' o...")
// sub_14034b150 -- ObScript compiler: compile the next source line of `st` into a new Record41C and append it to the
// state's line list (st->lines @+0x78). Returns the line's opcode, or 0xFFFF at end of text / on error (the error is
// reported through sub_14034a130 and st->errorCount (+0x20) is set).
// Steps: read the logical line (sub_14034b550), tokenise the first word (sub_14034bfd0, ref + missing allowed), require a
// command token ('X'; console-only commands 0x100..0x2c0 are rejected unless st->mode == 1), strip the consumed prefix
// from the line text, for opcode 0x1d (ScriptName) parse the name into st->compiler, reject an empty condition for
// opcodes 0x16/0x18 (if/elseif), and finally append the record. An allocation failure leaves the record null and retail
// writes through it anyway.
int ScriptCompiler::GetNextExpression(void* st__p) {
    SKD_FN(14034b150);
    CompileState* st = (CompileState*)st__p;
    (void)((void*)this);
    const char* text = st->text;
    u64 textLength = 0;  // src: GUESS (high) strlen of st->text
    while (text[textLength]) ++textLength;
    if (!(st->textOffset < textLength))
        return 0xffff;

    Record41C* line = (Record41C*)heap_alloc(0x41c);  // src: GUESS (medium) new record for this source line
    if (line) {
        line->lineNumber = 0;
        line->textLen = 0;
        line->textOffset = 0;
        line->dataOffset = 0;
        line->unk418 = 0;
        memset(line->text, 0, 0x200);
        memset(line->data, 0, 0x200);
    }
    line->lineNumber = st->curLine + 1;
    int consumed = ScriptCompiler::GetNextLine(st, line);  // src: GUESS (medium) chars consumed by the line read
    if (!consumed) {
        st->errorCount = line->unk418;
        operator_delete_sized(line, 0x41c);
        return 0xffff;
    }
    st->textOffset += consumed;

    Token cmdTok;  // src: GUESS (low)
    if (!ScriptCompiler::GetNextWord(st, &cmdTok, line->text, &line->textOffset, true, true)) {
        ScriptCompiler::ScriptError((ScriptCompileContext*)st, "Syntax Error\r\n%s\r\nCould not parse this line.", line->text);
        operator_delete_sized(line, 0x41c);
        return 0xffff;
    }
    line->refIndex = cmdTok.kind;
    bool isCmd = cmdTok.type == 'X';  // src: GUESS (high) command-token test
    unsigned cmdOp;  // src: GUESS (medium) opcode of the first word
    if (isCmd) {
        cmdOp = cmdTok.opcode;
        if (cmdOp - 0x100 <= 0x1c0 && st->mode != 1) {
            ScriptCompiler::ScriptError((ScriptCompileContext*)st, "Script command \"%s\" is a console-only command.", cmdTok.text);  // src: GUESS (low)
            operator_delete_sized(line, 0x41c);
            return 0xffff;
        }
    } else {
        ++st->curLine;
        ScriptCompiler::ScriptError((ScriptCompileContext*)st, "Script command \"%s\" not found.", cmdTok.text);  // src: GUESS (low)
        cmdOp = cmdTok.opcode;
        st->errorCount = 0xd;
    }
    if (!isCmd) {
        operator_delete_sized(line, 0x41c);
        return 0xffff;
    }
    line->opcode = cmdOp;
    unsigned prefixLen = line->textOffset;  // src: GUESS (medium) bytes of the consumed prefix
    line->textLen -= prefixLen;
    crt_memmove_s_0c1d0(line->text, 0x200, line->text + prefixLen, line->textLen + 1);
    st->curLine = line->lineNumber;
    int curOpcode = line->opcode;  // src: GUESS (low) opcode re-read after stripping
    if (curOpcode == 0x1d) {
        u32 namePos = 0;  // src: GUESS (medium) read position in the line text
        Token nameTok;  // src: GUESS (medium) token holding the script name
        if (!ScriptCompiler::GetNextWord(st, &nameTok, line->text, &namePos, false, false)) {
            ScriptCompiler_ScriptError(st, "Syntax Error.  Missing script name.");
            st->errorCount = 1;
            operator_delete_sized(line, 0x41c);
            return 0xffff;
        }
        BSString_Set_0d710(&st->compiler, nameTok.text, 0);
        curOpcode = line->opcode;
    }
    if (((curOpcode - 0x16) & 0xfffffffd) == 0 && !line->text[0]) {
        ScriptCompiler_ScriptError(st, "Syntax Error.  No condition specified for 'if' or 'elseif'.");
        st->errorCount = 6;
        operator_delete_sized(line, 0x41c);
        return 0xffff;
    }
    // append to the singly linked list {item @0, next @8} headed at st+0x78
    Struct_14034b150_link* link = (Struct_14034b150_link*)((Struct_14034b150_st*)st)->unk78;  // src: GUESS (medium) list tail cursor
    for (Struct_14034b150_cur* cur = (Struct_14034b150_cur*)link->unk08; cur; cur = cur->unk08)  // src: GUESS (medium) walker over list nodes
        link = (Struct_14034b150_link*)cur;
    if (link->unk00) {
        Struct_14034b150_link* newNode = (Struct_14034b150_link*)heap_alloc(0x10);  // src: GUESS (high) list node allocation
        if (newNode) {
            newNode->unk00 = line;
            newNode->unk08 = 0;
            link->unk08 = newNode;
        } else {
            link->unk08 = 0;
        }
    } else {
        link->unk00 = line;
    }
    return line->opcode;
}

// sub_14034b550  name: ScriptCompiler::GetNextLine  // src: LE_MAP (?GetNextLine@ScriptCompiler@@KAHPAVScriptCompileData@@PAUSCRIPT_LINE@@@Z, matched by unique string "Max script line length (%d characters) exceeded.")
// flags: /Ot
// 0x14034b550 — ObScript compiler: read the next logical source line into `line`.
// Copies characters from text+textOffset, dropping leading junk (until the first
// alnum or '"'), ';' comments and CR/LF; trims trailing blanks. Blank lines bump
// lineNumber and continue. Returns the number of source bytes consumed, or 0 at
// end of text / on a too-long line (error 0x10 recorded on the line).
// static
int ScriptCompiler::GetNextLine(void* apCompileData__p, void* pScriptLine__p) {
    SKD_FN(14034b550);
    CompileState* apCompileData /* name src: FO4_PDB */ = (CompileState*)apCompileData__p;
    Record41C* pScriptLine /* name src: FO4_PDB */ = (Record41C*)pScriptLine__p;
    const u8* src = reinterpret_cast<const u8*>(apCompileData->text) + apCompileData->textOffset;  // src: GUESS (medium) source cursor into script text
    bool leading = true;  // src: GUESS (high) still skipping leading junk
    int consumed = 0;  // src: GUESS (high) bytes of source consumed
    u64 i = 0;  // src: GUESS (high) index into src
    u8 c;  // src: GUESS (high) current character
    for (;;) {
        c = src[i];
        ++consumed;
        ++i;
        if (c != 0 && c != '\n') {
            if (c == '\r')
                goto crlf;
            if (c != ';') {
                if (pScriptLine->textLen + 1 >= 0x200) {
                    ScriptCompiler::ScriptError((ScriptCompileContext*)apCompileData, "Max script line length (%d characters) exceeded.", 0x200);
                    pScriptLine->unk418 = 0x10;
                    return 0;
                }
                if (isalnum(c) || c == '"')
                    leading = false;
                else if (leading)
                    continue;
                pScriptLine->text[pScriptLine->textLen] = c;
                ++pScriptLine->textLen;
                continue;
            }
            do {
                if (c == '\n')
                    goto crlf;
                c = src[i];
                ++consumed;
                ++i;
            } while (c);
            goto eol;
        crlf:
            if (c && src[i] == '\n') {
                ++consumed;
                ++i;
            }
        }
    eol:
        if (!leading) {
            while (pScriptLine->textLen) {
                u32 k = pScriptLine->textLen - 1;  // src: GUESS (medium) index of last character
                char t = pScriptLine->text[k];  // src: GUESS (medium) last character on the line
                if (t != ' ' && t != '	')
                    break;
                pScriptLine->textLen = k;
                pScriptLine->text[k] = 0;
            }
            if (pScriptLine->textLen) {
                pScriptLine->text[pScriptLine->textLen] = 0;
                return consumed;
            }
        } else if (!c) {
            return 0;
        }
        ++pScriptLine->lineNumber;
        pScriptLine->textLen = 0;
        memset(pScriptLine->text, 0, sizeof(pScriptLine->text));
    }
}

// sub_14034b8d0  name: ScriptCompiler::CountIfLines  // src: LE_MAP (?CountIfLines@ScriptCompiler@@IAEHPAVScriptCompileData@@PAUSCRIPT_LINE@@@Z, matched by unique string "Mismatched if/else/endif block starting on line ...")
// sub_14034b8d0 — Script if/else/endif nesting validator
unsigned int ScriptCompiler::CountIfLines(void* apCompileData__p, unsigned int* apStartingLine /* name src: FO4_PDB */) {
    SKD_FN(14034b8d0);
    Struct_14034b8d0_apCompileData* apCompileData /* name src: FO4_PDB */ = (Struct_14034b8d0_apCompileData*)apCompileData__p;  // src: GUESS (confidence: medium) (read off the code: this -> ScriptCompiler)
    (void)this;
    unsigned int count = 0;  // src: GUESS (medium)
    LineNode* node = (LineNode*)&apCompileData->listLines;  // src: GUESS (medium)
    int nesting = 0;  // src: GUESS (high)
    int done = 0;  // src: GUESS (high)

    if (node != nullptr) {
        do {
            LineNode* next = node->next;
            if (!next && !node->data)
                break;
            if (done)
                return count;

            ScriptLine* line = node->data;
            // only lines after the start line belong to this block
            if (line->lineNumber > *apStartingLine) {
                int op = line->opcode;
                if (op > 0x18) {
                    if (op == 0x19) {
                        // endif with no open nested if closes this block
                        if (nesting == 0) {
                            done = 1;
                            goto next_iter;
                        }
                        --nesting;
                    } else if (op == 0xFFFF) {
                        ((void (*)(char* a1, const char* a2, ...))ScriptCompiler_ScriptError)((char*)apCompileData, "Mismatched if/else/endif.");
                        return 0xFFFFFFFF;
                    }
                    ++count;
                } else if (op >= 0x17) {
                    // else/elseif at top level ends the block
                    if (nesting == 0)
                        done = 1;
                    else
                        ++count;
                } else if (op < 0x12) {
                    ++count;
                } else if (op > 0x14) {
                    if (op == 0x16) {
                        // if opens a nested level; cap at 10
                        ++count;
                        ++nesting;
                        if (nesting >= 10) {
                            ScriptCompiler::ScriptError((ScriptCompileContext*)apCompileData, "Max nesting of %d exceeded.", 10);
                            return 0xFFFFFFFF;
                        }
                    } else {
                        ++count;
                    }
                }
            }
        next_iter:
            node = next;
        } while (node != nullptr);

        if (done)
            return count;
    }

    ScriptCompiler::ScriptError((ScriptCompileContext*)apCompileData, "Mismatched if/else/endif block starting on line %d.", *apStartingLine);
    return 0xFFFFFFFF;
}

// sub_14034b6d0  name: ScriptCompiler::Compile  // src: FO4_PDB (ScriptCompiler::Compile, tufill sim 0.83)
// Walks script command list at a2+0x78 validating Begin/End block nesting; returns 1 if valid, 0 after reporting an error.
char ScriptCompiler::Compile_14034b6d0(ScriptCompileContext* apCompileData /* name src: FO4_PDB */) {
    SKD_FN(14034b6d0);
    Opaque_14034b6d0_ctx* ctx /* src: GUESS (low) */ = (Opaque_14034b6d0_ctx*)this;
    char inBlock = 0;  // src: GUESS (medium) (Begin/End nesting flag)
    Struct_14034b6d0_cmd* cmd = (Struct_14034b6d0_cmd*)((Struct_14034b6d0_apCompileData*)apCompileData)->unk78;  // src: GUESS (medium) (list head at +0x78)
    if (!cmd) return 1;
    for (;;) {
        Struct_14034b6d0_cmd* next = (Struct_14034b6d0_cmd*)cmd->unk08;  // src: GUESS (high) (cmd[1] is the link)
        if (!next && !cmd->unk00) return 1;
        Struct_14034b6d0_rec* rec = (Struct_14034b6d0_rec*)cmd->unk00;  // src: GUESS (medium) (record at cmd[0])
        switch (rec->unk410) {
        case 0x10:
            if (!inBlock) {
                inBlock = 1;
                goto LABEL_10;
            }
            apCompileData->flags = rec->unk00;
            ((void (*)(ScriptCompileContext* a, const char* s))ScriptCompiler_ScriptError)(apCompileData, str_NestedBeginEndBlocksAreNotAllowed);
            return 0;
        case 0x11:
            if (inBlock) {
                inBlock = 0;
                goto LABEL_10;
            }
            apCompileData->flags = rec->unk00;
            ((void (*)(ScriptCompileContext* a, const char* s))ScriptCompiler_ScriptError)(apCompileData, str_EndWithoutMatchingBegin);
            return 0;
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x1D:
        case 0x1F:
            goto LABEL_10;
        default:
            if (inBlock) goto LABEL_10;
            apCompileData->flags = rec->unk00;
            ((void (*)(ScriptCompileContext* a, const char* s))ScriptCompiler_ScriptError)(apCompileData, str_AllScriptCommandsMustBeInsideABeginEndBlock);
            return 0;
        }
    LABEL_10:
        cmd = (Struct_14034b6d0_cmd*)cmd->unk08;
        if (!next) return 1;
    }
}

// sub_14034b7f0  name: ScriptCompiler::CountBlockLines  // src: FO4_PDB (ScriptCompiler::CountBlockLines, tufill sim 0.72)
// Scans a begin/end block stack at a2+0x78 for matching markers; returns the nesting count or -1 on error.
int ScriptCompiler::CountBlockLines(void* apCompileData__p, int* apStartingLine /* name src: FO4_PDB */) {
    SKD_FN(14034b7f0);
    Opaque_14034b7f0_ctx* ctx /* src: GUESS (low) */ = (Opaque_14034b7f0_ctx*)this;
    Struct_14034b7f0_apCompileData* apCompileData /* name src: FO4_PDB */ = (Struct_14034b7f0_apCompileData*)apCompileData__p;
    unsigned nestDepth = 0;  // src: GUESS (medium)
    int foundEnd = 0;  // src: GUESS (medium)
    Struct_14034b7f0_node* node = (Struct_14034b7f0_node*)&apCompileData->listLines;  // src: GUESS (medium)
    if (node != 0) {
        for (;;) {
            char** nextNode = (char**)node->unk08;  // src: GUESS (medium)
            if (!nextNode && !node->unk00)
                break;
            if (foundEnd)
                return nestDepth;
            // Only markers on or after the current line count.
            if (*(int*)node->unk00 > *apStartingLine) {
                int markerType = node->unk00->unk410;  // src: GUESS (medium)
                if (markerType == 0x10) {
                    // Begin blocks cannot nest.
                    ((void (*)(void* self, const char* msg, ...))ScriptCompiler_ScriptError)(apCompileData, "Nested begin/end blocks are not allowed.");
                    return -1;
                }
                if (markerType == 0x11) {
                    foundEnd = 1;
                } else if (markerType <= 0x11) {
                    ++nestDepth;
                } else if (markerType > 0x14) {
                    if (markerType == 0xffff) {
                        ScriptCompiler::ScriptError((ScriptCompileContext*)apCompileData, "Begin without matching end starting on line %d.", *apStartingLine);
                        return -1;
                    }
                    ++nestDepth;
                }
            }
            node = (Struct_14034b7f0_node*)nextNode;
            if (!nextNode)
                break;
        }
        if (foundEnd)
            return nestDepth;
    }
    ScriptCompiler::ScriptError((ScriptCompileContext*)apCompileData, "Mismatched begin/end block starting on line %d.", *apStartingLine);
    return -1;
}

// sub_14034be50  name: ScriptCompiler::GetFunction  // src: FO4_PDB (ScriptCompiler::GetFunction, obj order: same position between paired neighbours, sim 0.92)
// flags: /Ot
// 0x14034be50 — ObScript compiler: is the token a script/console command?
// Scans the three CommandInfo tables (long or short name, case-insensitive);
// on a hit marks the token type 'X' and stores the command opcode.
// static
bool ScriptCompiler::GetFunction(void* tok__p) {
    SKD_FN(14034be50);
    Token* tok = (Token*)tok__p;
    u32 op;
    for (int i = 0; i < 16; ++i) {
        if (!_stricmp(g_pszBegin[i].longName, tok->text) ||
            !_stricmp(g_pszBegin[i].shortName, tok->text)) {
            tok->type = 'X';
            op = g_pszBegin[i].opcode;
            goto found;
        }
    }
    for (int i = 0; i < 737; ++i) {
        if (!_stricmp(tok->text, scriptFunctions[i].longName) ||
            !_stricmp(tok->text, scriptFunctions[i].shortName)) {
            tok->type = 'X';
            op = scriptFunctions[i].opcode;
            goto found;
        }
    }
    for (int i = 0; i < 449; ++i) {
        if (!_stricmp(tok->text, scriptConsole[i].longName) ||
            !_stricmp(tok->text, scriptConsole[i].shortName)) {
            tok->type = 'X';
            op = scriptConsole[i].opcode;
            goto found;
        }
    }
    return false;
found:
    tok->opcode = op;
    return true;
}

// sub_14034c3e0  name: ScriptCompiler::CheckParentheses  // src: FO4_PDB (ScriptCompiler::CheckParentheses, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.938), agrees with candidate rank 1)
// sub_14034c3e0: checks parenthesis balance in a string starting at offset
// static
bool ScriptCompiler::CheckParentheses(const char* str, int offset) {
    SKD_FN(14034c3e0);
    int depth = 0;
    const char* p = &str[offset];
    for (char c = *p; c; c = *++p) {
        switch (c) {
        case '(':
            ++depth;
            break;
        case ')':
            --depth;
            break;
        }
    }
    if (depth == 0)
        return true;
    return false;
}
