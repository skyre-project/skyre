#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3e4a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3e4a0_obj {
    unsigned char _pad_0[0x18];
    void* ref;                        // 18  src: GUESS (low)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3e4a0_obj) == 0x28, "Struct_140e3e4a0_obj layout");
}
// name: GConstructorMov<GFxStyledText::ParagraphPtrWrapper>::Destruct  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907, 1 matched callees agree; declared void GConstructorMov<GFxStyledText::ParagraphPtrWrapper>::Destruct(GFxStyledText::ParagraphPtrWrapper *))
// Releases object at *handle: drops refcount at +0x18 and dispatches vtable +0x60 on the global manager.
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self /* src: GUESS (medium) */);  // 140dfeaf0
extern "C" void DestroyEntryArray(long long* v /* src: GUESS (low) */);  // 140e3b6a0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e3e4a0(long long* handle /* src: GUESS (medium) */) {
    Struct_140e3e4a0_obj* obj = (Struct_140e3e4a0_obj*)*handle;  // src: GUESS (medium)
    if (obj) {
        DestroyEntryArray((long long*)&obj->entries);
        int* ref = (int*)obj->ref;  // src: GUESS (medium)
        if (ref) {
            // Last reference: destroy the held object, then free it via the manager.
            if (--(*ref) == 0) {
                GFxTextParagraphFormat_FreeTabStops((char*)ref);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ref);
            }
        }
        return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (long long)obj);
    }
    return 0;
}
