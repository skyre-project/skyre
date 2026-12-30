// name: sub_14100c000 renderer geometry record AddRef  // src: GUESS (confidence: high) (lock inc of record refcount at +0x18)
// sub_14100c000 -- renderer geometry-record AddRef: lock inc of the record's refcount (+0x18). The record is the
// second argument (this = the renderer data). Written for the nif host (hosts2) from the asm.
#include <intrin.h>

namespace {
// Struct_14100c000_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100c000_rec {
    unsigned char _pad_0[0x18];
    int refCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100c000_rec) == 0x1C, "Struct_14100c000_rec layout");
}

// Opaque_14100c000_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100c000_self;
extern "C" void sub_14100c000(Opaque_14100c000_self* self, Struct_14100c000_rec* rec) { _InterlockedIncrement((volatile long*)&rec->refCount); }
