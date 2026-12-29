// name: SessionOperation::SessionOperation  // src: GUESS (confidence: medium) (calls the base classes' constructors in turn and makes the callback that stays with the operation)
// Makes an operation for a session with a callback of its own, which keeps a share of the session and the caller's callback. The caller's
// callback is taken over.
#include "bnet_b_async_operation.h"
#include "bnet_callback.h"
#include "bnet_shared_operation.h"
#include "global_names.h"  // global names

struct Optional18 {  // an optional value that needs a destructor
    char unk00[0x18];  // 00
};
using OwnCallback = bnet::Callback<bnet::VoidAnswer>;
static_assert(sizeof(OwnCallback) == 0x4C8, "OwnCallback size");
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
    bnet::OwnedPointer callback;        // 148
    void* unk158;                       // 158
    float progress;                     // 160
    float stepWeight;                   // 164
};
static_assert(offsetof(SessionOperation, async) == 0x120, "SessionOperation layout");
static_assert(sizeof(SessionOperation) == 0x168, "SessionOperation layout");
struct CallerCallable {  // what the operation's callback calls
    const void* vtbl;                   // 00
    bnet::SharedOperation operation;    // 08
    bnet::OwnedPointer callback;        // 30
};
static_assert(sizeof(CallerCallable) == 0x40, "CallerCallable layout");

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570: the base class's constructor
extern "C" void EHVectorConstructorIterator(void* array, size_t itemSize, size_t count, void* (*construct)(void* item), void (*destroy)(void* item));  // 1415a7fc4: `eh vector constructor iterator'
extern "C" void* std_vector_ctor_09fe0(void* self);  // 141309fe0: constructor
extern "C" void std_vector_dtor_0a340(void* self);  // 14130a340: destructor
extern "C" void* bnet_Operation_Operation_Copy(bnet::SharedOperation* self, const bnet::SharedOperation* other);  // 14130c790: copy constructor
extern "C" void bnet_Operation_dtor_03f90(bnet::SharedOperation* self);  // 141303f90: destructor
extern "C" void SessionOperation_Start(SessionOperation* self, const bnet::SharedOperation* operation);  // 1413b46d0: starts the first steps
extern "C" void bnet_DestroyObject_b46c0(void* callable);  // 1413b46c0: destroys the callable
extern "C" void bnet_DeleteObject_b2fe0(void* callback);  // 1413b2fe0: deletes the callback
extern "C" char DAT_141ae8860[];  // vtables of the base classes ...
extern "C" char DAT_141ae88b0[];
extern "C" char DAT_141ae88c0[];
extern "C" char DAT_141ae8910[];
extern "C" char DAT_141b05260[];  // ... and of the class
extern "C" char DAT_141b052b0[];
extern "C" char DAT_141b052c0[];
extern "C" char DAT_141ae8830[];  // vtable of the pair
extern "C" char DAT_141b05310[];  // vtables of the callback's base class and class
extern "C" char DAT_141b05328[];
extern "C" char DAT_141b053b0[];  // the same of the callable
extern "C" char DAT_141b053c8[];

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

struct Captured {
    bnet::SharedOperation operation;
    bnet::OwnedPointer callback;

    __forceinline Captured(const bnet::SharedOperation* other, bnet::OwnedPointer* callerCallback) {
        bnet_Operation_Operation_Copy(&operation, other);
        callback = *callerCallback;
        *callerCallback = {};
    }
    __forceinline ~Captured() { bnet_Operation_dtor_03f90(&operation); }  // the callback has moved on
};

static __forceinline OwnCallback* MakeCallback(Captured* captured) {
    OwnCallback* self = (OwnCallback*)g_bnet_ModDetails_dtor_pItem(sizeof(OwnCallback));
    self->vtbl = DAT_141b05310;
    CallerCallable* callable = (CallerCallable*)self->callableBuffer;
    callable->vtbl = DAT_141b053b0;
    bnet_Operation_Operation_Copy(&callable->operation, &captured->operation);
    callable->callback = captured->callback;
    callable->vtbl = DAT_141b053c8;
    self->callable.object = callable;
    self->callable.deleter = bnet_DestroyObject_b46c0;
    self->params.operationId = ~0ull;
    self->params.error = 0;
    bnet::ClearResponse(&self->params.response);
    self->params.userData = nullptr;
    self->hasAnswer = false;
    self->vtbl = DAT_141b05328;
    return self;
}

extern "C" SessionOperation* sub_1413b36a0(SessionOperation* self, const bnet::SharedOperation* operation, void* const* unk158, bnet::OwnedPointer* callback) {
    ConstructBases(self);
    self->vtbl = DAT_141b05260;
    self->secondVtbl = DAT_141b052b0;
    self->async.vtbl = DAT_141b052c0;
    self->callback = {};
    self->unk158 = *unk158;
    self->progress = 0.0f;
    self->stepWeight = 0.0f;

    Captured captured(operation, callback);
    OwnCallback* ownCallback = MakeCallback(&captured);
    ownCallback->params.operationId = (unsigned long long)self->async.id;
    self->callback.object = ownCallback;
    self->callback.deleter = bnet_DeleteObject_b2fe0;
    SessionOperation_Start(self, operation);
    return self;
}
