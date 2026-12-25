// name: BSPlatform::LookupRecordAndApply  // src: GUESS (confidence: low) (copies a2 to temp record, looks up in a1, applies to found+0x50, returns a3 field 0x10)
// sub_140a6d190: temp Rec from a2 via sub_140584b00, lookup via sub_140a6ff20, optional sub_140581c10 on found+0x50, return a3->dword[0x10].
#include "types/_nested.h"
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6d280.h"

// Opaque_140a6d190_srcRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6d190_srcRec;
struct Rec {
    char d[0x38];
};
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* BSPlatform_FindEntryByNameAndKey(void* a, void* b);  // 140a6ff20
extern "C" char BSTArray_BSFixedString_assign(void* a, void* b);  // 140581c10

extern "C" unsigned int sub_140a6d190(Struct_140a6caa0* table /* src: GUESS (low) */, Opaque_140a6d190_srcRec* srcRec /* src: GUESS (medium) */, clib::BSTArray<void>* out /* src: GUESS (low) */) {
    Rec scratch;  // src: GUESS (medium) scratch copy so the caller's record stays untouched
    Rec* tempRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&scratch, srcRec);  // src: GUESS (medium) copy of srcRec
    Struct_140a6d280* found = (Struct_140a6d280*)BSPlatform_FindEntryByNameAndKey(table, tempRec);  // src: GUESS (medium) lookup result
    if (found)
        BSTArray_BSFixedString_assign(&found->unk50, out);  // apply out to the matched entry
    return out->size;
}
