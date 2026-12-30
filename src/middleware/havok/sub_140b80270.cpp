// name: hkpWorldOperationQueue::queueBodyOperation  // src: HAVOK_SDK (between matched neighbours of the same object 0.827, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorldOperationQueue::queueBodyOperation(hkpEntity *,hkpBodyOperation *,int,hkpBodyOperation::ExecutionState))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b80270: bump counter, grow record array if full, append 0x18-byte record, release two objects, tail-call sub_140aa2b50
#include "types/hkpWorld.h"
#include "types/hkpEntity.h"
#include "types/hkpBodyOperation.h"
#include "types/hkpWorldOperationQueue.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b80270_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b80270_v10 {
    void* breakingBody;                        // 00  src: GUESS (low)
    void* operation;                        // 08  src: GUESS (low)
    int priority;                          // 10  src: GUESS (low)
    int hint;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140b80270_v10) == 0x18, "Struct_140b80270_v10 layout");
}
extern "C" void hkReferencedObject_lockAll();  // 140aa2af0
extern "C" void hkReferencedObject_unlockAll(void);  // 140aa2b50
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" void sub_140b80270(hkpWorldOperationQueue* self, hkpEntity* breakingBody, hkpBodyOperation* operation, int priority, int hint) {
    hkReferencedObject_lockAll();
    ++self->world->pendingBodyOperationsCount;
    if (self->pendingBodyOperations.size == (self->pendingBodyOperations.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)&self->pendingBodyOperations.data, 0x18);
    long long size = self->pendingBodyOperations.size;
    Struct_140b80270_v10* newOperation = &((Struct_140b80270_v10*)self->pendingBodyOperations.data)[size];
    self->pendingBodyOperations.size = (int)size + 1;
    newOperation->hint = hint;
    newOperation->breakingBody = breakingBody;
    newOperation->operation = operation;
    newOperation->priority = priority;
    breakingBody->AddReference();
    hkReferencedObject_AddReference((char*)operation);
    hkReferencedObject_unlockAll();
}
