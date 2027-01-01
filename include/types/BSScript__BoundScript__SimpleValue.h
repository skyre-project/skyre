// BSScript__BoundScript__SimpleValue -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__BoundScript__SimpleValue.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct VariantBufferDescriptor;  // classhdr: method type
struct ScriptVariableRange;  // classhdr: method type
struct BSScript__BoundScript__SimpleValue {
    SKD_METHOD int FromFloat(float value /* src: GUESS (low) */); // sub_141497360
    SKD_METHOD void* SimpleValue(void* srcRec__p);      // sub_141497140
    SKD_METHOD void* sub_141497290(VariantBufferDescriptor* arOther /* name src: FO4_PDB */); // sub_141497290
    SKD_METHOD long long FromNone();                    // sub_1414972d0
    SKD_METHOD int FromObjectHandle(void* value__p);    // sub_1414972f0
    SKD_METHOD long long FromInt(int value /* src: GUESS (low) */); // sub_141497330
    SKD_METHOD long long FromString(VariantBufferDescriptor* asValue /* name src: FO4_PDB */); // sub_1414973a0
    SKD_METHOD int FromBool(char value /* src: GUESS (low) */); // sub_141497400
    SKD_METHOD long long FromArray(VariantBufferDescriptor* desc /* src: GUESS (medium) */); // sub_141497440
    SKD_METHOD void AsObjectHandle(long long* out /* src: GUESS (medium) */); // sub_141497640
    SKD_METHOD void AsFloat(float* out /* src: GUESS (medium) */); // sub_141497680
    SKD_METHOD char** AsString(char** out /* src: GUESS (low) */); // sub_1414976a0
    SKD_METHOD void ConstructArray(unsigned int count /* src: GUESS (medium) */); // sub_141497af0
    SKD_METHOD void DestructValue(VariantBufferDescriptor* ctx /* src: GUESS (low) */); // sub_141497c50
    SKD_METHOD void AsInt(int* out /* src: GUESS (medium) */); // sub_141497660
    __declspec(noinline) char AsArray(ScriptVariableRange* dstArray /* src: GUESS (medium) */); // sub_141497700

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint16_t type;                           // 00  // src: GUESS (confidence: high) (value tag: AsString returns the string only when it is 2)
    unsigned char _pad_2[0x6];
    float data;                              // 08  // src: FO4_PDB (confidence: high) SimpleValue::data (read as float when the type tag is 4 in AsFloat in both games)
    unsigned char _pad_C[0x4];
    long long elements;                       // 10  src: GUESS (medium)
};
static_assert(offsetof(BSScript__BoundScript__SimpleValue, elements) == 0x10, "BSScript__BoundScript__SimpleValue layout");
static_assert(offsetof(BSScript__BoundScript__SimpleValue, data) == 0x8, "BSScript__BoundScript__SimpleValue layout");
