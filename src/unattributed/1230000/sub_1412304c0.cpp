// name: ResolveIdKeyedRef  // src: GUESS (confidence: low) (virtual slot 0x20 yields a 32-bit id, hashed bucket lookup, then swaps a refcounted out-pointer with)
// sub_1412304c0: lazy-initialised lookup of a refcounted object keyed by a 32-bit id; swaps *holder and releases the old ref.
#include "types/BSPathingLockData.h"
#include "polymorphic_object.h"
#include "types/PathingStreamLoadGame.h"
#include <stddef.h>
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"


namespace {
// Struct_1412304c0_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412304c0_outRef {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1412304c0_outRef) == 0x8, "Struct_1412304c0_outRef layout");
}


extern "C" char sub_1412304c0(PathingStreamLoadGame* self /* src: GUESS (high) */, Struct_1412304c0_outRef* outRef /* src: GUESS (medium) */) {
    return creator_managers::Load<creator_managers::PathingLockData>(self, *(hash_map::Ref<creator_managers::Readable<5>>*)outRef);
}
