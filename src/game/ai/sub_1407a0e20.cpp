// name: MovementController::Serialize  // src: GUESS (confidence: low) (builds stream records from arbiter/controller singletons and emits them to self; the function reads )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407a0e20: init object at a1, build BST arrays, emit stream records, tear down
#include "types/MovementHandlerArbiter.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a0e20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a0e20_self {
    unsigned char _pad_0[0x110];
    unsigned char agents[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407a0e20_self) == 0x118, "Struct_1407a0e20_self layout");
}

namespace {
// Struct_1407a0e20_selfBytes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407a0e20_selfBytes {
    unsigned char _pad_0[0x108];
    unsigned char arbiterCount[0x8];          // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int agentCapacity;                         // 110  src: GUESS (medium)
    unsigned char _pad_114[0x404];
    unsigned char agentCount[0x8];          // 518  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk520[0x8];          // 520  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a0e20_selfBytes) == 0x528, "Struct_1407a0e20_selfBytes layout");
}

// Opaque_1407a0e20_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407a0e20_v3;

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void* MovementHandlerAgentStairsHelper_GetAgentType_a6680();  // 1407a6680
extern "C" void* StrafingController_GetSingleton();  // 14122cac0
extern "C" void* AngleController_GetSingleton();  // 14122af40
extern "C" void* MovementHandlerAgentTranslationController_GetControllerName();  // 141221240
extern "C" void* MovementPlannerArbiter_GetSingleton();  // 141224a00
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840: MovementHandlerArbiter::GetSingleton
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970();  // 14121b970
extern "C" void* MovementPathManagerArbiter_GetStaticName();  // 1411d34e0
extern "C" void* MovementPlannerAgentKeepOffset_GetAgentType_a8690();  // 1407a8690: GetPlannerKeepOffsetName
extern "C" void BSTArray_Add_a2010(void* self, void* rec);  // 1407a2010
extern "C" void BSTArray_Add_a20d0(void* self, void* rec);  // 1407a20d0
extern "C" char DAT_1417ff7a0[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_14192fac8[];
extern "C" void (*DAT_14192fae8)(void*, unsigned int);  // slot 4 of the table of BSPathingStreamSimpleBufferWrite: DoWrite_4
extern "C" char DAT_14192f2f8[];
extern "C" char DAT_143350a10[];
extern "C" long long DAT_143242328;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int* sub_1407a0e20(Struct_1407a0e20_self* self /* src: GUESS (medium) */) {
    Struct_1407a0e20_selfBytes* selfBytes = (Struct_1407a0e20_selfBytes*)self;  // src: GUESS (low)
    // ONE frame object at [rsp+0x28..0x80): the stream record {v47 name/vtable, v48, v49, v50} handed to
    // sub_1407a2010 / sub_1407a20d0 / the BSPathingStreamSimpleBufferWrite vfuncs as &v47, followed by the
    // BSTSmallArray<void*, 4> {v51 cap|local-flag, v52 inline storage / heap pointer, v53 size} whose allocator functor
    // carries &v51 and writes the storage at +8. The old source declared seven independent locals, so the record's
    // callee read v48..v50 and the allocator wrote v52 at whatever followed v51 in our frame.
    struct {
        void* v47;                      // +0x00 [rsp+0x28]
        void* v48;                      // +0x08
        void* v49;                      // +0x10
        int v50;                        // +0x18
        int pad1c;
        int v51;  // +0x20 [rsp+0x48]
        int pad24;
        void* v52[4];                   // +0x28 [rsp+0x50]
        unsigned v53[4];                // +0x48 [rsp+0x70]
    } F;
    static_assert(sizeof(F) == 0x58, "retail frame object [rsp+0x28..0x80)");

    *(int*)self = 0x80000000u;
    try {
        BSTArrayBase_ctor((char*)&selfBytes->arbiterCount);
    } catch (...) { throw; }
    selfBytes->agentCapacity = 0x80000000u;
    try {
        BSTArrayBase_ctor((char*)&selfBytes->agentCount);
    } catch (...) { throw; }

    char* subBuf = (char*)&selfBytes->unk520;  // src: GUESS (low)
    if (subBuf != 0)
        g_Main_Shutdown_ptr = (long long)self;
    else
        g_Main_Shutdown_ptr = 0;

    F.v51 = 0x80000000u;
    try {
        BSTArrayBase_ctor((char*)F.v53);
    } catch (...) { throw; }

    Opaque_1407a0e20_v3* agentType = (Opaque_1407a0e20_v3*)MovementHandlerAgentStairsHelper_GetAgentType_a6680();
    F.v47 = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    F.v48 = &F.v51;
    unsigned agentSlot = BSTArrayBase_AddUninitialized(F.v53, (IAllocatorFunctor*)&F.v47, (unsigned)F.v51 & 0x7fffffffu, 8);
    F.v47 = BSTArrayBase_IAllocatorFunctor_vftable;
    if (agentSlot != 0xFFFFFFFFu) {
        void** b = (F.v51 >= 0) ? (void**)F.v52[0] : (void**)F.v52;
        try {
            BSFixedString_ctor_b1040(&b[agentSlot], (void* const*)agentType);
        } catch (...) { throw; }
    }

    void* strafingController = StrafingController_GetSingleton();
    F.v47 = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    F.v48 = &F.v51;
    unsigned strafingSlot = BSTArrayBase_AddUninitialized(F.v53, (IAllocatorFunctor*)&F.v47, (unsigned)F.v51 & 0x7fffffffu, 8);
    F.v47 = BSTArrayBase_IAllocatorFunctor_vftable;
    if (strafingSlot != 0xFFFFFFFFu) {
        void** b = (F.v51 >= 0) ? (void**)F.v52[0] : (void**)F.v52;
        try {
            BSFixedString_ctor_b1040(&b[strafingSlot], (void* const*)strafingController);
        } catch (...) { throw; }
    }

    void* angleController = AngleController_GetSingleton();
    F.v47 = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    F.v48 = &F.v51;
    unsigned angleSlot = BSTArrayBase_AddUninitialized(F.v53, (IAllocatorFunctor*)&F.v47, (unsigned)F.v51 & 0x7fffffffu, 8);
    F.v47 = BSTArrayBase_IAllocatorFunctor_vftable;
    if (angleSlot != 0xFFFFFFFFu) {
        void** b = (F.v51 >= 0) ? (void**)F.v52[0] : (void**)F.v52;
        try {
            BSFixedString_ctor_b1040(&b[angleSlot], (void* const*)angleController);
        } catch (...) { throw; }
    }

    void* controllerName = MovementHandlerAgentTranslationController_GetControllerName();
    F.v47 = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable;
    F.v48 = &F.v51;
    unsigned controllerSlot = BSTArrayBase_AddUninitialized(F.v53, (IAllocatorFunctor*)&F.v47, (unsigned)F.v51 & 0x7fffffffu, 8);
    F.v47 = BSTArrayBase_IAllocatorFunctor_vftable;
    if (controllerSlot != 0xFFFFFFFFu) {
        void** b = (F.v51 >= 0) ? (void**)F.v52[0] : (void**)F.v52;
        try {
            BSFixedString_ctor_b1040(&b[controllerSlot], (void* const*)controllerName);
        } catch (...) { throw; }
    }

    F.v47 = BSPathingStreamSimpleBufferWrite_vftable;
    F.v48 = subBuf;
    F.v49 = subBuf;
    F.v50 = 0x100;
    unsigned count = F.v53[0];  // src: GUESS (medium)
    BSPathingStreamSimpleBufferWrite_vftable_slot4(&F.v47, count);
    if (count) {
        unsigned long long n = count;
        size_t off = 0;
        do {
            void** b = (F.v51 >= 0) ? (void**)F.v52[0] : (void**)F.v52;
            ((void (*)(void*, void*))(*(const BSPathingStreamSimpleBufferWrite_vtbl**)(&F.v47))->DoWrite)(&F.v47, (char*)b + off);
            off += 8;
            --n;
        } while (n);
    }

    {
        void* r = MovementPathManagerArbiter_GetStaticName();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a2010(self, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = MovementPlannerArbiter_GetSingleton();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a2010(self, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = MovementHandlerArbiter_GetSingleton();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = subBuf;
    F.v50 = 0x100;
    try {
        BSTArray_Add_a2010(self, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = MovementTweenerArbiter_GetSingleton();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a2010(self, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = MovementPostUpdateArbiter_GetArbiterType_1b970();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a2010(self, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = AngleController_GetSingleton();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a20d0(self->agents, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = StrafingController_GetSingleton();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a20d0(self->agents, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = MovementHandlerAgentTranslationController_GetControllerName();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a20d0(self->agents, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = MovementPlannerAgentKeepOffset_GetAgentType_a8690();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a20d0(self->agents, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    {
        void* r = MovementHandlerAgentStairsHelper_GetAgentType_a6680();
        try {
            BSFixedString_ctor_b1040(&F.v47, (void* const*)r);
        } catch (...) { throw; }
    }
    try {
        BSFixedString_ctor_b1040(&F.v48, (void* const*)MovementManager_CurrentMovementStateInterfaceName);
    } catch (...) { throw; }
    F.v49 = str_Empty_6;
    F.v50 = 4;
    try {
        BSTArray_Add_a20d0(self->agents, &F.v47);
    } catch (...) { throw; }
    BSFixedString_Release((clib::BSFixedString*)&F.v48);
    BSFixedString_Release((clib::BSFixedString*)&F.v47);

    void** cursor;
    if (F.v51 < 0) {
        cursor = F.v52;
    } else {
        cursor = (void**)F.v52[0];
        if (!cursor)
            goto L33;
    }
    if (F.v53[0]) {
        unsigned long long n = F.v53[0];
        do {
            BSFixedString_Release((clib::BSFixedString*)(cursor++));
            --n;
        } while (n);
    }
    try {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&F.v51);
    } catch (...) { throw; }
    F.v53[0] = 0;
L33:
    BSTArrayBase_dtor_e0ca0(F.v53);
    return (int*)self;
}
