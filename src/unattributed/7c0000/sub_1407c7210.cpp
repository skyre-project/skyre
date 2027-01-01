// name: CacheLookup_GetRefCountedEntry  // src: GUESS (confidence: low) (TLS-guarded lazy init, CRC32 hash of 64-bit key, bucket walk, then refcounted swap into *result)
// sub_1407c7210: TLS-guarded lazy hash-table lookup, then refcounted swap of the result into *a3; returns *a3 != 0.
#include "polymorphic_object.h"
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"


namespace {
// Struct_1407c7210_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c7210_result {
    void* foundObject;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407c7210_result) == 0x8, "Struct_1407c7210_result layout");
}

// Opaque_1407c7210_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7210_unused;


extern "C" bool sub_1407c7210(Opaque_1407c7210_unused* unused /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (medium) */, Struct_1407c7210_result* result /* src: GUESS (medium) */) {
    return creator_managers::Create<creator_managers::CachedEntries>(*(const hash_map::StringKey*)key, *(hash_map::Ref<hash_map::Counted<8>>*)result);
}
