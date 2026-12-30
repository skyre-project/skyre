// MovementPathingTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPathingTable.h
#include "types/MovementPathingTable.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/MovementHandlerArbiter.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
namespace {
// Struct_1407a07d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a07d0_self {
    unsigned char _pad_0[0x108];
    unsigned char count[0x418];  // +108  src: GUESS (low)
    unsigned char streamBuffer[0x100];        // 520  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char agentBuffer[0x8];          // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407a07d0_self) == 0x628, "Struct_1407a07d0_self layout");
}
struct IAllocatorFunctor;
extern "C" unsigned BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentStairsHelper_GetAgentType_a6680(void);  // 1407a6680
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" bool BSPathingStreamSimpleBufferWrite_DoWrite_ebaf0(char* self, char** text);  // 1411ebaf0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" void* MovementHandlerAgentTranslationController_GetControllerName(void);  // 141221240
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" long long* AngleController_GetSingleton(void);  // 14122af40
extern "C" void* StrafingController_GetSingleton(void);  // 14122cac0
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_14192fac8[];
extern "C" void* vtbl_14192fbd0[];
extern "C" char DAT_14192f2f8[];
extern "C" void* DAT_143242330;
extern "C" void* DAT_143350a10;
struct IAllocatorFunctor {
    void** vftable;
    void* alloc;
};
namespace {

struct StackSlot {
    void* p0;
    void* p1;
    void* p2;
    int i3;
    int pad3;
};

struct SmallArray40 {
    int cap;
    int pad0;
    void* data[5];
    unsigned int size;
    unsigned int pad1;

