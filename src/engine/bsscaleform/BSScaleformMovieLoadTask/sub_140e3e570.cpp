#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3e570_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3e570_entry {
    unsigned char _pad_0[0x18];
    void* payloadRc;                        // 18  src: GUESS (low)
    unsigned char entries[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e3e570_entry) == 0x28, "Struct_140e3e570_entry layout");
}
// sub_140e3e570  name: ReleaseEntryArray  // src: GUESS (confidence: medium) (walks a counted pointer array back to front, tearing down each entry's sub-object, refcounted payloa)
// sub_140e3e570 -- release a counted array of 0x10-byte-tagged entries, walking indices from the top
// down: each non-null entry gets its +0x20 sub-object torn down (sub_140e3b6a0 = BSScaleformMovieLoadTask_DestroyEntryArray),
// its +0x18 refcounted payload released (sub_140dfeaf0 at zero), and the entry itself freed via the global allocator (vt[12]).
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* p);  // 140dfeaf0
extern "C" void DestroyEntryArray(void* p);  // 140e3b6a0
extern "C" void* DAT_143275ae0;

namespace {
inline void mm_free(void* p) {
    void** vt = *(void***)GMemory_pGlobalHeap;
    ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, p);  // class: GUESS (confidence: medium) (read, not recorded)
}
}  // namespace

extern "C" void sub_140e3e570(char* entries /* src: GUESS (medium) */, u64 count /* src: GUESS (medium) */) {
    if (count == 0) return;
    void** slot = &((void**)entries)[count - 1];  // src: GUESS (medium) walks from the last element down
    do {
        Struct_140e3e570_entry* entry = (Struct_140e3e570_entry*)*slot;  // src: GUESS (medium)
        if (entry) {
            DestroyEntryArray(&entry->entries);
            int* payloadRc = (int*)entry->payloadRc;  // src: GUESS (medium) refcount header of payload
            if (payloadRc != 0) {
                *payloadRc = *payloadRc - 1;
                if (*payloadRc == 0) {
                    GFxTextParagraphFormat_FreeTabStops(payloadRc);
                    mm_free(payloadRc);
                }
            }
            mm_free(entry);
        }
        --slot;
        --count;
    } while (count != 0);
}
