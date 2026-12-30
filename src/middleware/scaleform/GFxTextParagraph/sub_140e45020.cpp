// name: GFxTextParagraph::StyledTextRun::Set  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.932, 1 matched callees agree; declared GFxTextParagraph::StyledTextRun & GFxTextParagraph::StyledTextRun::Set(wchar_t const *,__int64,unsigned __int64,GFxTextFormat *))
// sub_140e45020 -- fill a 4-field record, rebinding the (non-atomic) refcounted pointer at +0x18
#include "skd_ints.h"
#include "types/Struct_140e42450.h"
#include "mem_tag_ref_rwlock_guards.h"
extern "C" void GFxTextFormat_dtor(void* p);  // 140d403b0

extern "C" long long* sub_140e45020(Struct_140e42450* record /* src: GUESS (medium) */, s64 field0 /* src: GUESS (low) */, s64 field1 /* src: GUESS (low) */, s64 field2 /* src: GUESS (low) */, unsigned* refPtr /* src: GUESS (medium) */) {
    record->text = field0;
    record->unk08 = field1;
    record->length = field2;
    if (refPtr != 0) *refPtr = *refPtr + 1;  // take a reference on the new pointer first
    unsigned* prevRef = (unsigned*)record->format;  // src: GUESS (medium)
    if (prevRef != 0) {
        *prevRef -= 1;  // release the old pointer
        if (*prevRef == 0) {
            GFxTextFormat_dtor(prevRef);
            GFree(prevRef);
            record->format = (long long)refPtr;
            return (long long*)record;  // src: GUESS (low)
        }
    }
    record->format = (long long)refPtr;
    return (long long*)record;  // src: GUESS (low)
}
