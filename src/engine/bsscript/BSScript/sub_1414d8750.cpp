// name: BSScript::UnlinkedTypes::InstructionStream::ReadFromStorage  // src: LE_MAP (?ReadFromStorage@InstructionStream@UnlinkedTypes@BSScript@@QAE_NABVReadableStringTable@Internal@3@ABVBSStorage@@EE_NPBDAAVErrorLogger@3@@Z, matched by unique string "Function call has %u parameters, and we only sup...")
#include "types/BSScript__IStore.h"
#include "types/Struct_141499f20.h"
#include "types/CompiledScriptStringTable.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414d8750_stream: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::UnlinkedTypes::InstructionStream, field names from there)
struct Struct_1414d8750_stream {
    unsigned char _pad_0[0x8];
    unsigned int numInstructions;  // 08
    unsigned char _pad_C[0x1C];
    void* currentInstruction;  // 28
};
static_assert(sizeof(Struct_1414d8750_stream) == 0x30, "Struct_1414d8750_stream layout");
}

namespace {
// Struct_1414d8750_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d8750_ent {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    char unk18;                         // 18
    char unk19;                         // 19
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1414d8750_ent) == 0x20, "Struct_1414d8750_ent layout");
}
// sub_1414d8750 -- CompiledScriptLoader::ReadInstructions(stream, strtab, store, major, minor, flag, scriptName, logger) -> bool.
// stream = InstructionStream (instruction count at +8). For each instruction: opcode u8 (< 0x24, else "Unknown opcode"),
// version gate against the opcode table at 0x141B24EE0 (entry 0x20: +8 name, +0x10 signature, +0x18/+0x19 min major/minor),
// then one argument per signature character (S identifier, A any, I int-or-ident, F float-or-ident, Q string-or-ident,
// N name (identifier converted to a string Value), L label, u unsigned literal, '*' variadic: a u32 count Value that is
// read but not stored). Arguments are appended to the instruction cursor (sub_1414d91b0); sub_1414d8fc0 commits it.
// Problems are reported through the ErrorLogger (sev 2/3) and clear the result. TLS alloc tag is 0x17 for the duration.
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" {
extern unsigned DAT_1433d3978[];
extern char DAT_141b24ee0[];
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
void BSScript_ErrorLogger_PostError_99f20(void* logger, const char* name, const char* msg, unsigned sev);
bool BSScript_ByteCode_Argument_ReadFromStorage(void* out, void* strtab, void* store);
void BSScript_Variable_GetInt(void* v, int* out);
void BSScript_ByteCode_Argument_GetVarName(void* v, void* fs);
void* BSScript_ByteCode_Argument_CreateStringLiteral(void* out, void* fs);
void UnlinkedTypes_Value_assign(void* dst, void* src);
void InstructionStream_AppendArg(void* cursor, void* value);
void BSScript_UnlinkedTypes_InstructionBuilder_dtor(void* cursor);
void BSTArrayHeapAllocator_ctor(void* p);
void BSTArrayBase_ctor(void* p);
void* InputEvent_QUserEvent_7eed0();
void BSFixedString_ctor_b1040(void* dst, void* src);
void BSFixedString_Release(void* fs);
}
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char*, unsigned long long, const char*);

namespace {
#pragma pack(push, 4)
struct Val {
    int tag;
    union {
        unsigned u;
        float f;
        unsigned long long q;
        char fs[8];
    };
    __forceinline ~Val() {
        if ((unsigned)(tag - 1) <= 1) BSFixedString_Release(&q);
    }
};
#pragma pack(pop)
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope() : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = 0x17; }
    __forceinline ~TagScope() { *slot = old; }
};
struct FS {
    char* h;
    __forceinline FS() { BSFixedString_ctor_b1040(&h, InputEvent_QUserEvent_7eed0()); }
    __forceinline ~FS() { BSFixedString_Release(&h); }
};
struct Cursor {
    char* stream;
    int opcode;
    char collect;
    int argc;
    char* slot;
    char active;
    unsigned long long pendA[2];        // +0x28 BSTArray<Value> heap allocator {data, capacity} (sub_140ce0cb0)
    unsigned long long pendB[2];        // +0x38 its BSTArrayBase {size} (sub_140ce0970) -- read by sub_1414d8fc0/sub_1414dc3e0
};
static_assert(offsetof(Cursor, active) == 0x20 && offsetof(Cursor, pendA) == 0x28 && offsetof(Cursor, pendB) == 0x38,
              "instruction cursor layout (retail: rbp-0x70 active, -0x68 allocator, -0x58 size)");
struct CursorGuard {
    Cursor* c;
    __forceinline ~CursorGuard() { BSScript_UnlinkedTypes_InstructionBuilder_dtor(c); }
};
struct Store {
    void** vt;
};
}

