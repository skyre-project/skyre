// name: ResolveHashedRefObject  // src: GUESS (confidence: low) (lazy-inits a static hash table, looks up a refcounted object by vtable key, swaps it into *outRef wi)
// sub_1411cc2b0: lazy-init hash lookup via vtable key; swaps refcounted result into *a2 and releases the old one.
#include "types/IMovementParameters.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include <stddef.h>
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"


namespace {
// Struct_1411cc2b0_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cc2b0_outRef {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cc2b0_outRef) == 0x8, "Struct_1411cc2b0_outRef layout");
}

// Opaque_1411cc2b0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cc2b0_found;


extern "C" char sub_1411cc2b0(PathingStreamLoadGame* self /* src: GUESS (medium) */, Struct_1411cc2b0_outRef* outRef /* src: GUESS (medium) */) {
    return creator_managers::Load<creator_managers::MovementParameterTypes>(self, *(hash_map::Ref<creator_managers::Readable<8>>*)outRef);
}
