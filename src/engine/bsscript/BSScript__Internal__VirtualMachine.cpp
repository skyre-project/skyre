// BSScript__Internal__VirtualMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__VirtualMachine.h
#include "types/BSTEventSource.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__SimpleAllocMemoryPagePolicy.h"
#include "types/SkyrimScript__Logger.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414af8d0_a0: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1414af8d0_a0 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
};
}

namespace {
// Struct_1414af8d0_linker: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414af8d0_linker {
    unsigned char _pad_0[0x8];
    void* vm;                        // 08  src: GUESS (low) (field of BSScript__LinkerProcessor)
};
static_assert(sizeof(Struct_1414af8d0_linker) == 0x10, "Struct_1414af8d0_linker layout");
}

struct BSScript__LinkerProcessor;
struct SkyrimScript__Logger;

extern "C" char vtbl_141b23518[];
extern "C" char vtbl_141b21cd0[];
extern "C" char vtbl_141b23440[];
extern "C" char vtbl_141b23500[];
extern "C" char vtbl_141b299e8[];
extern "C" char vtbl_141b29ba0[];
extern "C" char vtbl_141b29c00[];
extern "C" char vtbl_141b29cc0[];
extern "C" char vtbl_141b29878[];
extern "C" char vtbl_141b298f8[];
extern "C" char vtbl_141b299a8[];
extern "C" char DAT_1420d660c[];
extern "C" char DAT_1420d6608[];
extern "C" char DAT_1420d6604[];
extern "C" char DAT_1420d6600[];
extern "C" char DAT_1420d65fc[];
extern "C" char DAT_1420d65f8[];
extern "C" char DAT_1420d65f4[];
extern "C" char DAT_1417e16e8[];
extern "C" char* BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* alloc, unsigned int cap, unsigned int elem);  // 140ce09f0
extern "C" BSScript__LinkerProcessor* BSScript_LinkerProcessor_ctor(void* out, SkyrimScript__Logger* owner, void* tbl);  // 1414de350
extern "C" void* sub_1414aafc0(void* p, int flag);
extern "C" char* sub_1414aa4e0(void* p);
extern "C" char* sub_1414ac6b0(void* p);
extern "C" char* BSScript_Internal_ReadableTypeTable_ctor(void* p);  // 1414ab950
extern "C" void EHVectorConstructorIterator(void* base, unsigned long long size, unsigned long long, void* ctor, void* dtor);  // 1415a7fc4
extern "C" char* sub_1414c6590(char* a);
extern "C" void EmptyFunction_c72b0();  // 1414c72b0
#define Q(off, v) (*(unsigned long long*)(self + (off)) = (unsigned long long)(v))
#define Dw(off, v) (*(unsigned*)(self + (off)) = (unsigned)(v))
#define W(off, v) (*(unsigned short*)(self + (off)) = (unsigned short)(v))
#define B(off, v) (*(unsigned char*)(self + (off)) = (unsigned char)(v))
#define PAIR(off) do { BSTArrayHeapAllocator_ctor(self + (off)); BSTArrayBase_ctor((unsigned*)(self + (off) + 0x10)); } while (0)

