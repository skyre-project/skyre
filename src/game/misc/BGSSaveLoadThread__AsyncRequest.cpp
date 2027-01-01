// BGSSaveLoadThread__AsyncRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadThread__AsyncRequest.h
#include "types/BGSSaveLoadThread__AsyncRequest.h"
#include "types/BGSSaveLoadManager.h"
#include "second_base.h"
struct BGSSaveLoadManager;

// sub_14062dc90  name: BGSSaveLoadThread::AsyncRequest::~AsyncRequest  // src: FO4_PDB (order: between 14062c3f0 and 14062e600; same size, no other candidate close; FO4 size 9, here 9)
// Adjustor thunk for BGSSaveLoadManager scalar deleting destructor (+0x10)
BGSSaveLoadManager* BGSSaveLoadThread__AsyncRequest::Destruct_14062dc90(unsigned int flags) {
    SKD_FN(14062dc90);
    const WholeObject<BGSSaveLoadManager, 0x10> self(this);  // called through the part at 10
    return self->DeletingDtor(flags);
}