    __forceinline SmallArray40() {
        cap = 0x80000000;
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline ~SmallArray40() {
        void** p;  // src: GUESS (medium) (walks element pointers)
        if (cap < 0) {
            p = data;
        } else {
            p = (void**)data[0];
            if (!p) {
                BSTArrayBase_dtor_e0ca0(&size);
                return;
            }
        }
        if (size) {
            unsigned int n = size;  // src: GUESS (medium) (element count)
            do {
                BSFixedString_Release(p++);
            } while (--n);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

// Appends val to the small array, using the slot as a temporary allocator functor.
__forceinline void PushSmallArray(SmallArray40& arr /* src: GUESS (medium) */, StackSlot& slot /* src: GUESS (medium) */, void* const* val /* src: GUESS (medium) */) {
    slot.p0 = vtbl_14192fbd0;
    slot.p1 = &arr.cap;
    unsigned idx = BSTArrayBase_AddUninitialized(&arr.size, (IAllocatorFunctor*)&slot, arr.cap & 0x7FFFFFFF, 8);  // src: GUESS (medium) (insert index)
    slot.p0 = vtbl_1417e1408;
    if (idx != 0xFFFFFFFFu) {
        void** base = (arr.cap >= 0) ? (void**)arr.data[0] : arr.data;  // src: GUESS (medium) (element storage)
        BSFixedString_ctor_b1040(&base[idx], val);
    }
}

__forceinline void RegisterEntry1(unsigned* self /* src: GUESS (medium) */, StackSlot& slot /* src: GUESS (medium) */, void* const* name /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */, int sz /* src: GUESS (medium) */) {
    BSFixedString_ctor_b1040(&slot.p0, name);
    BSFixedString_ctor_b1040(&slot.p1, &MovementManager_CurrentMovementStateInterfaceName);
    slot.p2 = buf;
    slot.i3 = sz;
    BSTArray_Add_a2010(self, (char*)&slot);
    BSFixedString_Release(&slot.p1);
    BSFixedString_Release(&slot.p0);
}

__forceinline void RegisterEntry2(unsigned* sub /* src: GUESS (medium) */, StackSlot& slot /* src: GUESS (medium) */, void* const* name /* src: GUESS (medium) */, void* buf /* src: GUESS (medium) */, int sz /* src: GUESS (medium) */) {
    BSFixedString_ctor_b1040(&slot.p0, name);
    BSFixedString_ctor_b1040(&slot.p1, &MovementManager_CurrentMovementStateInterfaceName);
    slot.p2 = buf;
    slot.i3 = sz;
    BSTArray_Add_a20d0(sub, &slot.p0);
    BSFixedString_Release(&slot.p1);
    BSFixedString_Release(&slot.p0);
}

}

// sub_1407a07d0  name: MovementPathingTable::MovementPathingTable  // src: GUESS (confidence: medium) (returns self after initializing two empty arrays, sets singleton global, registers movement arbiter/)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407a07d0: initializes pathing table singleton, small arrays, stream buffers, and default entries
unsigned* MovementPathingTable::Construct_1407a07d0() {
    SKD_FN(1407a07d0);
    unsigned* self /* src: GUESS (high) */ = (unsigned*)this;
    *self = 0x80000000u;
    BSTArrayBase_ctor((char*)&((Struct_1407a07d0_self*)self)->count[0]);

    unsigned* sub = self + 0x44;  // src: GUESS (medium) (second sub-table)
    *sub = 0x80000000u;
    BSTArrayBase_ctor((char*)(sub + 0x102));

    char* base_adj = (char*)((Struct_1407a07d0_self*)self)->streamBuffer;  // src: GUESS (medium) (singleton base)
    if (base_adj) {
        g_Main_Shutdown_ptr_2 = base_adj - 0x520;
    } else {
        g_Main_Shutdown_ptr_2 = nullptr;
    }

    SmallArray40 arr;  // src: GUESS (medium) (collected entry list)
    StackSlot slot;  // src: GUESS (medium) (scratch stream buffer)

    void* const* followerType = (void* const*)MovementAgentPathFollowerStandard::GetAgentType_1411cd050();  // src: GUESS (low)
    PushSmallArray(arr, slot, followerType);

    void* const* stairsType = (void* const*)MovementHandlerAgentStairsHelper_GetAgentType_a6680();  // src: GUESS (low)
    PushSmallArray(arr, slot, stairsType);

    void* const* strafingType = (void* const*)StrafingController_GetSingleton();  // src: GUESS (low)
    PushSmallArray(arr, slot, strafingType);

    void* const* angleType = (void* const*)AngleController_GetSingleton();  // src: GUESS (low)
    PushSmallArray(arr, slot, angleType);

    void* const* translationType = (void* const*)MovementHandlerAgentTranslationController_GetControllerName();  // src: GUESS (low)
    PushSmallArray(arr, slot, translationType);

    slot.p0 = vtbl_14192fac8;
    slot.p1 = base_adj;
    slot.p2 = base_adj;
    slot.i3 = 0x100;
    unsigned int cnt = arr.size;  // src: GUESS (medium) (collected entry count)
    ((void(__fastcall*)(void*, unsigned int))((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&slot, cnt);  // class: GUESS (confidence: medium) (read, not recorded)
    if (cnt) {
        for (unsigned int i = 0; i < cnt; ++i) {  // src: GUESS (high)
            void** elem = (arr.cap >= 0) ? (void**)arr.data[0] : arr.data;  // src: GUESS (medium) (current element storage)
            ((void (*)(void*, void**))((const BSPathingStreamSimpleBufferWrite_vtbl*)slot.p0)->DoWrite)(&slot, &elem[i]);
        }
    }

    char* buf620 = (char*)((Struct_1407a07d0_self*)self)->agentBuffer;  // src: GUESS (medium) (second stream buffer)
    slot.p0 = vtbl_14192fac8;
    slot.p1 = buf620;
    slot.p2 = buf620;
    slot.i3 = 8;
    ((void(__fastcall*)(void*, unsigned int))((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&slot, 0);  // class: GUESS (confidence: medium) (read, not recorded)

    RegisterEntry1(self, slot, (void* const*)MovementPathManagerArbiter_GetStaticName(), str_Empty_6, 4);
    RegisterEntry1(self, slot, (void* const*)MovementPlannerArbiter_GetSingleton(), str_Empty_6, 4);
    RegisterEntry1(self, slot, (void* const*)MovementHandlerArbiter_GetSingleton() /* MovementHandlerArbiter::GetSingleton */, base_adj, 0x100);
    RegisterEntry1(self, slot, (void* const*)MovementTweenerArbiter_GetSingleton(), str_Empty_6, 4);
    RegisterEntry1(self, slot, (void* const*)MovementPostUpdateArbiter_GetArbiterType_1b970(), str_Empty_6, 4);

    RegisterEntry2(sub, slot, (void* const*)AngleController_GetSingleton(), str_Empty_6, 4);
    RegisterEntry2(sub, slot, (void* const*)StrafingController_GetSingleton(), str_Empty_6, 4);
    RegisterEntry2(sub, slot, (void* const*)MovementHandlerAgentTranslationController_GetControllerName(), str_Empty_6, 4);
    RegisterEntry2(sub, slot, (void* const*)MovementAgentPathFollowerStandard::GetAgentType_1411cd050(), buf620, 8);
    RegisterEntry2(sub, slot, (void* const*)MovementHandlerAgentStairsHelper_GetAgentType_a6680(), buf620, 8);

    return self;
}
