// SynchronizedQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SynchronizedQueue.h
#include "types/MemoryManager.h"
#include "types/SynchronizedPriorityQueue.h"
#include "types/Struct_14019a5f0.h"
#include "types/SynchronizedQueue.h"
#include "mem_tag_ref_field_new_base.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include "types/InterfacedClass.h"
#include "global_names.h"  // global names

namespace {
// Struct_Node_base2_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Node_base2_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14019a310_Node_queue: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14019a310_Node_queue {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_14019a310_Node_queue) == 0x28, "Struct_14019a310_Node_queue layout");
}

// Opaque_14019b100_allocBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019b100_allocBlock;

// Opaque_14019c710_beginPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019c710_beginPtr;

// Opaque_14019c710_endPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019c710_endPtr;

namespace {
// Struct_14019c710_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019c710_record {
    void* queue;                        // 00  src: GUESS (medium)
    void* beginPtr;                        // 08  src: GUESS (low)
    void* endPtr;                        // 10  src: GUESS (low)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14019c710_record) == 0x28, "Struct_14019c710_record layout");
}
extern "C" unsigned long _tls_index;
// retail module TLS index
namespace {
// the MemoryManager reads the allocation tag from retail's module-TLS block (+0x768)
struct RealTagScope {
    unsigned* slot;
    unsigned old;
    __forceinline RealTagScope(unsigned v) {
        slot = (unsigned*)(*(char**)(__readgsqword(0x58) + 8ull * _tls_index) + 0x768);
        old = *slot;
        *slot = v;
    }
    __forceinline ~RealTagScope() { *slot = old; }
};
}
extern "C" char vtbl_1417ef530[];
extern "C" void* sub_14019a5f0(void*, int);
struct QNode : MMObj {
    u64 a, b;
    QNode() {
        a = 0;
        b = 0;
    }
};
extern "C" char vtbl_1417eef50[];
extern "C" void* SynchronizedPriorityQueue_Init(void*, int);  // 14019a6e0
extern "C" char DAT_1417ef530[];
extern "C" char DAT_1417eee90[];
struct MemoryManager;
extern "C" void SynchronizedQueue_Reset_9e1a0(void* self, bool flag);  // 14019e1a0
extern "C" char DAT_1417eef50[];
extern "C" void sub_14019e400(char* self, bool b);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_14019c630 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14019c630(unsigned tag) : slot(&core1_tlsAllocTag), old(*slot) {
        *slot = tag;
    }
    __forceinline ~TagScope_14019c630() {
        *slot = old;
    }
};

