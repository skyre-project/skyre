// BGSNumericIDIndex: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNumericIDIndex.h
#include "types/BGSNumericIDIndex.h"
#include "field_vcall_ref_extra_handle.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_140620220.h"
#include "global_names.h"  // global names
struct FormIdNumericIndex;
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" int BGSSaveLoadFormIDMap_AddFormID(FormIdNumericIndex* mgr, int);  // 140614cf0
extern "C" unsigned int BGSNumericIDIndex_LookupFormIDMapping(void* self, unsigned int formId);  // 140614dc0

// sub_140632d10  name: BGSNumericIDIndex::SetNumericID  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140632d10 -- write a 24-bit id (big-endian bytes) into d[0..2]: use v with a mod-index flag (0x40/0x80 in
// the top-byte-clear case) when v is a plain index, else allocate a fresh id via sub_140614cf0((char*)DAT_143223e18+0x298).
void BGSNumericIDIndex::SetNumericID(unsigned value /* src: GUESS (medium) */) {
    SKD_FN(140632d10);
    unsigned result;  // src: GUESS (medium)
    unsigned topByte = value >> 24;  // src: GUESS (medium)
    if (value == 0 || (topByte != 0 && topByte != 0xff)) {
        // not a plain index: allocate a fresh id from the manager
        result = BGSSaveLoadFormIDMap_AddFormID((FormIdNumericIndex*)&pSaveLoadGame->formIDMap, value);
    } else {
        unsigned flag = 0x800000;  // src: GUESS (low)
        if (value < 0x1000000) flag = 0x400000;
        result = flag | value;
    }
    this->data3 = result;
    ((unsigned char*)this)[0] = result >> 16;
    this->data2 = result >> 8;
}

// sub_140632cc0  name: BGSNumericIDIndex::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140632cc0 -- unpack a 3-byte colour: v = (b0<<16)|(b1<<8)|b2. If bits 22/23 are clear the value is
//   handed to sub_140614dc0(DAT_143223e18 + 0x298, v); otherwise returns v with those two bits cleared and
//   alpha forced to 0xff unless bit 22 was set.
unsigned int BGSNumericIDIndex::func() {
    SKD_FN(140632cc0);
    const Struct_140620220* color /* src: GUESS (medium) */ = (const Struct_140620220*)this;
    unsigned int packed = (const unsigned char)color->unk02 + ((unsigned int)(const unsigned char)color->unk00 << 16) + ((unsigned int)(const unsigned char)color->unk01 << 8);  // src: GUESS (medium)
    if ((packed & 0xC00000) == 0)
        return BGSNumericIDIndex_LookupFormIDMapping(&pSaveLoadGame->formIDMap, packed);
    // Alpha is forced opaque unless bit 22 is set.
    unsigned int alpha_mask = 0xFF000000;  // src: GUESS (medium)
    if (packed & 0x400000)
        alpha_mask = 0;
    return (packed & 0xFF3FFFFF) | alpha_mask;
}