namespace {

// A table that is empty: no entries, and the mark of its own kind for the end of a chain.
__forceinline void Construct(clib::BSTScatterTable& table, void* endMark) {
    table.capacity = 0;
    table.free = 0;
    table.good = 0;
    table.sentinel = endMark;
    table.entries = nullptr;
}
template <class T>
__forceinline void Construct(clib::BSTArray<T>& array) {
    BSTArrayHeapAllocator_ctor(&array);
    BSTArrayBase_ctor((unsigned*)&array.size);
}
__forceinline void Construct(clib::BSSpinLock& lock) { *(unsigned long long*)&lock = 0; }

struct AllocatorFunctor {  // BSTArrayAllocatorFunctor
    const void* vtable;
    void* array;
    __forceinline explicit AllocatorFunctor(void* itsArray) : vtable(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), array(itsArray) {}
    __forceinline ~AllocatorFunctor() { vtable = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable; }
};

struct FunctionMessage {
    unsigned char unk00[0x18];
    FunctionMessage* next;  // 18  the next free one
};
struct MessagePool {  // BSTStaticFreeList<FunctionMessage, 1024>
    const void* vtable;
    volatile long lock;
    unsigned _pad_C;
    FunctionMessage* free;           // 10
    FunctionMessage messages[1024];  // 18
};
static_assert(sizeof(MessagePool) == 0x8018, "function message pool layout");

// All messages are free, in a row.
__forceinline void Construct(MessagePool* pool) {
    pool->lock = 0;
    pool->free = nullptr;
    pool->vtable = vtbl_141b29878;
    EHVectorConstructorIterator(pool->messages, sizeof(FunctionMessage), 1024, (void*)sub_1414c6590, (void*)EmptyFunction_c72b0);
    pool->free = pool->messages;
    while (_InterlockedCompareExchange(&pool->lock, 1, 0)) {}
    _mm_mfence();
    FunctionMessage* message = pool->messages;
    for (int left = 1023; left; --left, ++message) message->next = message + 1;
    message->next = nullptr;
    _mm_mfence();
    _InterlockedCompareExchange(&pool->lock, 0, 1);
}

struct SuspendQueue {  // BSTCommonStaticMessageQueue<SuspendedStack, 128>
    const void* vtable;
    unsigned lock;
    unsigned _pad_C;
    unsigned char messages[0x800];  // 010
    unsigned long long unk810;      // 810
    unsigned unk818;                // 818
};
__forceinline SuspendQueue* Construct(void* memory) {
    SuspendQueue* const queue = (SuspendQueue*)memory;
    queue->lock = 0;
    queue->vtable = vtbl_141b299a8;
    queue->unk810 = 0;
    queue->unk818 = 0;
    return queue;
}

struct BindPolicy {  // ObjectBindPolicy
    void* vtable;
    void* vm;             // 08
    void* bindInterface;  // 10
};

}  // namespace

