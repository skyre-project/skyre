// name: bnet::SocketTask::~SocketTask  // src: GUESS (confidence: medium) (sets the vtables 141b1ccc8, 141b1cd18 and 141b1cd28 and destroys the task's members)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_1414626a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414626a0_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC8];
    void* jobQueue;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    unsigned char jobShards[0x80];          // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* operationHost;                       // 178  src: GUESS (medium)
    unsigned char _pad_180[0x20];
    void* controlBlock;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414626a0_a1) == 0x1A8, "Struct_1414626a0_a1 layout");
}
// sub_1414626a0: derived-class destructor body (vtable resets, refcount release at +0x1a0, 2-element array dtor at +0xf8, base dtor tail call)
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void sub_141465ce0(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20
extern "C" char DAT_141b1ccc8[];
extern "C" char DAT_141b1cd18[];
extern "C" char DAT_141b1cd28[];
extern "C" char DAT_141b1cc50[];
extern "C" char DAT_141b1cc40[];
extern "C" char DAT_141ae63e8[];

extern "C" void sub_1414626a0(Struct_1414626a0_a1* socketTask) {
    try {
        socketTask->vtbl = bnet_SocketTask_vftable;
        socketTask->jobCollectionVtable = bnet_SocketTask_vftable_for_IJobCollection;
        socketTask->operationHost = bnet_SocketTask_vftable_for_AsyncOperationHost;
        sub_141465ce0(&socketTask->operationHost);
        volatile long* unk1A0 = (volatile long*)socketTask->controlBlock;
        if (unk1A0) {
            if (_InterlockedExchangeAdd(unk1A0 + 2, -1) == 1) {
                void** vt = *(void***)unk1A0;
                ((void (*)(void*))vt[0])((void*)unk1A0);
                if (_InterlockedExchangeAdd(unk1A0 + 3, -1) == 1) {
                    vt = *(void***)unk1A0;
                    ((void (*)(void*))vt[1])((void*)unk1A0);
                }
            }
        }
        socketTask->operationHost = bnet_AsyncOperationHost_vftable;
        sub_141465ce0(&socketTask->operationHost);
        socketTask->operationHost = bnet_AsyncOperationHost_Base_vftable;
        CRT_EHVectorDestructorIterator(&socketTask->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
        socketTask->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)socketTask);
    } catch (...) {
        throw;
    }
}
