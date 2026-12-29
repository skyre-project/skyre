// name: bnet::UserProcessor::UserProcessor  // src: FO4_PDB (confidence: medium) (runs session refresh and heartbeat of one user, with the timers at +0x178)
// Constructs an operation that waits for two others and knows its session by a weak pointer. The session is passed by value and released here.
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "global_names.h"  // global names

struct Section {
    char bytes[0x40];  // begins with a critical section
};
struct SessionOperation {
    const void* vtbl;                   // 000
    char unk008[0x10];                  // 008
    const void* vtbl018;                // 018  of the second base class
    char unk020[0xC0];                  // 020
    char lock0e0[8];                    // 0e0
    const void* vtbl0e8;                // 0e8  of a part
    int unk0f0;                         // 0f0
    int pad0f4;                         // 0f4
    Section sections[2];                // 0f8
    const void* vtbl178;                // 178  of the part that a proxy points to
    bnet::LinkNode link;                // 180
    const void* vtbl198;                // 198  of the third base class
    msvc::SharedPointer session;        // 1a0  a weak pointer
    bool unk1b0[2];                     // 1b0
    char pad1b2[6];                     // 1b2
    bnet::AsyncOperationProxy unk1b8;   // 1b8
    bnet::AsyncOperationProxy unk1e0;   // 1e0
    char lock208[8];                    // 208
    bool unk210;                        // 210
    char pad211[7];                     // 211
    void* unk218;                       // 218
    void* unk220;                       // 220
    bool unk228;                        // 228
    char pad229[7];                     // 229
};
static_assert(offsetof(SessionOperation, sections) == 0xF8 && offsetof(SessionOperation, link) == 0x180, "SessionOperation layout");
static_assert(offsetof(SessionOperation, unk1b8) == 0x1B8 && offsetof(SessionOperation, lock208) == 0x208, "SessionOperation layout");
static_assert(sizeof(SessionOperation) == 0x230 && sizeof(bnet::LinkOwner) == 0x38, "SessionOperation layout");

// The vtables of the classes in the order of their constructors
extern "C" char DAT_141ae6418[];
extern "C" char DAT_141ae6468[];
extern "C" char DAT_141ae64a8[];
extern "C" char DAT_141ae64f8[];
extern "C" char DAT_141ae6478[];
extern "C" char DAT_141ae6538[];
extern "C" char DAT_141ae6588[];
extern "C" char DAT_141afdf70[];
extern "C" char DAT_141ae87c8[];  // LinkOwner
extern "C" char DAT_141afdfe8[];
extern "C" char DAT_141afdff0[];  // SessionOperation, one per base class
extern "C" char DAT_141afe040[];
extern "C" char DAT_141afe050[];
extern "C" char DAT_141afe090[];

extern "C" volatile long long DAT_143351408;  // how many objects of the third base class there are
extern "C" void* bnet_TaskList_ctor(SessionOperation* self);  // 141382570: constructor of the base class
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0: InitializeSRWLock
extern "C" void* bnet_JobShard_ctor_f9660(void* section);  // 1412f9660: constructor
extern "C" void bnet_JobShard_dtor_f9f20(void* section);  // 1412f9f20: destructor
extern "C" void* bnet_CriticalSection_ctor(void* lock);  // 1412ed460: InitializeCriticalSection
extern "C" msvc::SharedPointer* std_weak_ptr_ctor(msvc::SharedPointer* self, msvc::SharedPointer* shared);  // 141413240: weak_ptr(shared_ptr), takes over the share
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570: constructor: no operation
extern "C" void EHVectorConstructorIterator(void* array, size_t size, size_t count, void* (*construct)(void* item), void (*destroy)(void* item));  // 1415a7fc4: constructs an array

static __forceinline bnet::LinkOwner* NewLinkOwner() {
    bnet::LinkOwner* owner = (bnet::LinkOwner*)g_bnet_ModDetails_dtor_pItem(sizeof(bnet::LinkOwner));
    owner->uses = 1;
    owner->vtbl = (const bnet::LinkOwner::Vtbl*)bnet_impl_SharedMutex_vftable;
    bnet_CriticalSection_ctor(owner->lock);
    return owner;
}

static __forceinline void ConstructBases(SessionOperation* self) {
    bnet_TaskList_ctor(self);
    self->vtbl = bnet_implComposite_ThreadSafe_vftable;
    self->vtbl018 = bnet_implComposite_ThreadSafe_vftable_for_IJobCollection;
    bnet_SharedMutex_ctor(self->lock0e0);
    self->vtbl = bnet_Composite_ThreadSafe_vftable;
    self->vtbl018 = bnet_Composite_ThreadSafe_vftable_for_IJobCollection;
    self->vtbl0e8 = bnet_ProducerConsumerQueue_Job_ThreadSafe_vftable;
    self->unk0f0 = 0;
    EHVectorConstructorIterator(self->sections, sizeof(Section), 2, bnet_JobShard_ctor_f9660, bnet_JobShard_dtor_f9f20);
    self->vtbl = DAT_141ae6538;
    self->vtbl018 = DAT_141ae6588;
    self->vtbl178 = bnet_UserTimers_Base_vftable;
    self->link.target = nullptr;
    self->link.owner = NewLinkOwner();
    self->link.linkedBy = nullptr;
    self->vtbl198 = bnet_UserProcessor_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_UserProcessorCount, 1);
}

extern "C" SessionOperation* sub_141386490(SessionOperation* self, msvc::SharedPointer* session) {
    ConstructBases(self);
    self->vtbl = bnet_UserProcessor_vftable;
    self->vtbl018 = bnet_UserProcessor_vftable_for_IJobCollection;
    self->vtbl178 = bnet_UserProcessor_vftable_for_UserTimers;
    self->vtbl198 = bnet_UserProcessor_vftable_for_CounterBase;
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    std_weak_ptr_ctor(&self->session, &share);
    self->unk1b0[0] = false;
    self->unk1b0[1] = false;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&self->unk1b8);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&self->unk1e0);
    bnet_SharedMutex_ctor(self->lock208);
    self->unk210 = false;
    self->unk218 = nullptr;
    self->unk220 = nullptr;
    self->unk228 = false;
    if (session->count)
        session->count->Release();
    return self;
}
