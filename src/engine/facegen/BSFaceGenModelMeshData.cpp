// BSFaceGenModelMeshData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenModelMeshData.h
#include "types/BSFaceGenModelMeshData.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names
namespace {
// Struct_140434e90_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434e90_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int queueGeneration;                         // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_140434e90_manager) == 0x22C, "Struct_140434e90_manager layout");
}
namespace {
// Struct_140434e90_stateRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434e90_stateRef {
    unsigned char _pad_0[0xC];
    int state;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140434e90_stateRef) == 0x10, "Struct_140434e90_stateRef layout");
}
namespace {
}
extern "C" char* DAT_1431e1180;
extern "C" void BSResource_EntryQueue_Push_2ee60(void*, void*, unsigned int);  // 14042ee60

// sub_140434e90  name: BSFaceGenModelMeshData::~BSFaceGenModelMeshData  // src: FO4_PDB (order: between 140434e70 and 140434f80; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 177, here 221)
// sub_140434e90 -- drop three held refs; the one at +0x18 is moved through its state machine (0x30000001 -> 0x40000000 queues it)
void BSFaceGenModelMeshData::Destruct_140434e90() {
    SKD_FN(140434e90);
    BSFaceGenModelMeshData* self = this;
    char* heldRef = (char*)self->charGenMorphs;  // src: GUESS (medium) held ref at +0x20
    if (heldRef) RelRef8(heldRef);
    Struct_140434e90_manager* manager = (Struct_140434e90_manager*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (medium) global manager used for the queue call
    Struct_140434e90_stateRef* stateRef = (Struct_140434e90_stateRef*)self->tri;  // src: GUESS (medium) ref whose +0xc word is a state field
    if (stateRef) {
        int state = stateRef->state;  // src: GUESS (medium) current state word
        for (;;) {
            if (state == 0x30000001) {
                // claim the entry: 0x30000001 -> 0x40000000 and queue it
                int observed = _InterlockedCompareExchange((volatile long*)&stateRef->state, 0x40000000, 0x30000001);  // src: GUESS (medium) value seen by the CAS
                if (observed == 0x30000001) {
                    BSResource_EntryQueue_Push_2ee60(&manager->releaseQueue, stateRef, manager->queueGeneration + 1);
                    break;
                }
                state = observed;
                continue;
            }
            // release one count from the state word
            int observed = _InterlockedCompareExchange((volatile long*)&stateRef->state, state - 1, state);  // src: GUESS (medium) value seen by the CAS
            if (observed == state) break;
            state = observed;
        }
    }
    heldRef = (char*)self->model;
    if (heldRef) RelRef8(heldRef);
    heldRef = (char*)self->modelRoot;
    if (heldRef) RelRef8(heldRef);
}