extern "C" bool sub_1414d8750(Struct_1414d8750_stream* stream, CompiledScriptStringTable* strtab, Store* store, unsigned char major, unsigned char minor, char flag,
                              const char* name, Struct_141499f20* logger) {
    char dest[1024];
    char buf[1088];
    TagScope tag;
    bool ok = true;
    unsigned idx = 0;
    if (stream->numInstructions) {
        while (1) {
            if (!ok) break;
            unsigned char op = 0;
            unsigned char opByte;
            if (((BSScript__IStore*)store)->Read(1, (void*)&opByte)) {  // class: RECORDED (receiver seen in the original game)
                BSScript_ErrorLogger_PostError_99f20(logger, name, "Error reading instruction opcode from store.", 3);
                ok = false;
            } else {
                op = opByte;
                if (op >= 0x24) {
                    crt_sprintf_s_18990(dest, 0x400, "Unknown opcode: 0x%Xh", op);
                    BSScript_ErrorLogger_PostError_99f20(logger, name, dest, 2);
                    ok = false;
                    goto next;
                }
            }
            {
                Struct_1414d8750_ent* ent = &((Struct_1414d8750_ent*)BSScript_ByteCode_kInstructionDefsC)[(unsigned long long)op];
                unsigned char emaj = ent->unk18;
                if (major < emaj || (major == emaj && minor < (unsigned char)ent->unk19)) {
                    crt_sprintf_s_18990(dest, 0x400, "Opcode too new for file version: 0x%Xh", op);
                    BSScript_ErrorLogger_PostError_99f20(logger, name, dest, 2);
                    ok = false;
                }
                if (ok) {
                    unsigned arg = 0;
                    int variadic = 0;
                    const char* sig = (const char*)ent->unk10;
                    u64 nsig = -1;
                    do
                        ++nsig;
                    while (sig[nsig]);
                    Cursor cur;
                    cur.stream = (char*)stream;
                    cur.opcode = op;
                    cur.collect = (flag && op == 0x17) ? 1 : 0;
                    cur.argc = 0;
                    cur.slot = 0;
                    cur.active = 1;
                    BSTArrayHeapAllocator_ctor(cur.pendA);
                    BSTArrayBase_ctor(cur.pendB);
                    CursorGuard guard = {&cur};
                    cur.slot = (char*)stream->currentInstruction;
                    *(unsigned long long*)&stream->currentInstruction += 0xC;
                    do {
                        if (arg >= (unsigned)nsig) break;
                        Val v;
                        v.tag = BSScript_ByteCode_Argument_NoneArgument[0];
                        v.q = 0;
                        switch (v.tag) {
                        case 0:
                        case 3:
                        case 5:
                        case 6:
                        case 7:
                            v.u = BSScript_ByteCode_Argument_NoneArgument[1];
                            break;
                        case 1:
                        case 2:
                            BSFixedString_ctor_b1040(v.fs, &BSScript_ByteCode_Argument_NoneArgument[1]);
                            break;
                        case 4:
                            v.f = *(float*)&BSScript_ByteCode_Argument_NoneArgument[1];
                            break;
                        default:
                            break;
                        }
                        if (!BSScript_ByteCode_Argument_ReadFromStorage(&v, strtab, store)) {
                            crt_sprintf_s_18990(dest, 0x400, "Failed to read argument %u on instruction %u (%s)", arg, idx, (const char*)ent->unk08);
                            BSScript_ErrorLogger_PostError_99f20(logger, name, dest, 2);
                            cur.active = 0;
                            ok = false;
                        }
                        if (ok) {
                            dest[0] = 0;
                            bool good = true;
                            bool isCount = false;
                            switch (sig[arg]) {
                            case '*': {
                                if (variadic) {
                                    --variadic;
                                    break;
                                }
                                isCount = true;
                                int n = 0;
                                BSScript_Variable_GetInt(&v, &n);
                                if (v.tag != 3 || n < 0) {
                                    good = false;
                                    strcpy_s(dest, 0x400, "an BSUInt32 count for variable length arguments");
                                    break;
                                }
                                variadic = n;
                                if ((unsigned)n < 0x200) break;
                                crt_sprintf_s_18990(buf, 0x400, "Function call has %u parameters, and we only support up to %d", n, 0x1FF);
                                goto reportBuf;
                            }
                            case 'F':
                                if (v.tag != 1 && v.tag != 4) {
                                    good = false;
                                    strcpy_s(dest, 0x400, "a float literal or an identifier");
                                }
                                break;
                            case 'I':
                                if (((v.tag - 1) & 0xFFFFFFFD) != 0) {
                                    good = false;
                                    strcpy_s(dest, 0x400, "an integer literal or an identifier");
                                }
                                break;
                            case 'L':
                                if (v.tag != 3) {
                                    good = false;
                                    strcpy_s(dest, 0x400, "a label");
                                }
                                break;
                            case 'N':
                                if (v.tag != 2) {
                                    if (v.tag == 1) {
                                        FS name2;
                                        BSScript_ByteCode_Argument_GetVarName(&v, &name2.h);
                                        Val tmp;
                                        // identifier -> string Value (UnlinkedTypes::Value::operator=)
                                        UnlinkedTypes_Value_assign(&v, BSScript_ByteCode_Argument_CreateStringLiteral(&tmp, &name2.h));
                                    } else {
                                        good = false;
                                        strcpy_s(dest, 0x400, "a type, property, or function name");
                                    }
                                }
                                break;
                            case 'Q':
                                if ((unsigned)(v.tag - 1) > 1) {
                                    good = false;
                                    strcpy_s(dest, 0x400, "a string literal or an identifier");
                                }
                                break;
                            case 'S':
                                if (v.tag != 1) {
                                    good = false;
                                    strcpy_s(dest, 0x400, "an identifier");
                                }
                                break;
                            case 'u': {
                                int n = 0;
                                BSScript_Variable_GetInt(&v, &n);
                                if (v.tag != 3 || n < 0) {
                                    good = false;
                                    strcpy_s(dest, 0x400, "an unsigned integer literal");
                                }
                                break;
                            }
                            default:
                                break;
                            }
                            if (good) {
                                if (!isCount) InstructionStream_AppendArg(&cur, &v);
                            } else {
                                crt_sprintf_s_18990(buf, 0x400, "Argument %u on instruction %s must be %s", arg, (const char*)ent->unk08, dest);
                            reportBuf:
                                BSScript_ErrorLogger_PostError_99f20(logger, name, buf, 2);
                                cur.active = 0;
                                ok = false;
                            }
                        }
                        arg = variadic ? arg : arg + 1;
                    } while (ok);
                }
            }
        next:
            ++idx;
            if (idx >= stream->numInstructions) break;
        }
    }
    return ok;
}