struct Node {
    void* owner;
    void* first;
    void* second;
    unsigned int flags;
    unsigned int pad;
    void* next;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    // queue table at +0x20 supplies the two slots for this index
    __forceinline Node(Struct_14019a310_Node_queue* queue /* src: GUESS (medium) */, int index /* src: GUESS (medium) */) {
        unsigned int idx = index * 2;
        unsigned int idx1 = idx + 1;
        char* base1 = queue->unk20;
        void* p2 = (char*)&((Struct_Node_base2_el*)base1)[(unsigned long long)idx1];
        char* base2 = queue->unk20;
        void* p1 = (char*)&((Struct_Node_base2_el*)base2)[(unsigned long long)idx];
        owner = queue;
        first = p1;
        second = p2;
        flags = 0;
        next = nullptr;
    }
};
}
namespace {
struct TagScope_14019c710 {
    unsigned old;
    TagScope_14019c710(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~TagScope_14019c710() { core1_tlsAllocTag = old; }
};
}
extern "C" void SynchronizedQueue_TextureCreator_createTask_dtor(InterfacedClass*, unsigned int);  // 14059dbc0

// sub_14019a310  name: SynchronizedQueue::SynchronizedQueue  // src: GUESS (confidence: high) (installs vtable, builds sentinel node as head/tail, allocates cap*2 ring buffer, folder is the class)
// sub_14019a310 -- SynchronizedQueue<NiPointer<AttachDistant3DTask>> constructor.
SynchronizedQueue* SynchronizedQueue::Construct_14019a310(int cap /* src: GUESS (medium) */, int prio /* src: GUESS (medium) */) {
    SKD_FN(14019a310);
    (*(void**)this) = vtbl_1417ef530;
    *(u64*)((char*)this + 0x34) = 0;
    RealTagScope tag(4);  // src: GUESS (medium) allocation tag scope for the nodes below
    *(int*)((char*)this + 0x30) = 0;
    QNode* node = new QNode();  // src: GUESS (medium) sentinel node, head and tail point to it
    *(void**)((char*)this + 8) = node;
    *(void**)((char*)this + 0x10) = node;
    *(int*)((char*)this + 0x18) = prio;
    this->interfaceSlots = MMAlloc(arrBytes8((u32)(cap * 2)));
    Struct_14019a5f0* inner = 0;  // src: GUESS (low) result of the helper call
    struct Big : MMObj {
        char d[0x18];
    };
    Big* bigObj = new Big();  // src: GUESS (low) scratch object passed to the helper
    if (bigObj) inner = (Struct_14019a5f0*)sub_14019a5f0(bigObj, cap);
    *(void**)((char*)this + 0x28) = inner;
    return this;
}

// sub_14019a480  name: SynchronizedQueue::SynchronizedQueue  // src: GUESS (confidence: high) (writes vtable at offset 0, initializes sentinel node and ring buffer, returns self; header calls it )
// sub_14019a480 -- SynchronizedQueue<NiPointer<IOTask>> constructor.
SynchronizedQueue* SynchronizedQueue::Construct_14019a480(int cap /* src: GUESS (medium) */, int prio /* src: GUESS (medium) */) {
    SKD_FN(14019a480);
    (*(void**)this) = vtbl_1417eef50;
    *(u64*)((char*)this + 0x34) = 0;
    TagScope tag(4);
    *(int*)((char*)this + 0x30) = 0;
    QNode* node = new QNode();  // src: GUESS (medium)
    *(void**)((char*)this + 8) = node;
    *(void**)((char*)this + 0x10) = node;
    *(int*)((char*)this + 0x18) = prio;
    *(u64*)((char*)this + 0x20) = (u64)MMAlloc(arrBytes8((u32)(cap * 2)));
    SynchronizedPriorityQueue* initRes = 0;  // src: GUESS (low)
    struct Big : MMObj {
        char d[0x18];
    };
    Big* bigObj = new Big();  // src: GUESS (medium)
    if (bigObj) initRes = (SynchronizedPriorityQueue*)SynchronizedPriorityQueue_Init(bigObj, cap);
    *(void**)((char*)this + 0x28) = initRes;
    return this;
}

// sub_14019b100  name: SynchronizedQueue<NiPointer<AttachDistant3DTask> >::~SynchronizedQueue  // src: EXE (stores the vtables SynchronizedQueue<NiPointer<AttachDistant3DTask> > -> InterfacedClass into its object in this order (RTTI))
// sub_14019b100: vtable-set, base dtor call, guarded MM free of self[4], base vtable restore.
void* SynchronizedQueue::DeletingDtor_14019b100(char unused) {
    SKD_FN(14019b100);
    *((void**)this) = SynchronizedQueue_NiPointer_AttachDistant3DTask_vftable;
    try {
        SynchronizedQueue_Reset_9e1a0(this, true);
        Opaque_14019b100_allocBlock* allocBlock = (Opaque_14019b100_allocBlock*)((void**)this)[4];  // src: GUESS (medium) block owned by this, freed below
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(allocBlock, false);
        *((void**)this) = InterfacedClass_vftable;
    } catch (...) {
        throw;
    }
    return InterfacedClass_vftable;
}

// sub_14019b180  name: SynchronizedQueue<NiPointer<IOTask>>::~SynchronizedQueue  // src: GUESS (confidence: medium) (writes vtable before and after base dtor, frees +0x20 payload via MemoryManager::Deallocate)
// sub_14019b180: SynchronizedQueue<NiPointer<IOTask>> dtor body (base dtor, guarded free of +0x20, vptr to InterfacedClass)
void** SynchronizedQueue::Destruct() {
    SKD_FN(14019b180);
    *(char**)this = SynchronizedQueue_NiPointer_IOTask_vftable;
    sub_14019e400((char*)this, true);
    Opaque_14019b100_allocBlock* payload = (Opaque_14019b100_allocBlock*)this->interfaceSlots;  // src: GUESS (medium) queued-object pointer at +0x20, freed below
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(payload, false);  // MemoryManager::Deallocate
    *(char**)this = InterfacedClass_vftable;
    return (void**)InterfacedClass_vftable;
}

// sub_14019bc60  name: SynchronizedQueue<NiPointer<AttachDistant3DTask> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InterfacedClass; 4 of 4 other sourced functions in this slot have the name)
SynchronizedQueue* SynchronizedQueue::DeletingDtor_AttachDistant3DTask(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019bc60);
    unsigned int flagBits = flags;  // src: GUESS (low) copy of the dtor flags
    // first vtable (base class state)
    (*(void**)this) = SynchronizedQueue_NiPointer_AttachDistant3DTask_vftable;
    SynchronizedQueue_Reset_9e1a0(this, true);
    Opaque_14019b100_allocBlock* buffer = (Opaque_14019b100_allocBlock*)this->interfaceSlots;  // src: GUESS (low) buffer owned at offset 0x20
    // one-time init of the memory manager before freeing
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(buffer, false);
    // final vtable
    (*(void**)this) = InterfacedClass_vftable;
    if (flagBits & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_14019bd00  name: SynchronizedQueue<NiPointer<IOTask> >::~SynchronizedQueue  // src: EXE (stores the vtables SynchronizedQueue<NiPointer<IOTask> > -> InterfacedClass into its object in this order (RTTI))
// SynchronizedQueue<NiPointer<IOTask>> ctor with optional scalar-deleting free (flags&1)
SynchronizedQueue* SynchronizedQueue::DeletingDtor_IOTask(unsigned int flags /* src: GUESS (medium) (bit 0 requests scalar delete) */) {
    SKD_FN(14019bd00);
    char freeFlags = flags;  // src: GUESS (medium) (low byte of flags, tested for bit 0)
    (*(void**)this) = SynchronizedQueue_NiPointer_IOTask_vftable;
    ((void (*)(void* p, bool b))sub_14019e400)(this, true);
    Opaque_14019b100_allocBlock* item = (Opaque_14019b100_allocBlock*)(*(int64_t*)&this->interfaceSlots);  // src: GUESS (low) (member at 0x20 read before the drain call)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(item, false);
    (*(void**)this) = InterfacedClass_vftable;
    if (freeFlags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_14019c630  name: SynchronizedQueue<NiPointer<AttachDistant3DTask> >::AllocateInterface  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of InterfacedClass; 1 of 1 other sourced functions in this slot have the name)
// sub_14019c630: allocates and initializes a 0x28-byte pair iterator node under TLS tag 4
void* SynchronizedQueue::CreatePairIterator(int index /* src: GUESS (medium) */) {
    SKD_FN(14019c630);
    TagScope_14019c630 scope(4);
    return new Node((Struct_14019a310_Node_queue*)this, index);
}

// sub_14019c710  name: SynchronizedQueue<NiPointer<IOTask> >::AllocateInterface  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of InterfacedClass; 1 of 1 other sourced functions in this slot have the name)
// sub_14019c710: TLS-tag-scoped 0x28-byte record allocation from the MemoryManager singleton,
// fills {a1, begin, end, 0, 0} where begin/end are the (2*idx, 2*idx+1) qword slots of a1->+0x20.
void* SynchronizedQueue::AllocateRecord(int index /* src: GUESS (medium) */) {
    SKD_FN(14019c710);
    TagScope_14019c710 tag(4);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14019c710_record* record = (Struct_14019c710_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (high)
    if (!record)
        return 0;
    unsigned slot = 2 * index;  // src: GUESS (medium)
    Opaque_14019c710_endPtr* endPtr = (Opaque_14019c710_endPtr*)(&((unsigned long long*)this->interfaceSlots)[(unsigned long long)(unsigned)(slot + 1)]);  // src: GUESS (medium)
    Opaque_14019c710_beginPtr* beginPtr = (Opaque_14019c710_beginPtr*)(&((unsigned long long*)this->interfaceSlots)[(unsigned long long)slot]);  // src: GUESS (medium)
    record->queue = this;
    record->beginPtr = beginPtr;
    record->endPtr = endPtr;
    record->unk18 = 0;
    record->unk20 = 0;
    return record;  // src: GUESS (low)
}

// sub_14019c830  name: SynchronizedQueue::DecrementCount  // src: GUESS (confidence: low) (single interlocked decrement of a counter at self+0x30, no other logic)
// Atomically decrements the 32-bit value at offset +0x30.
void SynchronizedQueue::DecrementCount() {
    SKD_FN(14019c830);
    _InterlockedDecrement((volatile long*)&this->itemCount);
}

// sub_14059dea0  name: SynchronizedQueue<TextureCreator::createTask *>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of InterfacedClass; 4 of 4 other sourced functions in this slot have the name)
// sub_14059dea0: calls sub_14059dbc0(this, flags); if (flags & 1) sub_1415a743c(this, 0x40); returns this.
SynchronizedQueue* SynchronizedQueue::DeletingDtor_createTask(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14059dea0);
    SynchronizedQueue_TextureCreator_createTask_dtor(this, flags);  // src: GUESS (low)
    if (((unsigned char)flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}

// sub_14019cf30  name: SynchronizedQueue::IncRef  // src: GUESS (confidence: medium) (lock-prefixed increment at +0x30, refcount-like)
// Atomically increments the 32-bit value at offset +0x30 of the object.
void SynchronizedQueue::IncRef() {
    SKD_FN(14019cf30);
    _InterlockedIncrement((volatile long*)&this->itemCount);
}
