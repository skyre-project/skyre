// BSScript__ByteCode__Argument -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript/BSScript__ByteCode__Argument.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1414ab550;  // classhdr: method type
struct CompiledScriptStringTable;  // classhdr: method type
struct SkyrimScript__Store;  // classhdr: method type
struct Struct_1414a2300;  // classhdr: method type
struct BSScript__ByteCode__Argument {
    SKD_METHOD void* GetVarName(void* out__p);          // sub_1414a2140
    SKD_METHOD void* GetStringLiteral(void* out__p);    // sub_1414a2180
    static SKD_METHOD int* CreateVariable(int* self /* src: GUESS (low) */, void* other__p); // sub_1414a2260
    static SKD_METHOD unsigned* CreateStringLiteral(unsigned* value /* src: GUESS (medium) */, void* str /* src: GUESS (medium) */); // sub_1414a22b0
    static SKD_METHOD unsigned long long ReadBitStream(unsigned* token /* src: GUESS (medium) */, long long* stream /* src: GUESS (medium) */, unsigned width6 /* src: GUESS (low) */, unsigned width7 /* src: GUESS (low) */); // sub_1414a23a0
    static SKD_METHOD unsigned __int64 WriteBitStream(void* buffer__p, int* tagged /* src: GUESS (medium) */, unsigned int bits6 /* src: GUESS (low) */, unsigned int bits7 /* src: GUESS (low) */); // sub_1414a25e0
    static SKD_METHOD __int64 ReleaseBitStream(void* stream__p, unsigned int skipA /* src: GUESS (low) */, unsigned int skipB /* src: GUESS (low) */); // sub_1414a2730
    static SKD_METHOD __int64 SkipBitStream(__int64* stream /* src: GUESS (medium) */, unsigned int fixedWidth /* src: GUESS (low) */, unsigned int altWidth /* src: GUESS (low) */); // sub_1414a28c0
    SKD_METHOD unsigned GetBitStreamSize(int width6 /* src: GUESS (medium) */, int width7 /* src: GUESS (medium) */); // sub_1414a29f0
    SKD_METHOD bool WriteToStorage(Struct_1414ab550* ctx /* src: GUESS (low) */, void* stream__p); // sub_1414a2b60
    SKD_METHOD bool ReadFromStorage(CompiledScriptStringTable* strings, SkyrimScript__Store* store); // sub_1414a2e40
    SKD_METHOD void GetLocalVarIndex(unsigned* out);    // sub_1414a2220
    SKD_METHOD void GetMemberVarIndex(unsigned* out /* src: GUESS (low) */); // sub_1414a2240
    static SKD_METHOD Struct_1414a2300* CreateIntLiteral(Struct_1414a2300* self, int val); // sub_1414a2300

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t type;                            // 00  // src: FO4_PDB (confidence: medium) (BSScript::ByteCode::Argument::kType)
    int32_t valBuffer;                       // 04  // src: FO4_PDB (confidence: high) Argument::cValBuffer (value written per type tag in WriteToStorage in both games)
};
static_assert(offsetof(BSScript__ByteCode__Argument, valBuffer) == 0x4, "BSScript__ByteCode__Argument layout");
