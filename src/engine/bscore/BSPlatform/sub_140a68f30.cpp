// name: BSPlatform::ResolveLookupWithFallback  // src: GUESS (confidence: low) (two offset-keyed lookups on self, fallback path via sub_140a6d2f0, then releases rec)
// sub_140a68f30: resolve a lookup via two candidate offsets (+0x10, +0x28) with fallback to sub_140a6d2f0, then release a2.
#include "types/Struct_140a68fd0.h"

namespace {
// Struct_140a68f30_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68f30_self_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a68f30_self_2) == 0x30, "Struct_140a68f30_self_2 layout");
}

namespace {
// Struct_140a68f30_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a68f30_self {
    unsigned char _pad_0[0x8];
    void* contentCatalog;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a68f30_self) == 0x10, "Struct_140a68f30_self layout");
}

// Opaque_140a68f30_candidate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a68f30_candidate;

// Opaque_140a68f30_fallbackKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a68f30_fallbackKey;
struct Rec;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* FindEntryByNameAndId(void* a, void* b);  // 140a76d00
extern "C" void* sub_140a6d2f0(void* a, void* b);
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

extern "C" void* sub_140a68f30(Struct_140a68f30_self* self /* src: GUESS (medium) */, Rec* rec /* src: GUESS (medium) */) {
    struct alignas(8) v10_frame {  // frame_fix: retail frame object v10 (v10), class 20
        char firstKey[8];  // 00
        unsigned char _pad_8[0x20];
    } v10_ff;
    typedef char firstKey_t[8];
    firstKey_t& firstKey = v10_ff.firstKey;  // src: GUESS (low)
    char secondKey[56];  // src: GUESS (low)
    Opaque_140a68f30_candidate* candidate = (Opaque_140a68f30_candidate*)BSPlatform_ContentId_ContentId_Copy(firstKey, rec);  // src: GUESS (low)
    Struct_140a68fd0* lookup = (Struct_140a68fd0*)FindEntryByNameAndId(candidate, ((Struct_140a68f30_self_2*)self)->unk10);  // src: GUESS (low)
    void* result;  // src: GUESS (medium)
    if (lookup || (lookup = (Struct_140a68fd0*)FindEntryByNameAndId(BSPlatform_ContentId_ContentId_Copy(secondKey, rec), ((Struct_140a68f30_self_2*)self)->unk28)) != 0) {
        result = lookup->unk70;
    } else {
        Opaque_140a68f30_fallbackKey* fallbackKey = (Opaque_140a68f30_fallbackKey*)BSPlatform_ContentId_ContentId_Copy(secondKey, rec);  // src: GUESS (medium)
        result = sub_140a6d2f0(self->contentCatalog, fallbackKey);
    }
    BSPlatform_ContentId_dtor(rec);  // releases rec
    return result;
}
