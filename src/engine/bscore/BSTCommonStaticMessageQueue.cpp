// BSTCommonStaticMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTCommonStaticMessageQueue.h
#include "types/NiRefObject.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411f7d70_this_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411f7d70_this_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_1414c9ef0_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1414c9ef0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_1414c9ef0_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414c9ef0_src {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1414c9ce0_this_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c9ce0_this_el {
    unsigned char stack[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414c9ce0_this_el) == 0x10, "Struct_1414c9ce0_this_el layout");
}

namespace {
// Struct_1411f5390_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f5390_this {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
    unsigned char unk3C;                // 3C
    unsigned char _pad_3D[0x3];
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    char* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x804];
    unsigned long long unk860;          // 860
    unsigned int unk868;                // 868
    unsigned char _pad_86C[0x4];
    char* unk870;                       // 870
    unsigned int unk878;                // 878
    unsigned char _pad_87C[0x804];
    unsigned long long unk1080;         // 1080
    unsigned int unk1088;               // 1088
    unsigned char _pad_108C[0x4];
    unsigned int readWriteLock;  // 1090  src: GUESS (medium)
    unsigned char _pad_1094[0x10];
    unsigned char unk10A4[0x8];         // 10A4  src: SHAPE (embedded object: address only)
    unsigned int unk10AC;               // 10AC
    char* unk10B0;                      // 10B0
    unsigned char _pad_10B8[0x8];
    unsigned long long unk10C0;         // 10C0
    unsigned char unk10C8[0x8];         // 10C8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f5390_this) == 0x10D0, "Struct_1411f5390_this layout");
}

namespace {
// Struct_1411f7d70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f7d70_this {
    unsigned char _pad_0[0x810];
    unsigned int count;  // 810  src: GUESS (medium)
    unsigned char _pad_814[0x4];
    unsigned int readIndex;  // 818  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7d70_this) == 0x81C, "Struct_1411f7d70_this layout");
}

namespace {
// Struct_1414c9ef0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c9ef0_this {
    unsigned char _pad_0[0x810];
    unsigned int count;                // 810  src: GUESS (medium)
    unsigned int head;                // 814  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9ef0_this) == 0x818, "Struct_1414c9ef0_this layout");
}

// Opaque_1414c9ce0_slot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c9ce0_slot;

namespace {
// Struct_1411f7d70_ringSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7d70_ringSlot {
    unsigned char _pad_0[0x10];
    void* queuedRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7d70_ringSlot) == 0x18, "Struct_1411f7d70_ringSlot layout");
}

namespace {
// Struct_1414c9ef0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c9ef0_slot {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1414c9ef0_slot) == 0x10, "Struct_1414c9ef0_slot layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a99f18[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" unsigned int* BSReadWriteLock_ctor(unsigned int* p);  // 140ce3230
extern "C" char DAT_141ac11a0[];
extern "C" char DAT_1420d4090[];
namespace {
struct Pair {
    __forceinline Pair(char* base /* src: GUESS (medium) */) {
        BSTArrayHeapAllocator_ctor(base);
        BSTArrayBase_ctor(base + 0x10);
    }
    ~Pair() {}
};
}
extern "C" char DAT_141ac1130[];
extern "C" char DAT_141b29938[];
extern "C" void BSScript_Internal_SuspendedStack_dtor(char* self);  // 1414c7a60
extern "C" char* BSScript_Stack_CopyAssign(char* dst, char* src);  // 1414c7f60
namespace {
// RefCounted: the queued object (BSAnimationGraphManager); only its intrusive reference count; src: SHAPE
struct RefCounted {
    void* vtable;                       // 00
    volatile long refCount;             // 08  BSIntrusiveRefCounted
};
const unsigned int kCapacity = 128;
// AnimationGraphQueue: BSTCommonStaticMessageQueue<BSTSmartPointer<BSAnimationGraphManager>, 128>; src: SHAPE
struct AnimationGraphQueue {
    void* vtable;                       // 000
    unsigned int lock;                  // 008  BSTCommonMessageQueue
    unsigned int pad0C;                 // 00C
    RefCounted* items[kCapacity];       // 010
    unsigned int count;                 // 410
    unsigned int tail;                  // 414  next free slot
};
static_assert(offsetof(AnimationGraphQueue, count) == 0x410, "AnimationGraphQueue layout");
static_assert(offsetof(AnimationGraphQueue, tail) == 0x414, "AnimationGraphQueue layout");
}

// sub_14116cb30  name: BSTMessageQueue<UIMessage*>::~BSTMessageQueue  // src: GUESS (confidence: high) (sets vftable, conditionally frees 0x340 bytes on flag bit0, returns self scalar deleting dtor)
// BSTMessageQueue<UIMessage*> scalar deleting dtor: set vftable, free 0x340 bytes if flag bit0 set
BSTCommonStaticMessageQueue* BSTCommonStaticMessageQueue::Destruct_14116cb30(char flags /* src: GUESS (medium) */) {
    SKD_FN(14116cb30);
    *(void**)this = BSTMessageQueue_UIMessage_Ptr_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x340);
    return this;  // src: GUESS (low)
}

