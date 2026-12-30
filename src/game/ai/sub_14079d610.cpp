// name: MovementArbiterRegistry::MovementArbiterRegistry  // src: GUESS (confidence: low) (returns self after initializing string arrays and stream buffers, registering movement handler, twee)
// sub_14079d610: constructs pathing/movement type table and stream buffers (rva 0x79d610)
#include "types/MovementHandlerArbiter.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "polymorphic_object.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14079d610_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079d610_self {
    unsigned char _pad_0[0x108];
    unsigned char agentSet[0x418];  // +108  src: GUESS (low)
    unsigned char stringBuffer[0x100];        // 520  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char smallBuffer[0x8];          // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079d610_self) == 0x628, "Struct_14079d610_self layout");
}

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

extern "C" void MovementControllerActiveSetDescription_AddAgent(void* self, void* a2, void* a3, void* a4);  // 1407a15e0
extern "C" unsigned BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentPlayerControls_GetAgentType_a3f10(void);  // 1407a3f10
extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(void);  // 1407a56f0
extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00(void);  // 1407aad00
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" bool BSPathingStreamSimpleBufferWrite_DoWrite_ebaf0(char* self, char** text);  // 1411ebaf0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" char** MovementTweenerAgentFixedDelta_QClassAgentType();  // 141222350
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void* MovementStateTweener_GetUntweenedStateName(void);  // 141233270

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417eab50[];
extern "C" void* vtbl_14192fac8[];
extern "C" void* DAT_143242388;
extern "C" void* DAT_143350a10;
extern "C" char DAT_14192f2f8[];

namespace {

struct SmallStringArray2 {
    int32_t cap;
    int32_t pad04;
    void* buf[2];
    uint32_t size;
    uint32_t pad1c;

    __forceinline SmallStringArray2() {
        cap = 0x80000000u;
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline void push_back(void* const* val) {
        IAllocatorFunctor fn;
        fn.vtbl = vtbl_1417eab50;
        fn.alloc = &cap;
        unsigned c = (unsigned)cap & 0x7FFFFFFFu;
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn, c, 8);
        fn.vtbl = vtbl_1417e1408;
        if (idx != 0xFFFFFFFFu) {
            void** base = (cap >= 0) ? (void**)buf[0] : buf;
            BSFixedString_ctor_b1040(&base[idx], val);
        }
    }

