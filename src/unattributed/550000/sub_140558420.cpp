// name: ReleaseGlobalSharedNode  // src: GUESS (confidence: low) (clears global DAT_143204868 after releasing its child and refcounted object at +0x10)
// sub_140558420: release the global shared node (drop child, release refcounted object, clear global).
#include "types/Struct_140152b50.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140558420_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140558420_node {
    unsigned char _pad_0[0x8];
    void* modelEntry;                        // 08  src: GUESS (medium)
    void* heldRef;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140558420_node) == 0x18, "Struct_140558420_node layout");
}

extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" char* DAT_143204868;

extern "C" void sub_140558420(void) {
    Struct_140558420_node* node = (Struct_140558420_node*)g_ShakeData_ctor_ptr;  // src: GUESS (medium) global shared node
    if (node) {
        Struct_140152b50* child = (Struct_140152b50*)node->modelEntry;  // src: GUESS (medium) child pointer at +0x8
        if (child) {
            node->modelEntry = 0;
            BSModelDB_ReleaseEntry(child);
        }
        NiRefObject* refObj = (NiRefObject*)node->heldRef;  // src: GUESS (medium) refcounted object at +0x10
        if (refObj) {
            // refcount at +8; free via vtable slot 1 when it drops to zero
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        BSModelDB_ReleaseEntry(node->modelEntry);
        g_ShakeData_ctor_ptr = 0;
    }
}
