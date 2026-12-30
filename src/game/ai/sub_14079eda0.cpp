// name: MovementEventTable::MovementEventTable  // src: GUESS (confidence: low) (returns self after zeroing two fixed-capacity tables and registering movement arbiter and sprint nam)
// sub_14079eda0: initializes pathing small-array singleton and registers fixed-string buffer entries
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementHandlerArbiter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14079eda0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14079eda0_self {
    unsigned char _pad_0[0x108];
    unsigned char agentSet[0x418];  // +108  src: GUESS (low)
    unsigned char stringBuffer[0x100];        // 520  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char smallBuffer[0x8];          // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14079eda0_self) == 0x628, "Struct_14079eda0_self layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" unsigned BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(void);  // 1407a56f0
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void);  // 1407a5b20
extern "C" void* MovementPlannerAgentHorseControls_GetAgentType_a7fa0();  // 1407a7fa0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" bool BSPathingStreamSimpleBufferWrite_DoWrite_ebaf0(char* self, char** text);  // 1411ebaf0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" void* MovementHandlerAgentTranslationController_GetControllerName(void);  // 141221240
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" long long* AngleController_GetSingleton(void);  // 14122af40
extern "C" unsigned long long* GetLargeDeltaIdleString();  // 14122cf50
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_14192fac8[];
extern "C" void* vtbl_14192fba8[];
extern "C" char DAT_14192f2f8[];
extern "C" void* DAT_143242360;
extern "C" void* DAT_143350a10;

namespace {
struct SmallArray6 {
    int cap;
    int pad;
    void* buf[6];
    unsigned int size;
    unsigned int pad2;

