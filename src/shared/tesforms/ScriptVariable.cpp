// ScriptVariable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptVariable.h
#include "types/ScriptVariable.h"
#include "types/TESFileChunkHeader.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403874b0_text: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403874b0_text {
    unsigned long long chars;           // 00  src: GUESS (low)
    unsigned int length;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403874b0_text) == 0x10, "Struct_1403874b0_text layout");
}
namespace {
// Struct_1403874b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403874b0_dst {
    unsigned int variableID;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long storedValue;           // 08  src: GUESS (low)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    unsigned char nameString[0x1];  // 18 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403874b0_dst) == 0x20, "Struct_1403874b0_dst layout");
}
namespace {
// Struct_1403874b0_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403874b0_in {
    unsigned int variableID;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long storedValue;           // 08  src: GUESS (low)
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    void* text;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1403874b0_in) == 0x20, "Struct_1403874b0_in layout");
}
struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);

// sub_140387590  name: ScriptVariable::Load  // src: LE_MAP (?Load@ScriptVariable@@QAEXPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140387590: null-checked tag test, 0x18-byte read, conditional big-endian fixup of dword+qword.
void ScriptVariable::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140387590);
    TESFileChunkHeader* record /* src: GUESS (medium) */ = (TESFileChunkHeader*)this;
    if (apFile && apFile->GetCurrentSubRecordType() == 0x44534C53) {
        apFile->ReadData(record, 0x18);
        // Flag byte at +0x2E9 of the file says the record data needs byte-swapping.
        if (((char*)apFile)[0x2E9]) {  // src: GUESS (low)
            record->chunkType = _byteswap_ulong(record->chunkType);
            record->chunkValue = _byteswap_uint64(record->chunkValue);
        }
    }
}

// sub_1403874b0  name: ScriptVariable::ScriptVariable  // src: LE_MAP (??0ScriptVariable@@QAE@PAU0@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 4.6 above the next one)
// Copies a 0x18-byte settings record and assigns its embedded string (or the Default global when null).
void* ScriptVariable::Construct_1403874b0(void* other__p) {
    SKD_FN(1403874b0);
    Struct_1403874b0_dst* self /* src: GUESS (medium) */ = (Struct_1403874b0_dst*)this;
    Struct_1403874b0_in* other /* src: GUESS (medium) */ = (Struct_1403874b0_in*)other__p;
    try {
        Struct_1403874b0_dst* dst = self;  // src: GUESS (medium)
        Struct_1403874b0_in* in = other;  // src: GUESS (medium)
        dst->variableID = 0;
        dst->storedValue = 0;
        dst->unk10 = 0;
        Struct_1403874b0_text* text = (Struct_1403874b0_text*)&dst->nameString;  // src: GUESS (medium)
        text->chars = 0;
        text->length = 0;
        dst->variableID = in->variableID;
        dst->storedValue = in->storedValue;
        dst->unk10 = in->unk10;
        const char* srcText = (char*)in->text;  // src: GUESS (medium)
        const char* src = str_Empty_19;
        if (srcText)
            src = srcText;
        BSString_Set_0d710(text, src, 0);
    } catch (...) {
        throw;
    }
    return self;
}
