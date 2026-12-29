// papyrus_cstate.h — the Papyrus compiler's per-compile state object (0x88 bytes).
// Built on the stack by 0x140347930 / 0x140347a30, ctor 0x140346e80, dtor 0x140347070.
#pragma once
#include "simple_list_string_heap_helpers.h"

extern "C" bool sub_14034c680(const void*);  // empty() — list of 0x41C-byte records
extern "C" bool sub_140346b80(const void*);  // empty() — list of Named20
extern "C" bool sub_140346ba0(const void*);  // empty() — list of Named28
extern "C" void FreeNodeChain(void*);  // 14034c5b0: Node dtor — list of 0x41C-byte records
extern "C" void ClearNodeChain(void*);  // 140346800: Node dtor — list of Named20
extern "C" void BSSimpleList_ScriptVariable_dtor(void*);  // 140346880: Node dtor — list of Named28

struct Record41C : HeapObject  // ScriptLineBuffer: one tokenised source line
{
    u32  lineNumber;      // +0x000
    char text[0x200];     // +0x004
    u32  textLen;         // +0x204
    u32  textOffset;      // +0x208
    u8   data[0x200];     // +0x20C compiled bytes
    u32  dataOffset;      // +0x40C
    int  opcode;          // +0x410 statement opcode (0xFFFF = none)
    u32  refIndex;        // +0x414 explicit reference (1-based binding index)
    u32  unk418;          // +0x418 error code

    void PutU8(u8 v)
    {
        data[dataOffset] = v;
        ++dataOffset;
    }
    void PutU16(u16 v)
    {
        *reinterpret_cast<u16*>(data + dataOffset) = v;
        dataOffset += 2;
    }
    void PutU32(u32 v)
    {
        *reinterpret_cast<u32*>(data + dataOffset) = v;
        dataOffset += 4;
    }

    Record41C() : lineNumber(0), textLen(0), textOffset(0), dataOffset(0), unk418(0)
    {
        memset(text, 0, sizeof(text));
        memset(data, 0, sizeof(data));
    }
};

struct Named20 : HeapObject  // script variable binding: { BSString name; TESForm* form; u32 value; }
{
    BSString name;
    void*    form;   // +0x10
    u32      value;  // +0x18

    Named20() : form(nullptr), value(0) {}
};

struct Named28 : HeapObject  // compiler symbol: { u32 id; ...; bool isString @+0x10; BSString name @+0x18 }
{
    u32      id;
    char     pad04[0x0C];
    bool     isInteger;  // +0x10 short/long (else float/ref)
    char     pad11[0x07];
    BSString name;
};

// Lexer token handed to the symbol resolver.
struct Token
{
    char  text[0x200];
    u32   kind;      // +0x200
    char  type;      // +0x204 : 's' / 'f' / 'G' / 'X' (command) / resolver result / 0
    char  pad205[3];
    u32   opcode;    // +0x208 (command opcode when type == 'X')
    u32   value;     // +0x20C
    void* scope;     // +0x210

    Token()
    {
        kind = 0;
        opcode = 0;
        value = 0;
        type = 0;
        scope = nullptr;
        memset(text, 0, sizeof(text));
    }
};

struct ScratchBlock
{
    ScratchBlock* next;
    char          bytes[0x4000 - 8];
};

typedef SimpleListX<Named28*, BSSimpleList_ScriptVariable_dtor, sub_140346ba0>   Named28List;
typedef SimpleListX<Named20*, ClearNodeChain, sub_140346b80>   Named20List;
typedef SimpleListX<Record41C*, FreeNodeChain, sub_14034c680> RecordList;

struct CompileStateBase
{
    const char*   text;      // +0x00 source text (caller fills)
    u32           textOffset;  // +0x08 read cursor into text
    u32           mode;      // +0x0C (caller fills)
    BSString      compiler;  // +0x10 (compiler name, e.g. "DefaultCompiler")
    int           errorCount;  // +0x20
    u8            partial;   // +0x24 (caller fills)
    u32           curLine;   // +0x28
    ScratchBlock* scratch;   // +0x30
    u32           dataOffset;   // +0x38
    u32           unk3C;
    u32           globalCount;  // +0x40 (entries in list60)
    u32           dataSize;     // +0x44
    u32           varCount;     // +0x48
    u8            type4C;
    u8            flag4D;
    Named28List   list50;    // +0x50
    Named20List   list60;    // +0x60 (script globals / form bindings)
    void*         unk70;     // +0x70 (caller fills)
    RecordList    lines;     // +0x78 ScriptLineBuffer list

    __forceinline CompileStateBase()
    {
        curLine = 0;
        textOffset = 0;
        dataOffset = 0;
        ScratchBlock* b = static_cast<ScratchBlock*>(MemAlloc(0x4000));
        memset(b->bytes, 0, sizeof(b->bytes));
        scratch = b;
        b->next = nullptr;
        u32* z = &unk3C;  // +0x3C..+0x4F (five dwords)
        for (int i = 0; i < 5; ++i)
            z[i] = 0;
        scratch->next = nullptr;
        mode = 0;
        partial = 0;
        unk70 = nullptr;
        compiler.SetInline("");
    }

    __forceinline ~CompileStateBase()
    {
        DeleteAll(&lines);
        DeleteAll(&list60);
        DeleteAll(&list50);
        MemFree(scratch);
    }
};

struct CompileState : CompileStateBase
{
    __forceinline CompileState() { errorCount = 0; }
    __forceinline ~CompileState() {}
};

// SCRIPT_FUNCTION / CommandInfo table entry (0x50 bytes).
struct CommandInfo
{
    const char* longName;    // +0x00
    const char* shortName;   // +0x08
    u32         opcode;      // +0x10
    char        pad14[0x0C];
    bool        needsRef;    // +0x20 reference function
    u8          pad21;
    u16         numParams;   // +0x22
    char        pad24[4];
    void*       params;      // +0x28 SCRIPT_PARAMETER[]
    void*       execute;     // +0x30
    bool (*parse)(u16 numParams, void* params, Record41C* line, CompileState* buf);  // +0x38
    void*       eval;        // +0x40
    u32         flags;       // +0x48
    u32         pad4C;
};

extern "C" CommandInfo DAT_14207ea90[737];  // script commands, opcodes 0x1000..
extern "C" CommandInfo DAT_14208d130[449];  // console commands, opcodes 0x100..

inline CommandInfo* LookupCommand(u32 op)
{
    if (op - 0x100 <= 0x1C0)
        return &DAT_14208d130[static_cast<int>(op - 0x100)];
    if (op - 0x1000 <= 0x2E0)
        return &DAT_14207ea90[static_cast<int>(op - 0x1000)];
    return nullptr;
}

// SCRIPT_PARAMETER (0x10 bytes)
struct ScriptParam
{
    const char* name;
    u32         type;
    bool        optional;
};
