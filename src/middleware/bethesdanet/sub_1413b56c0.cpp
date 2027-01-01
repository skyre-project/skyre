// name: bnet::LogUserEvent::`scalar deleting destructor'  // src: GUESS (confidence: low) (ctor/dtor-style teardown of a 0x170-byte object (vtables, member dtors, optional delete when flags&1))
// sub_1413b56c0: ctor/dtor-style teardown of a 0x170-byte object (vtables, member dtors, optional delete when flags&1).
#include "types/Struct_14130a390.h"
#include "global_names.h"
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" char DAT_141b055b0[];
extern "C" char DAT_141b05600[];
extern "C" char DAT_141b05610[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void* sub_1413b56c0(void* self, unsigned flags) noexcept {
    Struct_14130a390* p = (Struct_14130a390*)self;
    try {
        p->unk00 = DAT_141b055b0;
        p->unk18 = DAT_141b05600;
        p->unk120 = DAT_141b05610;
        bnet_Subscription_Detach((char*)&p->unk120);
        void (*f)(void*) = *(void (**)(void*))(&p->releaseFunction);
        if (f)
            f(p->releaseArgument);
        p->releaseArgument = 0;
        p->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
        bnet_Subscription_Detach((char*)&p->unk120);
        CRT_EHVectorDestructorIterator(&p->jobBuffers, 0x18, 2, (void (*)(void*))std_vector_dtor_0a340);
        p->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)p);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x170);
    } catch (...) {
        throw;
    }
    return self;
}