    __forceinline SmallArray6() : cap((int)0x80000000) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~SmallArray6() {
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
        if (size) {
            uint64_t cnt = size;
            do {
                BSFixedString_Release(p++);
            } while (--cnt);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
        BSTArrayBase_dtor_e0ca0(&size);
    }

    __forceinline void push(void* const* val) {
        IAllocatorFunctor fn;
        fn.vtbl = vtbl_14192fba8;
        fn.alloc = &cap;
        unsigned int c = (unsigned int)cap & 0x7FFFFFFFu;
        unsigned int idx = BSTArrayBase_AddUninitialized(&size, &fn, c, 8);
        fn.vtbl = vtbl_1417e1408;
        _ReadWriteBarrier();
        if (idx != 0xFFFFFFFFu) {
            void** base = buf;
            if (cap >= 0)
                base = (void**)buf[0];
            BSFixedString_ctor_b1040(&base[idx], val);
        }
    }
};

struct TempSlot {
    void* s0;
    void* s1;
    void* ptr;
    int len;
    int pad;
};

// Registers one entry into the first table (out) using a temporary string slot.
__forceinline void reg1(unsigned* out /* src: GUESS (medium) */, TempSlot& t, void* const* src, void* p, int l) {
    BSFixedString_ctor_b1040(&t.s0, src);
    BSFixedString_ctor_b1040(&t.s1, &MovementManager_CurrentMovementStateInterfaceName);
    t.ptr = p;
    t.len = l;
    BSTArray_Add_a2010(out, (char*)&t.s0);
    BSFixedString_Release(&t.s1);
    BSFixedString_Release(&t.s0);
}

// Registers one entry into the second table (out44) using a temporary string slot.
__forceinline void reg2(unsigned* out44 /* src: GUESS (medium) */, TempSlot& t, void* const* src, void* p, int l) {
    BSFixedString_ctor_b1040(&t.s0, src);
    BSFixedString_ctor_b1040(&t.s1, &MovementManager_CurrentMovementStateInterfaceName);
    t.ptr = p;
    t.len = l;
    BSTArray_Add_a20d0(out44, &t.s0);
    BSFixedString_Release(&t.s1);
    BSFixedString_Release(&t.s0);
}
}

extern "C" unsigned* sub_14079eda0(unsigned* self /* src: GUESS (medium) */) {
    self[0] = 0x80000000u;
    BSTArrayBase_ctor((char*)&((Struct_14079eda0_self*)self)->agentSet[0]);  // src: GUESS (low)
    unsigned* block44 = self + 0x44;  // src: GUESS (low)
    block44[0] = 0x80000000u;
    BSTArrayBase_ctor((char*)(block44 + 0x102));

    char* buf520 = (char*)((Struct_14079eda0_self*)self)->stringBuffer;  // src: GUESS (low)
    if (buf520)
        g_Main_Shutdown_ptr_6 = buf520 - 0x520;
    else
        g_Main_Shutdown_ptr_6 = 0;

    SmallArray6 arr;

    void* const* pathSrc0 = (void* const*)GetLargeDeltaIdleString();  // src: GUESS (low)
    arr.push(pathSrc0);

    void* const* pathSrc1 = (void* const*)MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20();  // src: GUESS (low)
    arr.push(pathSrc1);

    void* const* pathSrc2 = (void* const*)AngleController_GetSingleton();  // src: GUESS (low)
    arr.push(pathSrc2);

    void* const* pathSrc3 = (void* const*)MovementHandlerAgentTranslationController_GetControllerName();  // src: GUESS (low)
    arr.push(pathSrc3);

    void* const* pathSrc4 = (void* const*)MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0();  // src: GUESS (low)
    arr.push(pathSrc4);

    TempSlot stream;
    stream.s0 = vtbl_14192fac8;
    stream.s1 = buf520;
    stream.ptr = buf520;
    stream.len = 0x100;
    unsigned int cnt = arr.size;
    ((void(__fastcall*)(void*, unsigned int))((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&stream.s0, cnt);  // class: GUESS (confidence: medium) (read, not recorded)
    if (cnt) {
        size_t off = 0;
        u64 rem = cnt;
        do {
            char* base = (char*)arr.buf;
            if (arr.cap >= 0)
                base = (char*)arr.buf[0];
            ((void (*)(void*, void*))((const BSPathingStreamSimpleBufferWrite_vtbl*)stream.s0)->DoWrite)(&stream.s0, base + off);
            off += 8;
        } while (--rem);
    }

    char* buf620 = (char*)((Struct_14079eda0_self*)self)->smallBuffer;  // src: GUESS (low)
    stream.s0 = vtbl_14192fac8;
    stream.s1 = buf620;
    stream.ptr = buf620;
    stream.len = 8;
    ((void(__fastcall*)(void*, unsigned int))((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&stream.s0, 0);  // class: GUESS (confidence: medium) (read, not recorded)

    reg1(self, stream, (void* const*)MovementPathManagerArbiter_GetStaticName(), str_Empty_6, 4);  // src: GUESS (low)
    reg1(self, stream, (void* const*)MovementPlannerArbiter_GetSingleton(), str_Empty_6, 4);  // src: GUESS (low)
    reg1(self, stream, (void* const*)MovementHandlerArbiter_GetSingleton(), buf520, 0x100);  // src: GUESS (low)
    reg1(self, stream, (void* const*)MovementTweenerArbiter_GetSingleton(), str_Empty_6, 4);  // src: GUESS (low)
    reg1(self, stream, (void* const*)MovementPostUpdateArbiter_GetArbiterType_1b970(), str_Empty_6, 4);  // src: GUESS (low)

    reg2(block44, stream, (void* const*)MovementPlannerAgentHorseControls_GetAgentType_a7fa0(), str_Empty_6, 4);
    reg2(block44, stream, (void* const*)GetLargeDeltaIdleString(), str_Empty_6, 4);
    reg2(block44, stream, (void* const*)AngleController_GetSingleton(), str_Empty_6, 4);
    reg2(block44, stream, (void* const*)MovementHandlerAgentTranslationController_GetControllerName(), str_Empty_6, 4);
    reg2(block44, stream, (void* const*)MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(), buf620, 8);
    reg2(block44, stream, (void* const*)MovementHandlerAgentPlayerControlsActionTrigger_GetAgentType_a56f0(), str_Empty_6, 4);

    return self;  // src: GUESS (low)
}
