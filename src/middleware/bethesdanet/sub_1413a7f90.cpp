// name: SessionOperation::SessionOperation  // src: GUESS (confidence: medium) (calls the base classes' constructors in turn, then shares the session and keeps its own argument)
// Makes an operation that works for a session. The session is passed by value and released here.
#include "bnet_b_async_operation.h"
#include "bnet_shared_ptr.h"
#include "global_names.h"

namespace {
// Struct_1413a7f90_requests: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a7f90_requests {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413a7f90_requests) == 0x10, "Struct_1413a7f90_requests layout");
}

struct Optional18 {  // an optional value that needs a destructor
    char unk00[0x18];  // 00
};
struct Library {
    char unk0000[0x1A70];               // 0000
    char* requests;                     // 1A70  an object with the queue of the requests behind its first field
};
struct SessionOperation {
    const void* vtbl;                   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0xC0];                  // 020
    const void* pairVtbl;               // 0E0
    int unk0E8;                         // 0E8
    int pad0EC;                         // 0EC
    Optional18 unk0F0[2];               // 0F0
    bnet::AsyncOperation async;         // 120
    float progress;                     // 148
    float stepWeight;                   // 14C
    char lock[8];                       // 150  a reader-writer lock
    char session[0x28];                 // 158  the part that shares the session
    void* requests;                     // 180
    void* unk188;                       // 188
};
static_assert(offsetof(SessionOperation, async) == 0x120, "SessionOperation layout");
static_assert(offsetof(SessionOperation, unk188) == 0x188, "SessionOperation layout");

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570: the base class's constructor
extern "C" void EHVectorConstructorIterator(void* array, size_t itemSize, size_t count, void* (*construct)(void* item), void (*destroy)(void* item));  // 1415a7fc4: `eh vector constructor iterator'
extern "C" void* std_vector_ctor_09fe0(void* self);  // 141309fe0: constructor
extern "C" void std_vector_dtor_0a340(void* self);  // 14130a340: destructor
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0: InitializeSRWLock
extern "C" void* bnet_Operation_ctor(void* self, msvc::SharedPointer* session);  // 141303b60: shares the session; releases the parameter
extern "C" Library* bnet_GetGlobalContext();  // 1412fc5f0: the only one
extern "C" char DAT_141ae8860[];  // vtables of the base classes ...
extern "C" char DAT_141ae88b0[];
extern "C" char DAT_141ae88c0[];
extern "C" char DAT_141ae8910[];
extern "C" char DAT_141b033a8[];  // ... and of the class
extern "C" char DAT_141b033f8[];
extern "C" char DAT_141b03408[];
extern "C" char DAT_141ae8830[];  // vtable of the pair

static __forceinline void ConstructBases(SessionOperation* self) {
    bnet_TaskList_ctor(self);
    self->vtbl = bnet_Composite_NonThreadSafe_vftable;
    self->secondVtbl = bnet_Composite_NonThreadSafe_vftable_for_IJobCollection;
    self->pairVtbl = bnet_ProducerConsumerQueue_Job_NonThreadSafe_vftable;
    self->unk0E8 = 0;
    EHVectorConstructorIterator(self->unk0F0, sizeof(self->unk0F0[0]), 2, std_vector_ctor_09fe0, std_vector_dtor_0a340);
    self->vtbl = bnet_Sequence_NonThreadSafe_vftable;
    self->secondVtbl = bnet_Sequence_NonThreadSafe_vftable_for_IJobCollection;
    bnet::Construct(&self->async);
}

extern "C" SessionOperation* sub_1413a7f90(SessionOperation* self, msvc::SharedPointer* session, void* unk188) {
    ConstructBases(self);
    self->vtbl = DAT_141b033a8;
    self->secondVtbl = DAT_141b033f8;
    self->async.vtbl = DAT_141b03408;
    self->progress = 0.0f;
    self->stepWeight = 1.0f;
    bnet_SharedMutex_ctor(self->lock);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    bnet_Operation_ctor(self->session, &share);
    Struct_1413a7f90_requests* requests = (Struct_1413a7f90_requests*)bnet_GetGlobalContext()->requests;
    self->requests = requests ? (char*)&requests->unk08 : nullptr;
    self->unk188 = unk188;
    if (session->count)
        session->count->Release();
    return self;
}
