// name: GFxTextFormat::IsFontSame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.942; declared bool GFxTextFormat::IsFontSame(GFxTextFormat const &)const)
// sub_140dff9b0 -- equality test of two records: name (case-insens, if flagged) OR id match, plus two flag bits agree.
#include "types/GFxTextFormatRecord.h"
#include "types/GString__DataDesc.h"
extern "C" int GString_CompareNoCase(const char*, const char*);  // 140cfe2f0
extern "C" bool sub_140dff9b0(GFxTextFormatRecord* recA /* src: GUESS (medium) */, GFxTextFormatRecord* recB /* src: GUESS (medium) */) {
    // Bit 2 of the byte at +0x42 marks a record whose name string (at +0xc of the pointer in +8) is comparable.
    if (((*(char*)&recA->unk42 >> 2) & 1) && ((*(char*)&recB->unk42 >> 2) & 1)) {
        if (GString_CompareNoCase((char*)&((GString__DataDesc*)(recA->unk08 & ~3ull))->Data[0],
                                  (char*)&((GString__DataDesc*)(recB->unk08 & ~3ull))->Data[0]) == 0)
            goto same;
    }
    // Without a name match, both records must have bit 11 of the word at +0x42 set and share the id at +0x30.
    if (!((recA->unk42 >> 11) & 1)) return false;
    if (!((recB->unk42 >> 11) & 1)) return false;
    if ((unsigned long long)recA->unk30 != (unsigned long long)recB->unk30) return false;
same:
    // Flag bits 0 and 1 of the byte at +0x40 must match in both records.
    if (((char)recB->unk40 ^ (char)recA->unk40) & 1) return false;
    if (((char)recB->unk40 ^ (char)recA->unk40) & 2) return false;
    return true;
}
