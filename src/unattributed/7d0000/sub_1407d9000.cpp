// name: AnimationObjects::DestroyEntries  // src: GUESS (confidence: medium) (For count 0x28-byte entries detaches the node from the scene and drops both references, before callers remove them)
#include "types/ShadowSceneNode.h"
#include "polymorphic_object.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407d9000_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407d9000_table_el {
    unsigned char _pad_0[0x10];
    unsigned char node[0x18];  // 10  src: GUESS (low)
};
}
struct ShadowSceneNode;

extern "C" ShadowSceneNode* DAT_1420d68b0;

namespace {
__forceinline void release_ref(volatile long* refcount /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd(refcount + 2, -1) == 1)
        ((NiRefObject*)refcount)->DeleteThis();
}
}

// Releases and clears the refcounted pointers held in each 0x28-byte entry of a table.
extern "C" void sub_1407d9000(s64* table /* src: GUESS (medium) */,
                              unsigned int index /* src: GUESS (medium) */,
                              unsigned int count /* src: GUESS (medium) */) {
    if (!count)
        return;
    volatile long** entry = (volatile long**)&((Struct_1407d9000_table_el*)(*table))[index].node[0];  // src: GUESS (medium)
    unsigned int remaining = count;  // src: GUESS (high)
    do {
        if (entry[0]) {
            g_pMainShadowSceneNode->RemoveObject((NiNode*)entry[0], true, true);
            NiAVObject* obj = (NiAVObject*)entry[0];  // src: GUESS (medium)
            NiNode* sub = obj->parent;  // src: GUESS (low)
            if (sub)
                sub->DetachChild2(obj);
            volatile long* owned = entry[0];  // src: GUESS (medium)
            if (owned) {
                entry[0] = nullptr;
                release_ref(owned);
            }
        }
        volatile long* second = entry[1];  // src: GUESS (medium)
        if (second) {
            if (_InterlockedExchangeAdd(second + 2, -1) == 1)
                ((PolymorphicObject*)second)->DeletingDtor(1);
        }
        volatile long* current = entry[0];  // src: GUESS (medium)
        if (current)
            release_ref(current);
        entry += 5;
        --remaining;
    } while (remaining);
}
