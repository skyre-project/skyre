// name: MovementPlannerArbiter::InitPathingStreamState  // src: GUESS (confidence: low) (builds buffer-writer streams and property registrations on self; arbiter singletons referenced)
// sub_14079fbf0 -- pathing stream state block constructor: builds the sub-arrays, buffer-writer layouts and
// property registrations of the object at self and returns self.
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementHandlerArbiter.h"
#include "global_names.h"  // global names

namespace {
// Struct_14079fbf0_bytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079fbf0_bytes {
    unsigned char _pad_0[0x108];
    unsigned char arbiterCount[0x8];          // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int agentCapacity;                         // 110  src: GUESS (medium)
    unsigned char _pad_114[0x404];
    unsigned char agentCount[0x8];          // 518  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nameBuffer[0x100];        // 520  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char countBuffer[0x8];          // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079fbf0_bytes) == 0x628, "Struct_14079fbf0_bytes layout");
}
extern "C" char DAT_143242350[];
extern "C" char DAT_143350a10[];
extern "C" char DAT_14192f2f8[];
extern "C" char vtbl_1417eab50[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<16>>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char vtbl_14192fac8[];  // BSPathingStreamSimpleBufferWrite
extern "C" char DAT_14192fae8[];  // BSPathingStreamSimpleBufferWrite vtable slot 4 (target sub_1411eba00)

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* a);  // 140ce0ca0
extern "C" void BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10(void);  // 1407a3f10
extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(void);  // 1407a56f0
extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00(void);  // 1407aad00
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton(void);  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementTweenerArbiter_GetSingleton(void);  // 141230c40
extern "C" void* MovementStateTweener_GetUntweenedStateName(void);  // 141233270
extern "C" void MovementControllerActiveSetDescription_AddArbiter(void* base, void* const* a2, void* const* a3, void* a4);  // 1407a1660
extern "C" void MovementControllerActiveSetDescription_AddAgent(void* self, void* const* a2, void* const* a3, void* a4);  // 1407a15e0

namespace {

// 0x20-byte stack record: used both as a buffer-writer {vtbl, base, cursor, size} and as a property
// descriptor {BSFixedString name, BSFixedString type, storage, size}.
struct Rec {
    void* f0;
    void* f1;
    void* f2;
    int f3;
};

// BSTSmallArray with 2 inline slot(s): {capacity | 0x80000000 when inline, data (or inline slots), count}.
struct SmallArr {
    int cap;
    int pad;
    void* data[2];
    unsigned count;
};

typedef void (*StreamInit)(Rec*, unsigned);

__forceinline void arrAppend(SmallArr* arr, Rec* fn, void* src) {
    fn->f0 = vtbl_1417eab50;
    fn->f1 = &arr->cap;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, (IAllocatorFunctor*)fn, (unsigned)arr->cap & 0x7FFFFFFFu, 8);
    fn->f0 = vtbl_1417e1408;
    if (idx != 0xFFFFFFFFu) {
        void** base = (arr->cap >= 0) ? (void**)arr->data[0] : (void**)&arr->data[0];
        BSFixedString_ctor_b1040(&base[idx], (void* const*)src);
    }
}

__forceinline void setStream(Rec* r, void* base, int size) {
    r->f0 = vtbl_14192fac8;
    r->f1 = base;
    r->f2 = base;
    r->f3 = size;
}

__forceinline void rel(void* p) { BSFixedString_Release((char**)p); }

