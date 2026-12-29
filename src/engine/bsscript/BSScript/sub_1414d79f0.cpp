// name: BSScript::UnlinkedTypes::InstructionStream::UnpackVariableIndices  // src: LE_MAP (?UnpackVariableIndices@InstructionStream@UnlinkedTypes@BSScript@@QAEXABVVDescTable@Internal@3@PBV?$BSScrapArray@VBSFixedStringCI@@@@AAVErrorLogger@3@ABVBSFixedStringCI@@3@Z, matched by unique string "Failed to find member variable %u used in %s.%s(...")
// sub_1414d79f0: resolves local and member variable index operands in Papyrus instruction blocks to string operands
#include "types/BSScript__ErrorLogger.h"
#include "types/SkyrimScript__Logger.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414d79f0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d79f0_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1414d79f0_unk18_el) == 0xC, "Struct_1414d79f0_unk18_el layout");
}

namespace {
// Struct_1414d79f0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d79f0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414d79f0_unk00_el) == 0x10, "Struct_1414d79f0_unk00_el layout");
}

namespace {
struct Struct_1414d79f0_block;
}
namespace {
// Struct_1414d79f0_func: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::UnlinkedTypes::InstructionStream, field names from there)
struct Struct_1414d79f0_func {
    unsigned char _pad_0[0x30];
    Struct_1414d79f0_block* head;  // 30
};
static_assert(sizeof(Struct_1414d79f0_func) == 0x38, "Struct_1414d79f0_func layout");
}

namespace {
// Struct_1414d79f0_locals: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d79f0_locals {
    Struct_1414d79f0_unk00_el* unk00;  // 00
    unsigned char _pad_8[0x2];
    unsigned short unk0A;  // 0A
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414d79f0_locals) == 0x10, "Struct_1414d79f0_locals layout");
}

namespace {
// Struct_1414d79f0_members: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d79f0_members {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414d79f0_members) == 0x20, "Struct_1414d79f0_members layout");
}

namespace {
// Struct_1414d79f0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d79f0_block {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    Struct_1414d79f0_unk18_el* unk18;  // 18
};
static_assert(sizeof(Struct_1414d79f0_block) == 0x20, "Struct_1414d79f0_block layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void BSScript_FormatError_9b120(char* Source, int sev, char* out, unsigned int cap);  // 14149b120
extern "C" unsigned* UnlinkedTypes_Value_assign(unsigned* dst, unsigned* src);  // 1414a2080
extern "C" void BSScript_ByteCode_Argument_GetLocalVarIndex(unsigned* self, unsigned int* out);  // 1414a2220
extern "C" void BSScript_ByteCode_Argument_GetMemberVarIndex(unsigned* self, unsigned int* out);  // 1414a2240
extern "C" int* BSScript_ByteCode_Argument_CreateVariable(int* a1, char** a2);  // 1414a2260

extern "C" char* DAT_1433d3b10;
extern "C" char* DAT_1433d3b18;

namespace {

struct FixedStr {
    void* data;

    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct TempOperand {
    int type;
    char str[8];

    __forceinline TempOperand(char** s) {
        BSScript_ByteCode_Argument_CreateVariable(&type, s);
    }
    __forceinline ~TempOperand() {
        if ((unsigned int)(type - 1) <= 1) {
            BSFixedString_Release(str);
        }
    }
};

}  // namespace

extern "C" void sub_1414d79f0(Struct_1414d79f0_func* func /* src: GUESS (low) */, Struct_1414d79f0_locals* locals /* src: GUESS (low) */, Struct_1414d79f0_members* members /* src: GUESS (low) */, SkyrimScript__Logger* errorSink /* src: GUESS (medium) */, const char** scriptName /* src: GUESS (medium) */, const char** funcName /* src: GUESS (medium) */) {
    Struct_1414d79f0_block* block = func->head;  // src: GUESS (medium) first instruction block, linked via +0x8
    while (block) {
        unsigned int opIndex = 0;  // src: GUESS (high) loop counter over block ops
        if (block->unk10 > 0) {
            do {
                unsigned* operand = (unsigned*)(block->unk18)[opIndex].unk00;  // src: GUESS (medium) current operand record
                unsigned int opKind = *operand;  // src: GUESS (medium) operand type tag
                if (opKind == 7) {
                    // member variable operand
                    if (members) {
                        bool found = false;  // src: GUESS (high) set once a name is resolved
                        unsigned int varIndex = 0;  // src: GUESS (medium) member index read from operand
                        BSScript_ByteCode_Argument_GetMemberVarIndex(operand, &varIndex);
                        if (varIndex == 0) {
                            TempOperand tmp(&g_strself_2);  // src: GUESS (low) reserved name
                            UnlinkedTypes_Value_assign(operand, (unsigned*)&tmp);
                            found = true;
                        } else if (varIndex == 1) {
                            TempOperand tmp(&g_strState_2);  // src: GUESS (low) reserved name
                            UnlinkedTypes_Value_assign(operand, (unsigned*)&tmp);
                            found = true;
                        } else if (varIndex >= 2 && varIndex - 2 < members->unk18) {
                            FixedStr name((void* const*)(&((unsigned long long*)members->unk08)[varIndex - 2]));  // src: GUESS (medium) member name string
                            if (name.data != *(void**)GetEmptyUserEvent()) {
                                TempOperand tmp((char**)&name.data);
                                UnlinkedTypes_Value_assign(operand, (unsigned*)&tmp);
                                found = true;
                            }
                        }
                        if (!found) {
                            char msgBuf1[1024];  // src: GUESS (medium) raw error text
                            char msgBuf2[1024];  // src: GUESS (medium) formatted error text
                            crt_sprintf_s_18990(msgBuf1, 0x400, "Failed to find member variable %u used in %s.%s()", varIndex, *scriptName, *funcName);
                            BSScript_FormatError_9b120(msgBuf1, 2, msgBuf2, 0x400);
                            errorSink->RecordError(msgBuf2, 2);
                        }
                    }
                } else if (opKind == 6) {
                    // local variable operand
                    unsigned int varIndex = 0;  // src: GUESS (medium) local index read from operand
                    BSScript_ByteCode_Argument_GetLocalVarIndex(operand, &varIndex);
                    if (varIndex < locals->unk0A) {
                        TempOperand tmp((char**)(locals->unk00)[varIndex].unk00);
                        UnlinkedTypes_Value_assign(operand, (unsigned*)&tmp);
                    } else {
                        char msgBuf1[1024];  // src: GUESS (medium) formatted error text
                        char msgBuf2[1024];  // src: GUESS (medium) raw error text
                        crt_sprintf_s_18990(msgBuf2, 0x400, "Failed to find local variable %u used in %s.%s()", varIndex, *scriptName, *funcName);
                        BSScript_FormatError_9b120(msgBuf2, 2, msgBuf1, 0x400);
                        errorSink->RecordError(msgBuf1, 2);
                    }
                }
                ++opIndex;
            } while (opIndex < block->unk10);
        }
        block = (Struct_1414d79f0_block*)block->unk08;
    }
}
