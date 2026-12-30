// name: Destruct_140e47850  // src: GUESS (confidence: medium) (resets vtable, releases refcounted members and element array, tail-calls base free; folder is the ow)
// sub_140e47850: destructor for a container object; releases refcounted members, the element array, and tail-calls the base free.
#include "types/GMemoryHeap.h"
#include "types/GFxStyledText.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e47850_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e47850_elem {
    unsigned char _pad_0[0x18];
    void* elemRef;                        // 18  src: GUESS (low)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e47850_elem) == 0x28, "Struct_140e47850_elem layout");
}

extern "C" char DAT_141a3ed20[];
extern "C" void* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void DestroyEntryArray(void* v);  // 140e3b6a0
extern "C" void EmptyFunction_3b7a0(void*);  // 140e3b7a0
extern "C" void Reset_3ccc0(void* self);  // 140e3ccc0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
__forceinline void rel_free(void* o) {
    void* g = GMemory_pGlobalHeap;
    ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, o);
}
}

extern "C" void sub_140e47850(GFxStyledText* self /* src: GUESS (high) */) {
    (*(void**)self) = Scaleform_vftable_with_Destruct_3bd50;
    Reset_3ccc0(self);

    // refcount held at +0x38
    int* refcnt38 = (int*)((self->pDefaultTextFormat));  // src: GUESS (medium)
    if (refcnt38) {
        if ((*refcnt38)-- == 1) {
            GFxTextFormat_dtor(refcnt38);
            rel_free(refcnt38);
        }
    }

    // refcount held at +0x30
    int* refcnt30 = (int*)self->pDefaultParagraphFormat;  // src: GUESS (medium)
    if (refcnt30) {
        if ((*refcnt30)-- == 1) {
            GFxTextParagraphFormat_FreeTabStops(refcnt30);
            rel_free(refcnt30);
        }
    }

    // element array: count at +0x20, base at +0x18; released back to front
    long long count = (long long)((self->Paragraphs_Size));  // src: GUESS (medium)
    long long* elems = (long long*)((self->Paragraphs));  // src: GUESS (medium)
    long long* elemPtr = elems + (count - 1);  // src: GUESS (medium)
    if (count) {
        do {
            Struct_140e47850_elem* elem = (Struct_140e47850_elem*)*elemPtr;  // src: GUESS (medium)
            if (elem) {
                DestroyEntryArray(&elem->entries);
                int* elemRef = (int*)elem->elemRef;  // src: GUESS (medium)
                if (elemRef) {
                    if ((*elemRef)-- == 1) {
                        GFxTextParagraphFormat_FreeTabStops(elemRef);
                        rel_free(elemRef);
                    }
                }
                EmptyFunction_3b7a0(elem);
                rel_free(elem);
            }
            elemPtr -= 1;
            count -= 1;
        } while (count);
        elems = (long long*)((self->Paragraphs));
    }
    rel_free(elems);

    void* extra = self->pTextAllocator;  // src: GUESS (low)
    if (extra)
        GRefCountNTSImpl_Release(extra);
    GRefCountImplCore_dtor_f3100(self);
}
