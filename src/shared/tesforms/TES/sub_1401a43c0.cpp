// name: CountChildEntriesRecursive  // src: GUESS (confidence: low) (recurses over a refcounted child array at owner+0x118 count at +0x122, tallies matches via vtable ca)
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401a43c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a43c0_entry {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a43c0_entry) == 0x10, "Struct_1401a43c0_entry layout");
}

// Opaque_1401a43c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a43c0_ctx;

// Recursive count of child entries reachable from owner (refcounted children, list walk vs DAT_14331c660).
extern "C" char DAT_14331c660[];

extern "C" unsigned int sub_1401a43c0(Opaque_1401a43c0_ctx* ctx /* src: GUESS (low) */, NiNode* owner /* src: GUESS (medium) */) {
    unsigned int count = 0;  // src: GUESS (high)
    if (!owner)
        return 0;
    for (unsigned int i = 0; i < owner->children.freeIdx; ++i) {  // src: GUESS (high)
        NiRefObject* child = (NiRefObject*)*(char**)((char*)owner->children.data + 8 * i);  // src: GUESS (medium)
        if (child) {
            // hold a reference while the child is inspected
            _InterlockedIncrement((volatile long*)&child->_refCount);
            if ((*(void* (**)(void*))(*(char**)child + 0x18))(child)) {
                count += sub_1401a43c0(ctx, (NiNode*)child);  // src: GUESS (low)
            } else {
                Struct_1401a43c0_entry* entry = (Struct_1401a43c0_entry*)(*(void* (**)(void*))(*(char**)child + 0x10))(child);  // src: GUESS (medium)
                if (entry) {
                    while ((char*)entry != NiLight_ms_RTTI) {
                        entry = (Struct_1401a43c0_entry*)entry->next;
                        if (!entry)
                            goto LABEL_12;
                    }
                    ++count;
                }
            }
        }
    LABEL_12:
        // drop the reference taken above; free the child when it was the last one
        if (child) {
            if (_InterlockedExchangeAdd((volatile long*)&child->_refCount, -1) == 1)
                child->DeleteThis();
        }
    }
    return count;  // src: GUESS (low)
}
