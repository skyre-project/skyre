// name: GFxStyledText::SetDefaultParagraphFormat  // src: SCALEFORM_SDK (called from a matched function 0.823, 1 matched callees agree; declared void GFxStyledText::SetDefaultParagraphFormat(GFxTextParagraphFormat const &))
// sub_140e450a0 -- set the interned handle at +0x30: intern x through sub_140e3e8f0(self)->sub_140dfe0d0,
// release the previous counted object (dtor + allocator free on last ref), store the new one.
#include "skd_ints.h"
#include "types/GFxStyledText.h"
#include "types/StyledTextContextRecord.h"
#include "mem_tag_ref20_rwlock_guards.h"
// Opaque_140e450a0_x: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e450a0_x;
// Opaque_140e450a0_textContext: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e450a0_textContext;
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(char*);  // 140e3e8f0
extern "C" unsigned long long GFxTextAllocator_AllocateParagraphFormat(void*, void*);  // 140dfe0d0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void*);  // 140dfeaf0
extern "C" void sub_140e450a0(GFxStyledText* self /* src: GUESS (high) */, Opaque_140e450a0_x* x /* src: GUESS (medium) */) {
    Opaque_140e450a0_textContext* textContext = (Opaque_140e450a0_textContext*)(GFxStyledText_GetAllocator((char*)self));  // src: GUESS (medium) text context from GetOrCreateTextContext
    s64 internedHandle = GFxTextAllocator_AllocateParagraphFormat(textContext, x);  // src: GUESS (medium) interned handle
    // +0x30 holds a counted pointer, not the int32 declared in the header; access via cast
    int* oldObject = (int*)self->pDefaultParagraphFormat;  // src: GUESS (medium) previous counted object
    if (oldObject != 0) {
        *oldObject = *oldObject - 1;
        if (*oldObject == 0) {
            GFxTextParagraphFormat_FreeTabStops(oldObject);
            AllocFree(oldObject);
        }
    }
    *(unsigned long long*)&self->pDefaultParagraphFormat = internedHandle;
}