__forceinline void regProp(Rec* b, void* getterResult, void* storage, int size) {
    BSFixedString_ctor_b1040(&b->f0, (void* const*)getterResult);
    BSFixedString_ctor_b1040(&b->f1, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    b->f2 = storage;
    b->f3 = size;
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_14079fbf0(int* self /* src: GUESS (medium) */) {
    Struct_14079fbf0_bytes* bytes = (Struct_14079fbf0_bytes*)self;  // src: GUESS (medium) -- byte view of self for field offsets
    Rec rec;  // src: GUESS (medium) -- shared stack record for stream and property setup
    SmallArr slots;  // src: GUESS (medium) -- inline small array of buffer-writer entries

    *self = 0x80000000;
    BSTArrayBase_ctor((char*)&bytes->arbiterCount);
    int* subBlock = &bytes->agentCapacity;  // src: GUESS (medium) -- second sub-block of self
    *subBlock = 0x80000000;
    BSTArrayBase_ctor((char*)&bytes->agentCount);
    *(void**)g_Main_Shutdown_ptr_4 = ((&bytes->nameBuffer) == nullptr) ? (void*)0 : (void*)bytes;

    slots.cap = 0x80000000;
    BSTArrayBase_ctor((char*)&slots.count);
    arrAppend(&slots, &rec, MovementHandlerAgentPlayerControls_GetAgentType_a3f10());
    arrAppend(&slots, &rec, MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0());

    setStream(&rec, &bytes->nameBuffer, 0x100);
    unsigned count = slots.count;  // src: GUESS (medium) -- number of entries to dispatch
    ((StreamInit) * (void**)BSPathingStreamSimpleBufferWrite_vftable_slot4)(&rec, count);
    if (count) {
        unsigned long long offset = 0;  // src: GUESS (medium) -- byte offset into the entry array
        do {
            char* elems = (slots.cap & 0x80000000) ? (char*)&slots.data[0] : (char*)slots.data[0];  // src: GUESS (medium)
            ((void (*)(Rec*, char*))((const BSPathingStreamSimpleBufferWrite_vtbl*)rec.f0)->DoWrite)(&rec, elems + offset);
            offset += 8;
            --count;
        } while (count);
    }

    setStream(&rec, &bytes->countBuffer, 8);
    ((StreamInit) * (void**)BSPathingStreamSimpleBufferWrite_vftable_slot4)(&rec, 1);

    regProp(&rec, MovementPathManagerArbiter_GetStaticName(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementPlannerArbiter_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    {
        void* untweenedStateName = MovementStateTweener_GetUntweenedStateName();  // src: GUESS (low) -- first lookup result
        MovementHandlerArbiter* handlerArbiter = MovementHandlerArbiter_GetSingleton();  // src: GUESS (medium) -- MovementHandlerArbiter singleton per known name [retyped handlerArbiter -> MovementHandlerArbiter: GUESS (confidence: medium), read off the code]
        MovementControllerActiveSetDescription_AddArbiter(self, (void* const*)handlerArbiter, (void* const*)untweenedStateName, &bytes->nameBuffer);  // src: GUESS (low)
    }

    regProp(&rec, MovementTweenerArbiter_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementPostUpdateArbiter_GetArbiterType_1b970(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    {
        void* untweenedStateName = MovementStateTweener_GetUntweenedStateName();  // src: GUESS (low) -- first lookup result
        void* handlerArbiter = MovementHandlerAgentPlayerControls_GetAgentType_a3f10();  // src: GUESS (low) -- second lookup result
        MovementControllerActiveSetDescription_AddAgent(self, (void* const*)handlerArbiter, (void* const*)untweenedStateName, &bytes->countBuffer);  // src: GUESS (low)
    }

    regProp(&rec, MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)subBlock, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementStateTweener_GetUntweenedStateName(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)subBlock, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementTweenerAgentAnimationDriven_GetAgentType_aad00(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)subBlock, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    void** cursor;  // src: GUESS (medium) -- walks the entries during release
    if (slots.cap < 0) {
        cursor = &slots.data[0];
        goto release;
    }
    cursor = (void**)slots.data[0];
    if (cursor) {
    release:
        if (slots.count) {
            unsigned remaining = slots.count;  // src: GUESS (medium) -- entries left to release
            do {
                rel(cursor++);
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&slots.cap);
        slots.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&slots.count);
    return self;  // src: GUESS (low)
}
