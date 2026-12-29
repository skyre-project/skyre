// DetectionCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DetectionCollector.h
#include "types/DetectionState.h"
#include "types/ActorKnowledge.h"
#include "types/DetectionCollector.h"
#include <windows.h>
#include <intrin.h>
#include "types/DisguiseEffect__DetectionChecker.h"
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct AllocFunctor {
    void* vt;
    void* data;
    ~AllocFunctor() {}
};
}
extern "C" void ReleaseRefCountedArray_c4f40(void* p);  // 1407c4f40
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1419377c0[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
struct Opaque_1407c4d10_a1;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1419377c0[];
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" void dtor_140196e70(void*);
extern "C" void dtor_140ce0d90(void*);
namespace {

struct NiRefObject {
    void* vftable;
    volatile long refCount;
    int pad0C;

    __forceinline NiRefObject() {
        vftable = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    }
    ~NiRefObject() {
        dtor_140196e70(this);
    }
};

struct MidBase : NiRefObject {
    __forceinline MidBase() {
        vftable = vtbl_1419377c0;
    }
};

struct ArrayPartA {
    char pad[0x10];
    __forceinline ArrayPartA() {
        BSTArrayHeapAllocator_ctor(this);
    }
    ~ArrayPartA() {
        dtor_140ce0d90(this);
    }
};

struct ArrayPartB {
    char pad[0x08];
    __forceinline ArrayPartB() {
        BSTArrayBase_ctor(this);
    }
};

struct ArrayMember : ArrayPartA {
    ArrayPartB partB;
    __forceinline ArrayMember() {}
};

struct DetectionCollector_1407c4d10 : MidBase {
    ArrayMember arr;
    int field28;
    int field2C;

    __forceinline DetectionCollector_1407c4d10(int a2) : field28(0), field2C(a2) {}
};

}

// sub_1407c4e70  name: DetectionCollector::DetectionUpdated  // src: LE_MAP (?DetectionUpdated@DetectionCollector@@MAE?AW4DETECTION_PRIORITY@@PAVActorKnowledge@@@Z, matched by vtable slot 0x2 of DisguiseEffect::DetectionChecker +1 more)
// sub_1407c4e70: insert refcounted object into BST array at this+0x10, update flags, conditional vcall slot 5
__int64 DetectionCollector::AddDetectionEntry(ActorKnowledge* apKnowledge /* name src: FO4_PDB */) {
    ActorKnowledge* entry = apKnowledge;
    SKD_FN(1407c4e70);
    if ((this->flags & 2) == 0) {
        AllocFunctor allocator;  // src: GUESS (medium) (BST allocator functor passed to ReserveSlot)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.data = &this->knowledgeArray;
        unsigned slot = BSTArrayBase_AddUninitialized(&this->knowledgeArray.size, (IAllocatorFunctor*)&allocator,  // src: GUESS (low)
                                                      this->knowledgeArray.capacity, 8);  // src: GUESS (medium) (index returned by ReserveSlot)
        if (slot != 0xFFFFFFFFu) {
            *(void**)((char*)(*(void**)&this->knowledgeArray) + 8 * (__int64)slot) = entry;
            if (entry)
                _InterlockedIncrement((volatile long*)&entry->_refCount);  // refcount on stored entry
        }
        unsigned flags;  // src: GUESS (medium) (status flags checked below)
        if (entry->detectionState->level <= 0) {
            flags = *(unsigned char*)&this->flags;
        } else {
            this->flags |= 4u;
            flags = this->flags;
        }
        if ((flags & 1) != 0 &&
            (this->knowledgeArray.size == this->count ||
             (*(unsigned char*)&this->flags & 0xC) == 0xC)) {
            this->flags |= 2u;
            this->DetectionFinished();
        }
    }
    return 0;
}

// sub_1407c4fe0  name: DetectionCollector::`scalar deleting destructor'  // src: LE_MAP (??_GDetectionCollector@@UAEPAXI@Z, matched by vtable slot 0x0 of DetectionCollector)
long long DetectionCollector::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407c4fe0);
    // Reset the vtable to the base class before tearing down the base subobject.
    (*(void**)this) = DetectionCollector_vftable;
    ReleaseRefCountedArray_c4f40(&this->knowledgeArray);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // Bit 0 set means the object was heap-allocated and must be freed (size 0x30).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return ((long long)this);
}

// sub_1407c4da0  name: DetectionCollector::~DetectionCollector  // src: EXE (stores the vtables DetectionCollector -> NiRefObject into its object in this order (RTTI))
void** DetectionCollector::Destruct() {
    SKD_FN(1407c4da0);
    DisguiseEffect__DetectionChecker* self = (DisguiseEffect__DetectionChecker*)this;
    *((void**)self) = DetectionCollector_vftable;
    ReleaseRefCountedArray_c4f40((char*)self + 0x10);
    *((void**)self) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_1407c4d10  name: DetectionCollector::DetectionCollector  // src: LE_MAP (??0DetectionCollector@@QAE@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407c4d10: DetectionCollector constructor
void* DetectionCollector::Construct_1407c4d10(int a2) {
    SKD_FN(1407c4d10);
    Opaque_1407c4d10_a1* collector = (Opaque_1407c4d10_a1*)this;
    __assume(collector != nullptr);
    return new (collector) DetectionCollector_1407c4d10(a2);
}

// sub_1407c4de0  name: DetectionCollector::Start  // src: LE_MAP (?Start@DetectionCollector@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407c4de0
// Draft fk04 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void DetectionCollector::Start() {
    SKD_FN(1407c4de0);
    DisguiseEffect__DetectionChecker* checker = (DisguiseEffect__DetectionChecker*)this;
    uint32_t* flags = &checker->flags;
    if (checker->knowledgeArray.size == checker->count || ((uint8_t)(*flags & 0xC) == 0xC)) {
        *flags |= 2;
        checker->DetectionFinished();
    }
    *flags |= 1;
}
