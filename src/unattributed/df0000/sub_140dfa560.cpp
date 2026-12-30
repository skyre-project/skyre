// name: AddSearchInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.689, 1 matched callees agree; declared void AddSearchInfo(GFxFontManager::FontSearchPathInfo *,char const *))
// sub_140dfa560 -- if p: sub_140cfc860(&tag, DAT_141a3c440); for i < p[0]: sub_140cfdf30(p+2, tagged-ptr+0xc, key); then sub_140cfdf30(p+2, arg, -1) and (p+2, DAT_141b580c4, -1); release the tagged object (refcount xadd -1, ==1 -> vslot 0x60 on DAT_143275ae0).
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GStringBuffer;

namespace {
// Struct_140dfa560_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfa560_obj {
    unsigned long long lengthAndFlags;           // 00  src: GUESS (medium)
    volatile long refCount;                // 08  src: GUESS (medium)
    unsigned char text[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfa560_obj) == 0x10, "Struct_140dfa560_obj layout");
}

// Opaque_140dfa560_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfa560_arg;
extern "C" void* DAT_143275ae0;
extern "C" char DAT_141a3c440[];
extern "C" char DAT_141b580c4[];
extern "C" void* GString_ctor_fc860(void* out, const char* src);  // 140cfc860
extern "C" void Scaleform_StringBuffer_AppendString(GStringBuffer* self, const void* data, unsigned long long key);  // 140cfdf30

// Tagged pointer: low 2 bits are flags, object header holds a refcount at +8.
extern "C" void sub_140dfa560(int* list /* src: GUESS (low) */, Opaque_140dfa560_arg* arg /* src: GUESS (low) */) {
    if (list != 0) {
        unsigned long long tagged = 0;  // src: GUESS (medium) tagged object handle
        GString_ctor_fc860(&tagged, str_Punctuation_copy3);
        int i = 0;  // src: GUESS (high) loop index
        // list[0] holds the entry count; each entry is removed by its key.
        if (0 < list[0]) {
            do {
                Struct_140dfa560_obj* obj = (Struct_140dfa560_obj*)(tagged & ~3ULL);  // strip tag bits
                Scaleform_StringBuffer_AppendString((GStringBuffer*)(list + 2), obj->text, obj->lengthAndFlags & 0x7fffffffffffffffULL);
                i = i + 1;
            } while (i < list[0]);
        }
        Scaleform_StringBuffer_AppendString((GStringBuffer*)(list + 2), arg, 0xffffffffffffffffULL);
        Scaleform_StringBuffer_AppendString((GStringBuffer*)(list + 2), Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, 0xffffffffffffffffULL);
        Struct_140dfa560_obj* obj = (Struct_140dfa560_obj*)(tagged & ~3ULL);  // src: GUESS (medium) object to release
        // Drop the reference; last owner hands the object to the manager's release slot.
        long refCount = _InterlockedExchangeAdd(&obj->refCount, -1);  // src: GUESS (medium)
        if (refCount == 1) {
            GMemoryHeap* manager = (GMemoryHeap*)GMemory_pGlobalHeap;  // src: SCALEFORM_SDK (GMemory::pGlobalHeap)
            manager->vtbl->Free(manager, obj);
        }
    }
}