// sub_1411f5390  name: BSTaskQueue::BSTaskQueue  // src: GUESS (confidence: low) (zero-inits fields, runs two sub-inits, sets two vtables, returns self; the queue class name is a gue)
// Constructor: zero-inits object at a1, runs queue sub-inits, sets two vtables, returns a1.
BSTCommonStaticMessageQueue* BSTCommonStaticMessageQueue::BSTaskQueue() {
    SKD_FN(1411f5390);
    // Zero the leading header fields.
    ((Struct_1411f5390_this*)this)->unk00 = 0;
    *(unsigned long long*)&this->lock = 0;
    {
        Pair p((char*)((Struct_1411f5390_this*)this)->unk10);  // src: GUESS (low)
    }
    ((Struct_1411f5390_this*)this)->unk28 = 0;
    ((Struct_1411f5390_this*)this)->unk30 = 0;
    ((Struct_1411f5390_this*)this)->unk38 = 0;
    ((Struct_1411f5390_this*)this)->unk3C = 0;
    ((Struct_1411f5390_this*)this)->unk40 = 0;
    ((Struct_1411f5390_this*)this)->unk48 = 0;
    ((Struct_1411f5390_this*)this)->unk58 = 0;
    ((Struct_1411f5390_this*)this)->unk50 = BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_vftable;
    ((Struct_1411f5390_this*)this)->unk860 = 0;
    ((Struct_1411f5390_this*)this)->unk868 = 0;
    ((Struct_1411f5390_this*)this)->unk878 = 0;
    ((Struct_1411f5390_this*)this)->unk870 = BSTCommonStaticMessageQueue_NiPointer_NiAVObject_256_vftable;
    ((Struct_1411f5390_this*)this)->unk1080 = 0;
    ((Struct_1411f5390_this*)this)->unk1088 = 0;
    BSReadWriteLock_ctor(&((Struct_1411f5390_this*)this)->readWriteLock);  // src: GUESS (low)
    *(unsigned long long*)((Struct_1411f5390_this*)this)->unk10A4 = 0;
    ((Struct_1411f5390_this*)this)->unk10AC = 0;
    ((Struct_1411f5390_this*)this)->unk10B0 = g_CreateMessageQueue_data;
    ((Struct_1411f5390_this*)this)->unk10C0 = 0;
    {
        Pair p((char*)((Struct_1411f5390_this*)this)->unk10C8);  // src: GUESS (low)
    }
    return this;  // src: GUESS (low)
}

// sub_1411f78f0  name: BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTMessageQueue<NiPointer<NiAVObject> >; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
BSTCommonStaticMessageQueue* BSTCommonStaticMessageQueue::DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411f78f0);
    *(void**)this = BSTMessageQueue_NiPointer_NiAVObject_vftable;  // install vtable pointer
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x820u);  // free block of size 0x820
    return this;  // src: GUESS (low)
}