// sub_1414af8d0  name: BSScript::Internal::VirtualMachine::VirtualMachine  // src: LE_MAP (??0VirtualMachine@Internal@BSScript@@QAE@AAVErrorLogger@2@AAUIMemoryPagePolicy@2@AAUIObjectHandlePolicy@2@AAVObjectBindPolicy@2@AAVIFreezeQuery@2@AAVIStackCallbackSaveInterface@2@PAVIProfilePolicy@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// The machine that runs the scripts: remembers what the game gives it, and sets up its tables and queues, all empty.
// locals: src: GUESS (confidence: high) (named from their use)
BSScript__Internal__VirtualMachine* BSScript__Internal__VirtualMachine::VirtualMachine(SkyrimScript__Logger* logger /* src: COMMONLIB for all */,
    BSScript__SimpleAllocMemoryPagePolicy* pagePolicy, SkyrimScript__HandlePolicy* itsHandlePolicy, long long bindPolicy, long long itsFreezeQuery,
    long long saveInterface, long long itsProfilePolicy, long long patcherInterface) {
    SKD_FN(1414af8d0);
    const void** const vtables = (const void**)this;  // of its four base classes: at 00, 10, 18 and 20
    this->_refCount = 0;                // the count of its references
    vtables[0] = vtbl_141b23518;                      // IVirtualMachine
    ((Struct_1414af8d0_a0*)vtables)->unk10 = vtbl_141b21cd0;                      // IVMObjectBindInterface
    ((Struct_1414af8d0_a0*)vtables)->unk18 = vtbl_141b23440;
    ((Struct_1414af8d0_a0*)vtables)->unk20 = vtbl_141b23500;
    BSTEventSource* const events = (BSTEventSource*)&this->sinks;
    Construct(events->sinks);
    Construct(events->pendingRegisters);
    Construct(events->pendingUnregisters);
    Construct(events->lock);
    events->notifying = false;
    vtables[0] = vtbl_141b299e8;
    ((Struct_1414af8d0_a0*)vtables)->unk10 = vtbl_141b29ba0;
    ((Struct_1414af8d0_a0*)vtables)->unk18 = vtbl_141b29c00;
    ((Struct_1414af8d0_a0*)vtables)->unk20 = vtbl_141b29cc0;
    this->errorLogger = logger;
    this->memoryPagePolicy = pagePolicy;
    this->handlePolicy = (BSScript__IObjectHandlePolicy*)itsHandlePolicy;
    this->objectBindPolicy = (void*)bindPolicy;
    this->freezeQuery = (BSScript__IFreezeQuery*)itsFreezeQuery;
    this->stackCallbackSaveInterface = (void*)saveInterface;
    this->profilePolicy = (BSScript__IProfilePolicy*)itsProfilePolicy;
    this->savePatcherInterface = (void*)patcherInterface;

    Construct(this->typeInfoLock);
    BSScript_LinkerProcessor_ctor(this->linker, logger, &this->objectTypeMap);
    Construct(this->objectTypeMap, g_BSScript_Internal_VirtualMachine_ctor_data_7);
    Construct(this->typeIDToObjectType, g_BSScript_Internal_VirtualMachine_ctor_data_6);
    Construct(this->objectTypeToTypeID, g_BSScript_Internal_VirtualMachine_ctor_data_5);
    Construct(this->typesToUnload);

    Construct(this->funcQueueLock);
    MessagePool* const pool = (MessagePool*)this->funcMsgPool;
    Construct(pool);
    this->funcMsgQueue.lock = 0;
    this->funcMsgQueue.__vftable = vtbl_141b298f8;
    this->funcMsgQueue.freeList = pool;
    this->funcMsgQueue.head = nullptr;
    this->funcMsgQueue.tail = &this->funcMsgQueue.head;
    Construct(this->overflowFuncMsgs);
    Construct(this->vmTasks);
    {
        AllocatorFunctor allocator(&this->vmTasks);
        BSTArrayBase_InitialReserve(&this->vmTasks.size, &allocator, 128, sizeof(void*));
    }
    this->uiWaitingFunctionMessages = 0;
    *(unsigned short*)(&this->uiWaitingFunctionMessages + 1) = 0;  // overstressed, initialized

    SuspendQueue* const suspended = Construct(this->suspendQueue1);
    SuspendQueue* const otherSuspended = Construct(this->suspendQueue2);
    Construct(this->overflowSuspendArray1);
    Construct(this->overflowSuspendArray2);
    Construct(this->suspendQueueLock);
    this->stacksToResume = (BSTMessageQueue*)suspended;
    this->stacksToResumeOverflow = &this->overflowSuspendArray1;
    this->stacksToSuspend = (BSTMessageQueue*)otherSuspended;
    this->stacksToSuspendOverflow = &this->overflowSuspendArray2;
    Construct(this->runningStacksLock);
    Construct(this->allRunningStacks, g_BSScript_Internal_VirtualMachine_ctor_data_4);
    Construct(this->waitingLatentReturns, g_BSScript_Internal_VirtualMachine_ctor_data_4);
    this->nextStackID = 0;
    Construct(this->frozenStacksLock);
    this->frozenStacks = nullptr;
    this->frozenStacksCount = 0;
    this->freezeState = 0;

    Construct(this->attachedScriptsLock);
    Construct(this->attachedScripts, g_BSScript_Internal_VirtualMachine_ctor_data_3);
    this->nextObjectToClean = 0;
    Construct(this->objectsAwaitingCleanup);
    Construct(this->arraysLock);
    this->nextArrayToClean = 0;
    Construct(this->arrays);
    Construct(this->objectResetLock);
    Construct(this->objectsAwaitingReset);
    Construct(this->objectLock);
    Construct(this->objectTable, g_BSScript_Internal_VirtualMachine_ctor_data_2);
    Construct(this->arrayTable, g_BSScript_Internal_VirtualMachine_ctor_data);
    Construct(this->queuedUnbindLock);
    Construct(this->queuedUnbinds);
    this->saveObjectCount = 0;
    this->saveArrayCount = 0;
    sub_1414aafc0(this->writableStringTable, 1);
    sub_1414aa4e0(this->readableStringTable);
    sub_1414ac6b0(&this->writeableTypeTable);
    BSScript_Internal_ReadableTypeTable_ctor(&this->readableTypeTable);

    BindPolicy* const policy = (BindPolicy*)this->objectBindPolicy;
    policy->vm = this;
    ((BindPolicy*)this->objectBindPolicy)->bindInterface = &((Struct_1414af8d0_a0*)vtables)->unk10;
    ((Struct_1414af8d0_linker*)this->linker)->vm = this;
    return this;
}