    __forceinline ~SmallStringArray2() {
        void** p;
        if (cap < 0) {
            p = buf;
        } else {
            p = (void**)buf[0];
            if (!p) {
                BSTArrayBase_dtor_e0ca0(&size);
                return;
            }
        }
        uint32_t n = size;
        if (n) {
            uint64_t count = n;
            do {
                BSFixedString_Release(p++);
            } while (--count);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

union ScratchSlot {
    struct {
        void* vtbl;
        void* start;
        void* cur;
        int32_t cap;
        int32_t pad;
    } stream;
    struct {
        void* s0;
        void* s1;
        void* data;
        int32_t size;
        int32_t pad;
    } entry;
};

__forceinline void add_entry_0(unsigned* self, ScratchSlot& slot, void* k0, void* k1, void* data, int32_t sz) {
    BSFixedString_ctor_b1040(&slot.entry.s0, (void* const*)k0);
    BSFixedString_ctor_b1040(&slot.entry.s1, (void* const*)k1);
    slot.entry.data = data;
    slot.entry.size = sz;
    BSTArray_Add_a2010(self, (char*)&slot);
    BSFixedString_Release(&slot.entry.s1);
    BSFixedString_Release(&slot.entry.s0);
}

__forceinline void add_entry_1(unsigned* sub, ScratchSlot& slot, void* k0, void* k1, void* data, int32_t sz) {
    BSFixedString_ctor_b1040(&slot.entry.s0, (void* const*)k0);
    BSFixedString_ctor_b1040(&slot.entry.s1, (void* const*)k1);
    slot.entry.data = data;
    slot.entry.size = sz;
    BSTArray_Add_a20d0(sub, &slot.entry.s0);
    BSFixedString_Release(&slot.entry.s1);
    BSFixedString_Release(&slot.entry.s0);
}

}  // namespace

extern "C" unsigned* sub_14079d610(unsigned* self /* src: GUESS (high) */) {
    self[0] = 0x80000000u;
    BSTArrayBase_ctor((char*)&((Struct_14079d610_self*)self)->agentSet[0]);

    unsigned* sub = self + 0x44;
    sub[0] = 0x80000000u;
    BSTArrayBase_ctor((char*)(sub + 0x102));

    char* buf520 = (char*)((Struct_14079d610_self*)self)->stringBuffer;
    if (buf520) {
        g_Main_Shutdown_ptr_10 = buf520 - 0x520;
    } else {
        g_Main_Shutdown_ptr_10 = nullptr;
    }

    SmallStringArray2 arr;
    void* s_first = MovementHandlerAgentPlayerControls_GetAgentType_a3f10();
    arr.push_back((void* const*)s_first);
    void* s_second = MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0();
    arr.push_back((void* const*)s_second);

    ScratchSlot slot;
    slot.stream.vtbl = vtbl_14192fac8;
    slot.stream.start = buf520;
    slot.stream.cur = buf520;
    slot.stream.cap = 0x100;

    uint32_t count = arr.size;
    typedef void (*WriteUIntFn)(void*, uint32_t);
    ((WriteUIntFn)((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&slot, count);  // class: GUESS (confidence: medium) (read, not recorded)
    if (count) {
        u64 rem = count;
        size_t off = 0;
        do {
            char* base = (arr.cap < 0) ? (char*)arr.buf : (char*)arr.buf[0];
            typedef void (*WriteStrFn)(void*, void*);
            ((WriteStrFn)((const PolymorphicObject_vtbl*)slot.stream.vtbl)->DeletingDtor)(&slot, base + off);  // vtbl[0] (was dereferenced once too often)
            off += 8;
        } while (--rem);
    }

    char* buf620 = (char*)((Struct_14079d610_self*)self)->smallBuffer;
    slot.stream.vtbl = vtbl_14192fac8;
    slot.stream.start = buf620;
    slot.stream.cur = buf620;
    slot.stream.cap = 8;
    ((WriteUIntFn)((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&slot, 2);  // class: GUESS (confidence: medium) (read, not recorded)

    add_entry_0(self, slot, MovementPathManagerArbiter_GetStaticName(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
    add_entry_0(self, slot, MovementPlannerArbiter_GetSingleton(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
    add_entry_0(self, slot, MovementHandlerArbiter_GetSingleton(), &MovementManager_CurrentMovementStateInterfaceName, buf520, 0x100);
    add_entry_0(self, slot, MovementTweenerArbiter_GetSingleton(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
    add_entry_0(self, slot, MovementPostUpdateArbiter_GetArbiterType_1b970(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);

    add_entry_1(sub, slot, MovementTweenerAgentFixedDelta_QClassAgentType(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);
    add_entry_1(sub, slot, MovementTweenerAgentAnimationDriven_GetAgentType_aad00(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);

    void* stateName = MovementStateTweener_GetUntweenedStateName();  // src: GUESS (confidence: medium)
    void* agentType = MovementHandlerAgentPlayerControls_GetAgentType_a3f10();  // src: GUESS (confidence: medium)
    MovementControllerActiveSetDescription_AddAgent(self, agentType, stateName, buf620);

    void* stateName2 = MovementStateTweener_GetUntweenedStateName();  // src: GUESS (confidence: medium)
    void* agentType2 = MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0();  // src: GUESS (confidence: medium)
    add_entry_1(sub, slot, agentType2, stateName2, str_Empty_6, 4);

    add_entry_1(sub, slot, MovementStateTweener_GetUntweenedStateName(), &MovementManager_CurrentMovementStateInterfaceName, str_Empty_6, 4);

    return self;
}