// sub_1411f7d70  name: BSTCommonStaticMessageQueue<NiPointer<NiAVObject>,256>::PopInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSTCommonMessageQueue<NiPointer<NiAVObject> >; the name our header has for it from CommonLib; LE: DoTryPop)
unsigned int BSTCommonStaticMessageQueue::PopInternal_NiPointer(void** outRef /* src: GUESS (medium) */) {
    SKD_FN(1411f7d70);
    unsigned count = ((Struct_1411f7d70_this*)this)->count;  // src: GUESS (medium) ring entry count
    bool wasNonZero = count != 0;  // src: GUESS (medium) return value
    if (!count)
        return 0;
    Struct_1411f7d70_ringSlot* ringSlot = (Struct_1411f7d70_ringSlot*)&((Struct_1411f7d70_this_el*)this)[((Struct_1411f7d70_this*)this)->readIndex];  // src: GUESS (medium) current ring slot
    NiRefObject* oldPtr = (NiRefObject*)*outRef;  // src: GUESS (medium) refcounted pointer currently held by caller
    NiRefObject* slotPtr = (NiRefObject*)ringSlot->queuedRef;  // src: GUESS (medium) pointer stored in ring slot
    if (oldPtr != slotPtr) {
        if (slotPtr)
            _InterlockedIncrement((volatile long*)&slotPtr->_refCount);
        *outRef = slotPtr;
        if (oldPtr && _InterlockedDecrement((volatile long*)&oldPtr->_refCount) == 0)
            oldPtr->DeleteThis();
    }
    NiRefObject* currentPtr = (NiRefObject*)ringSlot->queuedRef;  // src: GUESS (low) re-read of slot entry
    if (currentPtr) {
        if (_InterlockedExchangeAdd((volatile long*)&currentPtr->_refCount, -1) == 1)
            currentPtr->DeleteThis();
    }
    ((Struct_1411f7d70_this*)this)->readIndex = (unsigned char)(((Struct_1411f7d70_this*)this)->readIndex + 1);
    --((Struct_1411f7d70_this*)this)->count;
    return (unsigned int)(bool)(wasNonZero);
}

// sub_1414c8830  name: BSTMessageQueue<BSScript::Internal::SuspendedStack>::~BSTMessageQueue  // src: EXE (RTTI ?$BSTMessageQueue@USuspendedStack@Internal@BSScript; scalar deleting destructor stores vtbl_141b29938)
// BSTMessageQueue<BSScript::Internal::SuspendedStack> scalar deleting dtor (sub_1414c8830)
BSTCommonStaticMessageQueue* BSTCommonStaticMessageQueue::Destruct_1414c8830(char flags /* src: GUESS (medium) */) {
    SKD_FN(1414c8830);
    *(void**)this = BSTMessageQueue_BSScript_Internal_SuspendedStack_vftable;
    // bit 0 set: scalar deleting variant, free the object (size 0x820)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x820u);
    return this;
}

// sub_1414c9ce0  name: BSTCommonStaticMessageQueue<BSScript::Internal::SuspendedStack,128>::PopInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x6 of BSTCommonMessageQueue<BSScript::Internal::SuspendedStack>; the name our header has for it from CommonLib; LE: DoTryPop)
// sub_1414c9ce0: ring-buffer pop; calls sub_1414c7f60 + sub_1414c7a60 on next 16-byte slot, advances head (mod 0x80), decrements count.
unsigned int BSTCommonStaticMessageQueue::PopInternal_1414c9ce0(char* out /* src: GUESS (low) destination for popped entry */) {
    SKD_FN(1414c9ce0);
    // count and head live past the 0x10-byte header layout, so they are read by offset
    unsigned count = *(volatile unsigned*)&((Struct_1411f7d70_this*)this)->count;  // src: GUESS (medium) element count at 0x810
    bool wasNonEmpty = count != 0;  // src: GUESS (medium) result flag
    if (!count)
        return 0;
    Opaque_1414c9ce0_slot* slot = (Opaque_1414c9ce0_slot*)((Struct_1414c9ce0_this_el*)this)[((unsigned long long)((Struct_1411f7d70_this*)this)->readIndex + 1)].stack;  // src: GUESS (medium) 16-byte slot after head
    BSScript_Stack_CopyAssign(out, (char*)slot);
    BSScript_Internal_SuspendedStack_dtor((char*)slot);
    unsigned newHead = (((Struct_1411f7d70_this*)this)->readIndex + 1) & 0x7f;  // src: GUESS (high) head wraps mod 0x80
    --((Struct_1411f7d70_this*)this)->count;
    ((Struct_1411f7d70_this*)this)->readIndex = newHead;
    return (unsigned int)(bool)(wasNonEmpty);
}

