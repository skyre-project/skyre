// name: MovementPathingStreamState::MovementPathingStreamState  // src: GUESS (confidence: low) (constructor-like init of self, builds stream buffers and registers arbiter/handler property getters)
// sub_14079e930 -- pathing stream state block constructor: builds the sub-arrays, buffer-writer layouts and
// property registrations of the object at self and returns self.
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementHandlerArbiter.h"
#include "global_names.h"  // global names
extern "C" char DAT_143242368[];
extern "C" char DAT_143350a10[];
extern "C" char DAT_14192f2f8[];
extern "C" char vtbl_1417eab50[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<16>>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char vtbl_14192fac8[];  // BSPathingStreamSimpleBufferWrite
extern "C" char DAT_14192fae8[];  // BSPathingStreamSimpleBufferWrite vtable slot 4 (target sub_1411eba00)

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" unsigned int BSTArray_Add_a2010(void* array, void* element);  // 1407a2010
extern "C" unsigned int BSTArray_Add_a20d0(void* array, void* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10(void);  // 1407a3f10
extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(void);  // 1407a56f0
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton(void);  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementTweenerArbiter_GetSingleton(void);  // 141230c40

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
    unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, fn, (unsigned)arr->cap & 0x7FFFFFFFu, 8);
    fn->f0 = vtbl_1417e1408;
    if (idx != 0xFFFFFFFFu) {
        void** base = (arr->cap >= 0) ? (void**)arr->data[0] : (void**)&arr->data[0];
        BSFixedString_ctor_b1040(&base[idx], src);
    }
}

__forceinline void setStream(Rec* r, void* base, int size) {
    r->f0 = vtbl_14192fac8;
    r->f1 = base;
    r->f2 = base;
    r->f3 = size;
}

__forceinline void rel(void* p) { BSFixedString_Release(p); }

__forceinline void regProp(Rec* b, void* getterResult, void* storage, int size) {
    BSFixedString_ctor_b1040(&b->f0, getterResult);
    BSFixedString_ctor_b1040(&b->f1, MovementManager_CurrentMovementStateInterfaceName);
    b->f2 = storage;
    b->f3 = size;
}

}  // namespace

extern "C" int* sub_14079e930(int* self /* src: GUESS (medium) */) {
    char* stream = (char*)self;  // src: GUESS (medium) -- byte view for field offsets
    Rec desc;  // src: GUESS (medium) -- property/buffer-writer record
    SmallArr subArr;  // src: GUESS (medium) -- inline small array of stream entries

    *self = 0x80000000;
    BSTArrayBase_ctor(stream + 0x108);
    int* propList = (int*)(stream + 0x110);  // src: GUESS (low) -- second array-header slot
    *propList = 0x80000000;
    BSTArrayBase_ctor(stream + 0x518);
    *(void**)g_Main_Shutdown_ptr_7 = (stream + 0x520 == 0) ? (void*)0 : (void*)stream;

    subArr.cap = 0x80000000;
    BSTArrayBase_ctor(&subArr.count);
    arrAppend(&subArr, &desc, MovementHandlerAgentPlayerControls_GetAgentType_a3f10());
    arrAppend(&subArr, &desc, MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0());

    setStream(&desc, stream + 0x520, 0x100);
    unsigned n = subArr.count;  // src: GUESS (medium) -- entry count
    ((StreamInit) * (void**)BSPathingStreamSimpleBufferWrite_vftable_slot4)(&desc, n);
    if (n) {
        unsigned long long off = 0;  // src: GUESS (low) -- byte offset per entry
        do {
            char* entry = (subArr.cap & 0x80000000) ? (char*)&subArr.data[0] : (char*)subArr.data[0];  // src: GUESS (medium)
            ((void (*)(Rec*, char*))((const BSPathingStreamSimpleBufferWrite_vtbl*)desc.f0)->DoWrite)(&desc, entry + off);
            off += 8;
            --n;
        } while (n);
    }

    setStream(&desc, stream + 0x620, 8);
    ((StreamInit) * (void**)BSPathingStreamSimpleBufferWrite_vftable_slot4)(&desc, 0);

    regProp(&desc, MovementPathManagerArbiter_GetStaticName(), str_Empty_6, 4);
    BSTArray_Add_a2010(self, &desc);  // src: GUESS (low)
    rel(&desc.f1);
    rel(&desc.f0);

    regProp(&desc, MovementPlannerArbiter_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a2010(self, &desc);  // src: GUESS (low)
    rel(&desc.f1);
    rel(&desc.f0);

    regProp(&desc, MovementHandlerArbiter_GetSingleton(), stream + 0x520, 256);
    BSTArray_Add_a2010(self, &desc);  // src: GUESS (low)
    rel(&desc.f1);
    rel(&desc.f0);

    regProp(&desc, MovementTweenerArbiter_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a2010(self, &desc);  // src: GUESS (low)
    rel(&desc.f1);
    rel(&desc.f0);

    regProp(&desc, MovementPostUpdateArbiter_GetArbiterType_1b970(), str_Empty_6, 4);
    BSTArray_Add_a2010(self, &desc);  // src: GUESS (low)
    rel(&desc.f1);
    rel(&desc.f0);

    regProp(&desc, MovementHandlerAgentPlayerControls_GetAgentType_a3f10(), stream + 0x620, 8);
    BSTArray_Add_a20d0(propList, &desc);
    rel(&desc.f1);
    rel(&desc.f0);

    regProp(&desc, MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(), str_Empty_6, 4);
    BSTArray_Add_a20d0(propList, &desc);
    rel(&desc.f1);
    rel(&desc.f0);

    void** it;  // src: GUESS (medium) -- cursor over subArr entries for release
    if (subArr.cap < 0) {
        it = &subArr.data[0];
        goto release;
    }
    it = (void**)subArr.data[0];
    if (it) {
    release:
        if (subArr.count) {
            unsigned c = subArr.count;  // src: GUESS (medium) -- remaining entries to release
            do {
                rel(it++);
                --c;
            } while (c);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&subArr.cap);
        subArr.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&subArr.count);
    return self;  // src: GUESS (low)
}
