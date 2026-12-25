// BGSSaveGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveGameBuffer.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSSaveGameBuffer.cpp.
#include "types/TESForm.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BGSSaveLoadManager.h"
extern "C" {
void BGSNumericIDIndex_SetNumericID(void* tag, unsigned id);  // BGSNumericIDIndex::SetNumericID
void BGSSaveGameBuffer_ExpandBuffer(void* stream, unsigned newSize);
extern char* DAT_143223e60;
}
namespace {
struct Tag3 {
    unsigned short a;
    unsigned char b;
};
}

// sub_140639b00  name: BGSSaveGameBuffer::SaveFormID  // src: LE_MAP (?SaveFormID@BGSSaveGameBuffer@@QAEXPBVTESForm@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 7.3)
// sub_140639b00 -- memory-stream write of a 3-byte tag: id = other ? other->+0x14 : 0; builds a
// local {u16,u8} via sub_140632d10(&tag, id); pos = s->+0x14; ensure capacity for pos+3
// (sub_14063a070(s, pos+3)); unless the global write-lock flag (*(DAT_143223e60 + 0x120)) is set,
// store the 3 bytes at (buf(+8) + pos); then grow the used size (+0x14) to pos+3 if smaller.
unsigned long long BGSSaveGameBuffer::WriteTag3(unsigned long long other) {
    SKD_FN(140639b00);
    if (other)
        other = ((TESForm*)other)->formID;
    Tag3 t = {};  // src: GUESS (medium) (3-byte tag filled by SetNumericID)
    BGSNumericIDIndex_SetNumericID(&t, other);
    unsigned pos = this->bufferPosition;  // src: GUESS (high) (write offset into buffer)
    unsigned end = pos + 3;  // src: GUESS (high) (end offset after the 3 bytes)
    BGSSaveGameBuffer_ExpandBuffer(this, end);
    unsigned long long ret = (unsigned long long)pSaveLoadManager;  // src: GUESS (low) (return value)
    if (((BGSSaveLoadManager*)pSaveLoadManager)->isMeasuringSaveSize == 0) {
        Tag3* dst = (Tag3*)((char*)this->buffer + pos);  // src: GUESS (medium) (destination record)
        dst->a = t.a;
        dst->b = t.b;
        ret = t.b;
    }
    if (this->bufferPosition < end)
        this->bufferPosition = end;
    return ret;
}
