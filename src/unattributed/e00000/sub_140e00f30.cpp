#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e00f30_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e00f30_inner {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e00f30_inner) == 0x10, "Struct_140e00f30_inner layout");
}

// name: AcquireSlotEntryRef  // src: GUESS (confidence: low) (byte-indexed slot lookup, refcount increment on inner entry, result written to out-param and returne)
// sub_140e00f30: slot lookup via byte index at +0x2b4c, acquire/release of refcounted entry, store result to *a2 and return a2.

namespace {
// Struct_140e00f30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e00f30_entry {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e00f30_entry) == 0x10, "Struct_140e00f30_entry layout");
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e00f30  name: GFxMovieRoot::GetFocusedCharacter  // src: GUESS (confidence: high) (maps the controller index to its focus group and returns the weakly held character there with a reference)
extern "C" long long* sub_140e00f30(char* self /* src: GUESS (medium) */, long long* outResult /* src: GUESS (medium) */, unsigned int byteOffset /* src: GUESS (low) */) {
    Struct_140e00f30_inner* result = 0;  // src: GUESS (medium)
    unsigned long long slotIndex = *(unsigned char*)(self + byteOffset + 0x2b4c);  // src: GUESS (low)
    s64* slotPtr = (s64*)(self + (slotIndex + 0x7b) * 0x50);  // src: GUESS (low)
    Struct_140e00f30_entry* entry = (Struct_140e00f30_entry*)(*slotPtr);  // src: GUESS (medium)
    if (entry) {
        Struct_140e00f30_inner* inner = (Struct_140e00f30_inner*)entry->character;  // src: GUESS (medium)
        if (inner) {
            result = (Struct_140e00f30_inner*)entry->character;
            result->refCount = inner->refCount + 1;
            result->refCount = result->refCount + 1;
        } else {
            // refcount drop; free through the vtable when it reaches zero
            if (--entry->refCount == 0)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, entry);
            *slotPtr = 0;
        }
    }
    *outResult = (long long)result;
    if (result)
        GRefCountNTSImpl_Release(result);
    return outResult;  // src: GUESS (low)
}
