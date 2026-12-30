// MovementManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementManager.h
#include "types/MovementManager.h"
#include "types/IMovementPlayIdleResult.h"
#include "types/Struct_14121c9e0.h"
#include "types/MemoryManager.h"
#include "types/Struct_1404f9830.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/SynchronizedPriorityQueue.h"
#include "polymorphic_object.h"
#include "types/MovementHandlerArbiter.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;
struct MovementArbitrationVectorAdd;
struct MovementMessageBlocked;
namespace {
// Struct_1411fd4f0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411fd4f0_block {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411fd4f0_block) == 0x10, "Struct_1411fd4f0_block layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSPathingSolution_ctor(void* self);  // 1411d7270
extern "C" MovementMessageBlocked* MovementMessageBlocked_ctor(void* a);  // 1412186f0
extern "C" MovementArbitrationVectorAdd* MovementArbitrationVectorAdd_ctor(void* a);  // 141250970
extern "C" void* DAT_143350a00;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141ac12c8[];
extern "C" char DAT_141ac1358[];
extern "C" char DAT_141ac1310[];
extern "C" char DAT_141ac1370[];
struct MovementControllerAI;
namespace {
// Struct_1411fd7a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411fd7a0_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411fd7a0_obj) == 0x10, "Struct_1411fd7a0_obj layout");
}
namespace {
}
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1407a0090_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a0090_mgr {
    unsigned char _pad_0[0x520];
    unsigned char streamBuffer[0x8];  // 520  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a0090_mgr) == 0x528, "Struct_1407a0090_mgr layout");
}
// Opaque_1407a0090_regFn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a0090_regFn;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void MovementControllerActiveSetDescription_AddArbiter(void* base, void* a2, void* a3, void* a4);  // 1407a1660
extern "C" unsigned BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentDirectControl_GetAgentType_a2b00(void);  // 1407a2b00
extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00(void);  // 1407aad00
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void BSPathingStreamSimpleBufferWrite_DoWrite_eba00(void* self, unsigned val);  // 1411eba00
extern "C" bool BSPathingStreamSimpleBufferWrite_DoWrite_ebaf0(char* self, char** text);  // 1411ebaf0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton(void);  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementTweenerArbiter_GetSingleton(void);  // 141230c40
extern "C" void* MovementStateTweener_GetUntweenedStateName(void);  // 141233270
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_141835d38[];
extern "C" void* vtbl_14192fac8[];
extern "C" void (*DAT_14192fae8)(void*, unsigned);
extern "C" char DAT_14192f2f8[];
extern "C" void* DAT_143242348;
extern "C" void* const DAT_143350a10;
namespace {

struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct RegEntry {
    FixedStr s1;
    FixedStr s2;
    void* fn;
    int flags;

    __forceinline RegEntry(void* const* a, void* const* b, void* f, int fl)
        : s1(a), s2(b), fn(f), flags(fl) {}
};

struct SmallArrBase {
    unsigned size;
    __forceinline SmallArrBase() {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~SmallArrBase() {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct SmallArr16 {
    int cap;
    int pad;
    char buf[0x100];
    SmallArrBase base;

    __forceinline SmallArr16() : cap(int(0x80000000)), base() {}
    __forceinline ~SmallArr16() {
        // unwind action for member 1
    }
};

struct SmallArr64 {
    int cap;
    int pad;
    char buf[0x400];
    SmallArrBase base;

    __forceinline SmallArr64() : cap(int(0x80000000)), base() {}
    __forceinline ~SmallArr64() {
        // unwind action for member 2
    }
};

struct LocalSmallArr {
    int cap;
    int pad;
    void** data;
    SmallArrBase base;

    __forceinline LocalSmallArr() : cap(int(0x80000000)), base() {}
    __forceinline ~LocalSmallArr() {
        void** p;
        if (cap < 0) {
            p = (void**)(&data);
        } else {
            p = data;
            if (!p)
                return;
        }
        unsigned n = base.size;
        if (n) {
            uint64_t cnt = n;
            do {
                BSFixedString_Release(p++);
            } while (--cnt);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        base.size = 0;
    }
};

struct StreamBuf {
    void** vtbl;
    void* p1;
    void* p2;
    int cap;
    int pad;
};

}

// sub_1411fd4f0  name: MovementManager::MovementManager  // src: FO4_PDB (MovementManager::MovementManager, vtref sim 0.90)
Struct_14121c9e0* MovementManager::Construct_1411fd4f0() {
    SKD_FN(1411fd4f0);
    Struct_14121c9e0* self = (Struct_14121c9e0*)this;
    Struct_1404f9830* block;  // src: GUESS (medium) raw allocation from the memory manager
    Struct_1404f9830* part;  // src: GUESS (medium) component object wrapped around block
    volatile long* refCount;  // src: GUESS (high) refcount field at +8 of an object

    MovementManager_pInstance = self;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Struct_1404f9830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    part = 0;
    if (block)
        part = (Struct_1404f9830*)MovementArbitrationVectorAdd_ctor(block);
    self->unk00 = (MovementArbitrationVectorAdd*)part;
    if (part)
        _InterlockedIncrement((volatile long*)&part->unk08);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Struct_1404f9830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (block) {
        block->unk08 = 0;
        (*(void**)block) = MovementArbitrationAverageFloat_vftable;
    } else {
        block = 0;
    }
    self->unk08 = (MovementArbitrationAverageFloat*)block;
    if (block) {
        refCount = (volatile long*)&*(int*)&block->unk08;
        _InterlockedIncrement(refCount);
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Struct_1404f9830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (block) {
        block->unk08 = 0;
        (*(void**)block) = MovementArbitrationMaxWeightPoint_vftable;
    } else {
        block = 0;
    }
    self->unk10 = (MovementArbitrationMaxWeightPoint*)block;
    if (block) {
        refCount = (volatile long*)&*(int*)&block->unk08;
        _InterlockedIncrement(refCount);
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Struct_1404f9830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    if (block) {
        block->unk08 = 0;
        (*(void**)block) = MovementArbitrationMaxWeightParameters_vftable;
    } else {
        block = 0;
    }
    self->unk18 = (MovementArbitrationMaxWeightParameters*)block;
    if (block) {
        refCount = (volatile long*)&*(int*)&block->unk08;
        _InterlockedIncrement(refCount);
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Struct_1404f9830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    part = 0;
    if (block)
        part = (Struct_1404f9830*)MovementMessageBlocked_ctor(block);
    self->unk20 = (MovementMessageBlocked*)part;
    if (part)
        _InterlockedIncrement((volatile long*)&part->unk08);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Struct_1404f9830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);
    if (block)
        (*(void**)block) = NullMovementSelectIdleResult_vftable;
    else
        block = 0;
    self->idleResult = (NullMovementSelectIdleResult*)block;
    if (block)
        ((IMovementPlayIdleResult*)block)->SelectIdleResultIncRef();

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    block = (Struct_1404f9830*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);
    part = 0;
    if (block)
        part = (Struct_1404f9830*)BSPathingSolution_ctor(block);
    self->unk30 = part;
    if (part)
        _InterlockedIncrement((volatile long*)part);

    return self;
}

// sub_1411fd7a0  name: MovementManager::~MovementManager  // src: FO4_PDB (MovementManager::~MovementManager, Diaphora partial match (Local affinity, ratio 0.713), agrees with candidate rank 1)
void MovementManager::Destruct_1411fd7a0() {
    SKD_FN(1411fd7a0);
    MovementManager* self = this;
    // Each member at +0x30..+0x8 is a refcounted object; release it when the count hits zero.
    volatile long* ownedRef = (volatile long*)self->emptySolution;  // src: GUESS (medium)
    if (ownedRef && _InterlockedExchangeAdd(ownedRef, -1) == 1) {
        // Last reference: clear the object, then free it with its fixed 0xB0 size.
        BSPathingSolution_dtor((MovementControllerAI*)ownedRef);
        operator_delete_sized((void*)ownedRef, 0xb0);
    }
    Struct_1411fd7a0_obj* obj = (Struct_1411fd7a0_obj*)self->nullPlayIdleResult;  // src: GUESS (medium)
    // Vtable slot 0x18 is a query; if it returns 0, slot 0 is called to release the object.
    if (obj && !((unsigned int (*)(void*))(*(const IMovementPlayIdleResult_vtbl**)obj)->SelectIdleResultDecRef)(obj)) {  // class: RECORDED (receiver seen in the original game)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    // Refcount at +0x8 of each object; slot 0 is the release/destroy call at zero.
    obj = (Struct_1411fd7a0_obj*)self->movementBlockedMessage;
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    obj = (Struct_1411fd7a0_obj*)self->parametersMaxWeight;
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    obj = (Struct_1411fd7a0_obj*)self->vectorMaxWeight;
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    obj = (Struct_1411fd7a0_obj*)self->floatAverage;
    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1) {
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    obj = (Struct_1411fd7a0_obj*)self->vectorAdd;
    if (obj) {
        long oldRefCount = _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1);  // src: GUESS (medium)
        if (oldRefCount == 1) {
            ((PolymorphicObject*)obj)->DeletingDtor(oldRefCount);
        }
    }
    (*(long long*)&MovementManager_pInstance) = 0;
}

// sub_1407a0090  name: MovementManager::MovementManager  // src: GUESS (confidence: medium) (placement-news member arrays at mgr offsets, returns mgr, registers arbiter/controller singletons)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1407a0090: initializes pathing manager arrays, stream buffer, and form registrations.
uint32_t* MovementManager::Construct_1407a0090() {
    SKD_FN(1407a0090);
    uint32_t* mgr /* src: GUESS (medium) */ = (uint32_t*)this;
    new ((void*)mgr) SmallArr16();
    uint32_t* secondArr = mgr + 0x44;  // second array lives at +0x110 (src: GUESS (low))
    new ((void*)secondArr) SmallArr64();

    char* streamBuf = (char*)((Struct_1407a0090_mgr*)mgr)->streamBuffer;  // src: GUESS (medium) stream buffer base
    if (streamBuf) {
        g_Main_Shutdown_ptr_3 = streamBuf - 0x520;
    } else {
        g_Main_Shutdown_ptr_3 = nullptr;
    }

    LocalSmallArr idxArr;  // src: GUESS (low)
    void* ctrlName = MovementHandlerAgentDirectControl_GetAgentType_a2b00();  // src: GUESS (low) MovementControllerNPC::GetDirectControlName result

    union {
        IAllocatorFunctor func;
        StreamBuf stream;
        unsigned char raw[sizeof(RegEntry)];
    } scratch;  // src: GUESS (medium) reused storage for functor, stream and RegEntry

    scratch.func.vtbl = vtbl_141835d38;
    scratch.func.alloc = &idxArr.cap;
    unsigned idx = BSTArrayBase_AddUninitialized(&idxArr.base.size, &scratch.func, idxArr.cap & 0x7FFFFFFF, 8);  // src: GUESS (low)
    scratch.func.vtbl = vtbl_1417e1408;
    if (idx != 0xFFFFFFFF) {
        void** basePtr = (void**)(&idxArr.data);  // src: GUESS (medium) element base, inline or heap
        if (idxArr.cap >= 0)
            basePtr = idxArr.data;
        BSFixedString_ctor_b1040(&basePtr[idx], (void* const*)ctrlName);
    }

    scratch.stream.vtbl = vtbl_14192fac8;
    scratch.stream.p1 = streamBuf;
    scratch.stream.p2 = streamBuf;
    scratch.stream.cap = 0x100;
    size_t count = idxArr.base.size;  // src: GUESS (low) element count
    BSPathingStreamSimpleBufferWrite_vftable_slot4(&scratch.stream, count);
    if ((unsigned)count) {
        size_t off = 0;  // src: GUESS (low) byte offset into element table
        do {
            char* elem = (char*)&idxArr.data;  // src: GUESS (low) current element slot
            if ((idxArr.cap & 0x80000000) == 0)
                elem = (char*)idxArr.data;
            ((void (*)(void*, void*))((const PolymorphicObject_vtbl*)scratch.stream.vtbl)->DeletingDtor)(&scratch.stream, elem + off);
            off += 8;
        } while (--count);
    }

    Opaque_1407a0090_regFn* regFn = (Opaque_1407a0090_regFn*)str_Empty_6;  // src: GUESS (low) shared registration callback

    {
        void* s = MovementPathManagerArbiter_GetStaticName();
        RegEntry* e = new (scratch.raw) RegEntry((void* const*)s, &MovementManager_CurrentMovementStateInterfaceName, (void*)regFn, 4);
        BSTArray_Add_a2010(mgr, (char*)e);  // src: GUESS (low)
        e->~RegEntry();
    }
    {
        void* s = MovementPlannerArbiter_GetSingleton();
        RegEntry* e = new (scratch.raw) RegEntry((void* const*)s, &MovementManager_CurrentMovementStateInterfaceName, (void*)regFn, 4);
        BSTArray_Add_a2010(mgr, (char*)e);  // src: GUESS (low)
        e->~RegEntry();
    }

    void* untweenedStateName = MovementStateTweener_GetUntweenedStateName();  // src: GUESS (low) passed to sub_1407a1660
    MovementHandlerArbiter* handlerArbiter = MovementHandlerArbiter_GetSingleton();  // src: GUESS (medium) MovementHandlerArbiter::GetSingleton
    MovementControllerActiveSetDescription_AddArbiter(mgr, handlerArbiter, untweenedStateName, streamBuf);  // src: GUESS (low)

    {
        void* s = MovementTweenerArbiter_GetSingleton();
        RegEntry* e = new (scratch.raw) RegEntry((void* const*)s, &MovementManager_CurrentMovementStateInterfaceName, (void*)regFn, 4);
        BSTArray_Add_a2010(mgr, (char*)e);  // src: GUESS (low)
        e->~RegEntry();
    }
    {
        void* s = MovementPostUpdateArbiter_GetArbiterType_1b970();
        RegEntry* e = new (scratch.raw) RegEntry((void* const*)s, &MovementManager_CurrentMovementStateInterfaceName, (void*)regFn, 4);
        BSTArray_Add_a2010(mgr, (char*)e);  // src: GUESS (low)
        e->~RegEntry();
    }
    {
        void* untweenedName = MovementStateTweener_GetUntweenedStateName();
        void* directControlType = MovementHandlerAgentDirectControl_GetAgentType_a2b00();
        RegEntry* e = new (scratch.raw) RegEntry((void* const*)directControlType, (void* const*)untweenedName, (void*)regFn, 4);
        BSTArray_Add_a20d0(secondArr, (void* const*)e);  // src: GUESS (low)
        e->~RegEntry();
    }
    {
        void* s = MovementStateTweener_GetUntweenedStateName();
        RegEntry* e = new (scratch.raw) RegEntry((void* const*)s, &MovementManager_CurrentMovementStateInterfaceName, (void*)regFn, 4);
        BSTArray_Add_a20d0(secondArr, (void* const*)e);  // src: GUESS (low)
        e->~RegEntry();
    }
    {
        void* s = MovementTweenerAgentAnimationDriven_GetAgentType_aad00();
        RegEntry* e = new (scratch.raw) RegEntry((void* const*)s, &MovementManager_CurrentMovementStateInterfaceName, (void*)regFn, 4);
        BSTArray_Add_a20d0(secondArr, (void* const*)e);  // src: GUESS (low)
        e->~RegEntry();
    }

    return mgr;  // src: GUESS (low)
}