// sub_1414c9ef0  name: BSTCommonStaticMessageQueue<BSScript::Internal::SuspendedStack,128>::PushInternal  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of BSTCommonMessageQueue<BSScript::Internal::SuspendedStack>; the name our header has for it from CommonLib; LE: DoTryPush)
// sub_1414c9ef0: push a {refcounted ptr, refcounted ptr} pair into a 0x80-entry ring buffer (count +0x810, head +0x814, entries at +0x10).
unsigned int BSTCommonStaticMessageQueue::PushInternal(void** src /* src: GUESS (medium) */) {
    SKD_FN(1414c9ef0);
    unsigned count = ((Struct_1414c9ef0_this*)this)->count;  // src: GUESS (high)
    bool hasRoom = count < 0x80;  // src: GUESS (high) ring capacity is 0x80
    if (!hasRoom)
        return 0;
    unsigned long long slotIndex = (unsigned long long)((Struct_1414c9ef0_this*)this)->head + 1;  // src: GUESS (medium)
    Struct_1414c9ef0_slot* slot = &((Struct_1414c9ef0_slot*)this)[slotIndex];  // src: GUESS (medium)
    // AddRef both refcounted halves of the pair before storing them in the slot.
    slot->unk00 = src[0];
    if (src[0])
        _InterlockedIncrement((volatile long*)src[0]);
    slot->unk08 = ((Struct_1414c9ef0_a1*)src)->unk08;
    if (((Struct_1414c9ef0_a1*)src)->unk08)
        _InterlockedIncrement((volatile long*)&((Struct_1414c9ef0_src*)((Struct_1414c9ef0_a1*)src)->unk08)->unk08[0]);
    unsigned newHead = (((Struct_1414c9ef0_this*)this)->head + 1) & 0x7f;  // src: GUESS (high) wraps at 0x80
    ((Struct_1414c9ef0_this*)this)->count += 1;
    ((Struct_1414c9ef0_this*)this)->head = newHead;
    return (unsigned int)(unsigned char)((char)hasRoom);
}

namespace {
// Counts the new entry and returns the next free slot of the kCapacity ring.
__forceinline unsigned int AdvanceTail_140bc3ea0(unsigned int& count, unsigned int tail) {
    unsigned int next = (tail + 1) % kCapacity;
    ++count;
    return next;
}
}

// sub_140bc3ea0  name: BSTCommonStaticMessageQueue::PushInternal  // src: COMMONLIB (BSTCommonMessageQueue slot 5 PushInternal; class from RTTI BSTCommonStaticMessageQueue<BSTSmartPointer<BSAnimationGraphManager>,128>)
// sub_140bc3ea0: appends a smart pointer to the 128-entry ring buffer (taking a reference); false when the queue is full.
// Virtual (slot 5 of BSTCommonStaticMessageQueue<BSTSmartPointer<BSAnimationGraphManager>,128>, vtable 141a05820, and of
// `anonymous namespace'::DeferredUpdate, vtable 141a05860); queues animation graph managers for the deferred animation update (actors every frame).
// body: MUDCRAB (leaves/DataOperations.cpp)
bool BSTCommonStaticMessageQueue::PushInternal_140bc3ea0(void* item__p) {
    SKD_FN(140bc3ea0);
    AnimationGraphQueue* self = (AnimationGraphQueue*)this;
    RefCounted* const* item = (RefCounted* const*)item__p;
    bool fits = self->count < kCapacity;
    if (fits) {
        self->items[self->tail] = *item;
        if (*item != nullptr)
            _InterlockedIncrement(&(*item)->refCount);
        self->tail = AdvanceTail_140bc3ea0(self->count, self->tail);
        return fits;
    }
    return false;
}
