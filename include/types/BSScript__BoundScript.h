// BSScript__BoundScript -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__BoundScript.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct VariantBufferDescriptor;  // classhdr: method type
struct Struct_141499b10;  // classhdr: method type
struct BSScript__BoundScript {
    static SKD_METHOD void Create(volatile long** slot /* src: GUESS (medium) */, void* name /* src: GUESS (medium) */, int type /* src: GUESS (medium) */, void* packed__p); // sub_141497ef0
    static SKD_METHOD void Copy(volatile long** smartPtr /* src: GUESS (medium) */, void* table__p); // sub_1414981d0
    static SKD_METHOD long long MergeWithParent(void* dst__p, void* input__p, void* aux__p); // sub_1414982c0
    static SKD_METHOD void MakeDiff(volatile long** outRef /* src: GUESS (medium) */, void* table__p); // sub_1414983b0
    SKD_METHOD unsigned int RemoveProperty(unsigned int index /* src: GUESS (medium) */); // sub_1414987c0
    SKD_METHOD int GetPropertyIndex(unsigned long long* key /* src: GUESS (medium) */); // sub_141498890
    SKD_METHOD void ClearProperties(VariantBufferDescriptor* context /* src: GUESS (low) (opaque argument forwarded to each entry) */); // sub_1414988f0
    SKD_METHOD void* BoundScript(void* const* initSrc /* src: GUESS (low) copied to +0x8 */, char flagBits /* src: GUESS (low) masked to 3 bits */, int blockCount /* src: GUESS (low) shifted by 3 into packed word */, void* const* srcEntries /* src: GUESS (medium) entries copied when non-null */); // sub_141498a40
    static SKD_METHOD int* Create_141498000(volatile int** entries /* src: GUESS (medium) */, long long key /* src: GUESS (low) */, int flags /* src: GUESS (low) */, clib::BSTScatterTable* srcArray /* src: GUESS (medium) */); // sub_141498000
    SKD_METHOD char GetProperties(clib::BSTScatterTable* table /* src: GUESS (low) */, char clearTable /* src: GUESS (low) */); // sub_141498960
    static SKD_METHOD void Create_141499be0(Struct_141499b10* arrayBase /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, int endIndex /* src: GUESS (medium) */); // sub_141499be0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t refCount;                        // 00  // src: FO4_PDB (confidence: medium) (BSIntrusiveRefCounted::uiRefCount)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];                // 08
    uint32_t propertyCount;                  // 10  // src: FO4_PDB (confidence: high) BoundScript::uiPropertyCount (property count used by the property loops, right after the type name)
    unsigned char _pad_14[0x4];
    unsigned char properties[0x8];           // 18  // src: GUESS (confidence: high) (First of the 0x20 byte property entries searched by GetPropertyIndex and cleared)
};
static_assert(offsetof(BSScript__BoundScript, properties) == 0x18, "BSScript__BoundScript layout");
