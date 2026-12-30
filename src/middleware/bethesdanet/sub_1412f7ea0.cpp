// name: bnet::DeleteNetwork  // src: GUESS (confidence: low) (owner teardown; releases hooked object at +0xd9d0, runs member dtors/vptr stores, final hook call)
// sub_1412f7ea0: owner teardown; releases hooked object at +0xd9d0, runs member dtors/vptr stores, final hook call.
#include "global_names.h"  // global names

namespace {
// Struct_1412f7ea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f7ea0_self {
    unsigned char _pad_0[0xB7C0];
    unsigned char primaryTasks[0xE8];        // B7C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unkB8A8;                      // B8A8
    unsigned char _pad_B8B0[0x8];
    unsigned char primaryShards[0x80];        // B8B8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char primaryThread[0x13D0];      // B938  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char items[0xB20];       // CD08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryTasks[0xE8];        // D828  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* iProducerConsumerQueueJobVtbl;                      // D910  src: GUESS (medium)
    unsigned char _pad_D918[0x8];
    unsigned char secondaryShards[0x80];        // D920  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondaryThread[0x30];        // D9A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* buffer;                      // D9D0  src: GUESS (low)
    void* bufferEnd;                      // D9D8  src: GUESS (medium)
    void* bufferCapacityEnd;                      // D9E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f7ea0_self) == 0xD9E8, "Struct_1412f7ea0_self layout");
}
extern "C" char DAT_141ae63e8[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void Thread_dtor(void* p);  // 141385630
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void bnet_FixedVector_dtor_f99b0(void* p);  // 1412f99b0
extern "C" void* bnet_Network_dtor(void* p);  // 141346800

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412f7ea0(Struct_1412f7ea0_self* self) {
    void* result = nullptr;
    if (self) {
        void* buffer = self->buffer;
        if (buffer) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(buffer);
            self->buffer = nullptr;
            self->bufferEnd = nullptr;
            self->bufferCapacityEnd = nullptr;
        }
        Thread_dtor(&self->secondaryThread);
        CRT_EHVectorDestructorIterator(&self->secondaryShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
        self->iProducerConsumerQueueJobVtbl = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)&self->secondaryTasks);
        bnet_FixedVector_dtor_f99b0(&self->items);
        Thread_dtor(&self->primaryThread);
        CRT_EHVectorDestructorIterator(&self->primaryShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
        self->unkB8A8 = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)&self->primaryTasks);
        result = bnet_Network_dtor(self);
        if (g_bnet_ModDetails_dtor_pItem) {
            result = g_bnet_ModDetails_dtor_ptr;
            if (g_bnet_ModDetails_dtor_ptr)
                return ((void* (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
    return result;
}
