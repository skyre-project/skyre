// name: `scalar deleting destructor'  // src: GUESS (confidence: high) (detaches the listener, destroys the members in reverse order; bit 0 of the flags frees the object's 0x1A8 bytes)
// Destroys an operation that listens to a web socket, and frees it if the flags say so.
#include "bnet_shared_ptr.h"
#include "global_names.h"

struct Listener {  // an object that its sender points to, through a link that both share
    const void* vtbl;                   // 00
    void* unk08[3];                     // 08
};
struct Operation {
    const void* vtbl;                   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0xC8];                  // 020
    const void* memberVtbl;             // 0E8
    void* unk0F0;                       // 0F0
    char queues[2][0x40];               // 0F8
    Listener listener;                  // 178
    msvc::SharedPointer session;        // 198
};
static_assert(offsetof(Operation, session) == 0x198, "Operation layout");
static_assert(sizeof(Operation) == 0x1A8, "Operation size");

extern "C" void sub_141465ce0(Listener* self);  // takes the listener away from its sender
extern "C" void bnet_JobShard_dtor_f9f20(void* queue);  // 1412f9f20: destroys a queue
extern "C" void bnet_TaskList_dtor(void* self);  // 1413825b0: the base class's destructor
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t itemSize, size_t count, void (*destroy)(void* item));  // 1415a7e5c: `eh vector destructor iterator'
extern "C" void operator_delete_sized(void* memory, size_t size);  // 1415a743c: operator delete
extern "C" char DAT_141b1ccc8[];  // vtables of the class
extern "C" char DAT_141b1cd18[];
extern "C" char DAT_141b1cd28[];
extern "C" char DAT_141b1cc50[];  // vtables of the listener's base classes
extern "C" char DAT_141b1cc40[];
extern "C" char DAT_141ae63e8[];  // vtable of a member's base class

extern "C" Operation* sub_141463a00(Operation* self, unsigned int flags) {
    self->vtbl = bnet_SocketTask_vftable;
    self->secondVtbl = bnet_SocketTask_vftable_for_IJobCollection;
    self->listener.vtbl = bnet_SocketTask_vftable_for_AsyncOperationHost;
    sub_141465ce0(&self->listener);
    if (self->session.count)
        self->session.count->Release();
    self->listener.vtbl = bnet_AsyncOperationHost_vftable;
    sub_141465ce0(&self->listener);
    self->listener.vtbl = bnet_AsyncOperationHost_Base_vftable;
    CRT_EHVectorDestructorIterator(self->queues, sizeof(self->queues[0]), 2, bnet_JobShard_dtor_f9f20);
    self->memberVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
    if (flags & 1)
        operator_delete_sized(self, sizeof(*self));
    return self;
}
