// name: GFxTextParagraph::SetFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.906, 4 matched callees agree; declared void GFxTextParagraph::SetFormat(GFxTextAllocator *,GFxTextParagraphFormat const &))
// sub_140e45450 -- rebuild the refcounted object at +0x18 from (a,b) (via a temp when one already exists), bump +0x44
#include "types/StyledTextBuffer.h"
#include "types/Struct_140dfe0d0.h"
#include "types/GFxTextParagraphFormat.h"
#include "mem_tag_ref_rwlock_guards.h"
extern "C" unsigned* GFxTextAllocator_AllocateParagraphFormat(Struct_140dfe0d0* a, void* b);  // FindOrInternCacheEntry
extern "C" void* GFxTextParagraphFormat_Merge(void* cur, void* tmp, void*);  // 140e00070: TextFormat::Merge
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* p);  // 140dfeaf0: ReleaseMovieHandle

namespace {
struct Tmp32 {
    char b[32];
    __forceinline ~Tmp32() { GFxTextParagraphFormat_FreeTabStops(b); }
};
}

extern "C" void sub_140e45450(StyledTextBuffer* self, Struct_140dfe0d0* objA /* src: GUESS (low) */, GFxTextParagraphFormat* objB /* src: GUESS (low) */) {
    unsigned* newRef;  // src: GUESS (medium)
    if ((self->textData) == 0) {
        newRef = GFxTextAllocator_AllocateParagraphFormat(objA, objB);
    } else {
        Tmp32 tmp;  // src: GUESS (medium)
        GFxTextParagraphFormat* combined = (GFxTextParagraphFormat*)GFxTextParagraphFormat_Merge((self->textData), tmp.b, objB);  // src: GUESS (medium); src: SCALEFORM_SDK (the GFxTextParagraphFormat that Merge returns)
        newRef = GFxTextAllocator_AllocateParagraphFormat(objA, combined);
    }
    if (newRef != 0) *newRef = *newRef + 1;
    unsigned* oldRef = (unsigned*)(self->textData);  // src: GUESS (medium)
    if (oldRef != 0) {
        *oldRef -= 1;
        if (*oldRef == 0) {
            GFxTextParagraphFormat_FreeTabStops(oldRef);
            GFree(oldRef);
        }
    }
    (self->textData) = newRef;
    // +0x44 is inside the untyped padding, so it stays a raw access
    self->modificationCount = (short)self->modificationCount + 1;
    if (newRef != 0) {
        *newRef -= 1;
        if (*newRef == 0) {
            GFxTextParagraphFormat_FreeTabStops(newRef);
            GFree(newRef);
        }
    }
}
