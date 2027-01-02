// name: CanReleaseUniqueRef  // src: GUESS (confidence: low) (returns true if TLS flag set, pointer null, or refcount at +0x8 equals 1)
// sub_140fd5dd0 -- predicate: true when the per-thread flag at TLS +0x9e5 is set, or the smart pointer *ref is null,
// or its refcount (+0x8) is exactly 1 (sole owner). `self` is unused.
#include "types/Struct_140508860.h"
#include "engine_views.h"

namespace {
// Struct_140fd5dd0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd5dd0_handle {
    CountedObject* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd5dd0_handle) == 0x8, "Struct_140fd5dd0_handle layout");
}

extern "C" __declspec(thread) bool tls_textureDBForceRelease;

extern "C" bool sub_140fd5dd0(Struct_140508860* self, Struct_140fd5dd0_handle* handle /* src: GUESS (medium) */) {
    if (tls_textureDBForceRelease) return true;
    CountedObject* target = handle->refObject;  // src: GUESS (low) pointee of the smart pointer
    if (!target) return true;
    return target->refCount == 1;  // refcount at +0x8
}
