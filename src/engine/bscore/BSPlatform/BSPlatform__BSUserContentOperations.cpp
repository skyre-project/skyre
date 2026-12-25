// BSPlatform__BSUserContentOperations: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContentOperations.h
#include "types/BSPlatform__BSUserContentOperations.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141adfc20[];

// sub_1412c9930  name: BSUserContentOperations::~BSUserContentOperations  // src: GUESS (confidence: high) (stores vtable pointer, then conditionally frees 0x10-byte object when flags bit 0 is set)
// sub_1412c9930: BSUserContentOperations scalar deleting dtor (vtable store; if (flags&1) sized delete 0x10)
BSPlatform__BSUserContentOperations* BSPlatform__BSUserContentOperations::Destruct_1412c9930(char flags /* src: GUESS (high) */) {
    SKD_FN(1412c9930);
    void** self /* src: GUESS (medium) */ = (void**)this;
    // first word of the object is the BSUserContentOperations vtable pointer
    *self = BSPlatform_BSUserContentOperations_vftable;
    // bit 0 requests freeing the object itself (sized delete of 0x10 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10u);
    return (BSPlatform__BSUserContentOperations*)self;
}
