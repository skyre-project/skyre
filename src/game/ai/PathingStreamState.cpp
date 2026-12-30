// PathingStreamState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingStreamState.h
#include "types/PathingStreamState.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementHandlerArbiter.h"
#include "global_names.h"  // global names
namespace {
// Struct_14079e1e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14079e1e0_obj {
    unsigned char _pad_0[0x108];
    unsigned char size[0x8];          // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int secondCapacityFlags;                         // 110  src: GUESS (low)
    unsigned char _pad_114[0x404];
    unsigned char secondSize[0x8];          // 518  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char streamBuffer[0x100];        // 520  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sprintBuffer[0x8];          // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079e1e0_obj) == 0x628, "Struct_14079e1e0_obj layout");
}
extern "C" char DAT_143242370[];
extern "C" char DAT_143350a10[];
extern "C" char DAT_14192f2f8[];
extern "C" char vtbl_14192fba8[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_14192fac8[];
extern "C" char DAT_14192fae8[];
// BSPathingStreamSimpleBufferWrite vtable slot 4 (target sub_1411eba00)
struct IAllocatorFunctor;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* a);  // 140ce0ca0
extern "C" void BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void);  // 1407a5b20
extern "C" void* MovementHandlerAgentStairsHelper_GetAgentType_a6680(void);  // 1407a6680
extern "C" void* MovementPlannerAgentDirectControl_GetAgentType_a78d0(void);  // 1407a78d0
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" void* MovementHandlerAgentTranslationController_GetControllerName(void);  // 141221240
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton(void);  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* AngleController_GetSingleton(void);  // 14122af40
extern "C" void* StrafingController_GetSingleton(void);  // 14122cac0
extern "C" void* GetLargeDeltaIdleString(void);  // 14122cf50
extern "C" void* MovementTweenerArbiter_GetSingleton(void);  // 141230c40
// 141230c40
namespace {

// 0x20-byte stack record: used both as a buffer-writer {vtbl, base, cursor, size} and as a property
// descriptor {BSFixedString name, BSFixedString type, storage, size}.
struct Rec {
    void* f0;
    void* f1;
    void* f2;
    int f3;
};

// BSTSmallArray with 6 inline slot(s): {capacity | 0x80000000 when inline, data (or inline slots), count}.
struct SmallArr {
    int cap;
    int pad;
    void* data[6];
    unsigned count;
};

typedef void (*StreamInit)(Rec*, unsigned);

__forceinline void arrAppend(SmallArr* arr, Rec* fn, void* src) {
    fn->f0 = vtbl_14192fba8;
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

}

// sub_14079e1e0  name: PathingStreamState::PathingStreamState  // src: GUESS (confidence: medium) (constructor shape, returns this)
// sub_14079e1e0 -- pathing stream state block constructor: builds the sub-arrays, buffer-writer layouts and
// property registrations of the object at self and returns self.
int* PathingStreamState::Construct_14079e1e0() {
    SKD_FN(14079e1e0);
    int* self /* src: GUESS (high) */ = (int*)this;
    Struct_14079e1e0_obj* obj = (Struct_14079e1e0_obj*)self;  // src: GUESS (medium)
    Rec rec;  // src: GUESS (medium)
    SmallArr arr;

    *self = 0x80000000;
    BSTArrayBase_ctor((char*)&obj->size);
    int* sub110Ptr = &obj->secondCapacityFlags;  // src: GUESS (low)
    *sub110Ptr = 0x80000000;
    BSTArrayBase_ctor((char*)&obj->secondSize);
    *(void**)g_Main_Shutdown_ptr_8 = ((&obj->streamBuffer) == nullptr) ? (void*)0 : (void*)obj;

    arr.cap = 0x80000000;
    BSTArrayBase_ctor((char*)&arr.count);
    arrAppend(&arr, &rec, GetLargeDeltaIdleString());
    arrAppend(&arr, &rec, MovementHandlerAgentStairsHelper_GetAgentType_a6680());
    arrAppend(&arr, &rec, MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20());
    arrAppend(&arr, &rec, StrafingController_GetSingleton());
    arrAppend(&arr, &rec, AngleController_GetSingleton());
    arrAppend(&arr, &rec, MovementHandlerAgentTranslationController_GetControllerName());

    setStream(&rec, &obj->streamBuffer, 0x100);
    unsigned n = arr.count;
    ((StreamInit) * (void**)BSPathingStreamSimpleBufferWrite_vftable_slot4)(&rec, n);
    if (n) {
        unsigned long long off = 0;
        do {
            char* base = (arr.cap & 0x80000000) ? (char*)&arr.data[0] : (char*)arr.data[0];
            ((void (*)(Rec*, char*))((const BSPathingStreamSimpleBufferWrite_vtbl*)rec.f0)->DoWrite)(&rec, base + off);
            off += 8;
            --n;
        } while (n);
    }

    setStream(&rec, &obj->sprintBuffer, 8);
    ((StreamInit) * (void**)BSPathingStreamSimpleBufferWrite_vftable_slot4)(&rec, 0);

    regProp(&rec, MovementPathManagerArbiter_GetStaticName(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementPlannerArbiter_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementHandlerArbiter_GetSingleton(), &obj->streamBuffer, 256);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementTweenerArbiter_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementPostUpdateArbiter_GetArbiterType_1b970(), str_Empty_6, 4);
    BSTArray_Add_a2010((unsigned*)self, (char*)&rec);  // src: GUESS (low)
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementPlannerAgentDirectControl_GetAgentType_a78d0(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)sub110Ptr, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, GetLargeDeltaIdleString(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)sub110Ptr, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, AngleController_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)sub110Ptr, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, StrafingController_GetSingleton(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)sub110Ptr, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementHandlerAgentTranslationController_GetControllerName(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)sub110Ptr, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(), &obj->sprintBuffer, 8);
    BSTArray_Add_a20d0((unsigned*)sub110Ptr, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    regProp(&rec, MovementHandlerAgentStairsHelper_GetAgentType_a6680(), str_Empty_6, 4);
    BSTArray_Add_a20d0((unsigned*)sub110Ptr, (void* const*)&rec);
    rel(&rec.f1);
    rel(&rec.f0);

    void** it;
    if (arr.cap < 0) {
        it = &arr.data[0];
        goto release;
    }
    it = (void**)arr.data[0];
    if (it) {
    release:
        if (arr.count) {
            unsigned c = arr.count;
            do {
                rel(it++);
                --c;
            } while (c);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&arr.cap);
        arr.count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.count);
    return self;  // src: GUESS (low)
}
