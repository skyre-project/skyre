// name: MovementAgent::InitPropertyTables  // src: GUESS (confidence: low) (builds two property tables via AddProp1/AddProp2 on self, sets up stream buffers, returns self)
// sub_14079c040: constructs pathing property tables and stream buffers
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/MovementHandlerArbiter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
};
}  // namespace

extern "C" unsigned BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void);  // 1407a5b20
extern "C" void* MovementHandlerAgentStairsHelper_GetAgentType_a6680(void);  // 1407a6680
extern "C" void* MovementPlannerAgentWarp_GetAgentType_a9340(void);  // 1407a9340
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(...);  // 140eb1100
extern "C" unsigned long long* MovementAgentActorState_GetStateName();  // 1411ca860
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" bool BSPathingStreamSimpleBufferWrite_DoWrite_ebaf0(char* self, char** text);  // 1411ebaf0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" char** MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString();  // 14121c660
extern "C" char** GetActorAvoiderSingleton(void);  // 14121dc80
extern "C" void* MovementHandlerAgentTranslationController_GetControllerName(void);  // 141221240
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" void* MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName(void);  // 141227650
extern "C" long long* AngleController_GetSingleton(void);  // 14122af40
extern "C" void* StrafingController_GetSingleton(void);  // 14122cac0
extern "C" unsigned long long* GetLargeDeltaIdleString();  // 14122cf50
extern "C" void* MovementPlannerAgentNavmeshBounds_GetName(void);  // 14122d670
extern "C" unsigned long long* MovementPathManagerAgentAvoidBox_GetSingleton();  // 14122f680
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_14192fa38[];
extern "C" void* vtbl_14192fac8[];
extern "C" void* vtbl_14192fb80[];
extern "C" void* DAT_1432423a0;
extern "C" void* DAT_143350a10;
extern "C" char DAT_14192f2f8[];

namespace {

struct BSFixedString {
    void* data;
    __forceinline BSFixedString(const void* src) {
        BSFixedString_ctor_b1040(&data, (void* const*)src);
    }
    __forceinline ~BSFixedString() {
        BSFixedString_Release(&data);
    }
};

struct PropEntry {
    BSFixedString name;
    BSFixedString desc;
    void* ptr;
    int size;
    int pad;

    __forceinline PropEntry(const void* n, const void* d, void* p, int s)
        : name(n), desc(d), ptr(p), size(s) {}
};

struct StreamWrite {
    void** vftable;
    void* buf;
    void* cur;
    int cap;
    int pad;
};

struct ScopedStreamWrite {
    void** vftable;
    void* buf;
    void* cur;
    int cap;
    int pad;

    __forceinline ScopedStreamWrite(void* b, int c)
        : vftable(vtbl_14192fac8), buf(b), cur(b), cap(c) {}
    __forceinline ~ScopedStreamWrite() {
        vftable = vtbl_14192fa38;
    }
};

struct SmallArray56 {
    int cap;
    int pad0;
    void* buf[7];
    unsigned size;
    unsigned pad1;

    __forceinline SmallArray56() {
        cap = 0x80000000;
        BSTArrayBase_ctor((char*)&size);
    }

    __forceinline void push_back(const void* item) {
        IAllocatorFunctor fn;
        fn.vftable = vtbl_14192fb80;
        fn.alloc = &cap;
        unsigned idx = BSTArrayBase_AddUninitialized(&size, &fn, cap & 0x7FFFFFFF, 8);
        fn.vftable = vtbl_1417e1408;
        _ReadWriteBarrier();
        if (idx != 0xFFFFFFFF) {
            void** base = (cap >= 0) ? (void**)buf[0] : buf;
            BSFixedString_ctor_b1040(&base[idx], (void* const*)item);
        }
    }

    __forceinline ~SmallArray56() {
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
        unsigned n = size;
        if (n) {
            for (unsigned i = 0; i < n; ++i) {
                BSFixedString_Release(&p[i]);
            }
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
        size = 0;
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

__forceinline void AddProp1(unsigned* table, const void* nameSrc, void* ptr, int sz) {
    PropEntry e(nameSrc, &MovementManager_CurrentMovementStateInterfaceName, ptr, sz);
    BSTArray_Add_a2010(table, (char*)&e);
}

__forceinline void AddProp2(unsigned* table, const void* nameSrc, void* ptr, int sz) {
    PropEntry e(nameSrc, &MovementManager_CurrentMovementStateInterfaceName, ptr, sz);
    BSTArray_Add_a20d0(table, (void* const*)&e);
}

}  // namespace

extern "C" int* sub_14079c040(int* self /* src: GUESS (medium) */) {
    *self = 0x80000000;
    BSTArrayBase_ctor((char*)(self + 0x42));  // src: GUESS (low)

    int* propTable2 = self + 0x44;  // src: GUESS (medium)
    *propTable2 = 0x80000000;
    BSTArrayBase_ctor((char*)(propTable2 + 0x102));

    int* streamBuf148 = self + 0x148;  // src: GUESS (medium)
    if (streamBuf148) {
        ActiveSetForMotionDrivenActorDes_pInstance = (char*)streamBuf148 - 0x520;
    } else {
        ActiveSetForMotionDrivenActorDes_pInstance = nullptr;
    }

    SmallArray56 arr;
    arr.push_back(GetLargeDeltaIdleString());
    arr.push_back(MovementAgentPathFollowerStandard::GetAgentType_1411cd050());
    arr.push_back(MovementHandlerAgentStairsHelper_GetAgentType_a6680());
    arr.push_back(MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20());
    arr.push_back(StrafingController_GetSingleton());
    arr.push_back(AngleController_GetSingleton());
    arr.push_back(MovementHandlerAgentTranslationController_GetControllerName());

    typedef void(__fastcall * WriteUIntFn)(void*, unsigned);
    typedef void(__fastcall * WriteStrFn)(void*, void*);
    typedef void(__fastcall * WriteBoolFn)(void*, bool);

    {
        // write the name list into the 0x148 stream
        StreamWrite sw;
        sw.vftable = vtbl_14192fac8;
        sw.buf = streamBuf148;
        sw.cur = streamBuf148;
        sw.cap = 0x100;
        unsigned count = arr.size;
        WriteUIntFn writeUInt = (WriteUIntFn)vtbl_14192fac8[4];
        writeUInt(&sw, count);
        if (count) {
            for (unsigned i = 0; i < count; ++i) {
                void** base = (arr.cap < 0) ? arr.buf : (void**)arr.buf[0];
                ((WriteStrFn)((const BSPathingStreamSimpleBufferWrite_vtbl*)sw.vftable)->DoWrite)(&sw, &base[i]);
            }
        }
    }

    int* streamBuf188 = self + 0x188;  // src: GUESS (medium)
    {
        StreamWrite sw;
        sw.vftable = vtbl_14192fac8;
        sw.buf = streamBuf188;
        sw.cur = streamBuf188;
        sw.cap = 8;
        ((WriteUIntFn)((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&sw, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    int* streamBuf18A = self + 0x18A;  // src: GUESS (medium)
    ScopedStreamWrite sw18A(streamBuf18A, 8);
    ((WriteUIntFn)((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&sw18A, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    ((WriteBoolFn)(*(const BSPathingStreamWrite_vtbl**)&sw18A)->DoWrite_A)(&sw18A, true);  // class: RECORDED (receiver seen in the original game)

    int* streamBuf18C = self + 0x18C;  // src: GUESS (medium)
    {
        StreamWrite sw;
        sw.vftable = vtbl_14192fac8;
        sw.buf = streamBuf18C;
        sw.cur = streamBuf18C;
        sw.cap = 8;
        ((WriteUIntFn)((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&sw, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    int* streamBuf18E = self + 0x18E;  // src: GUESS (medium)
    {
        StreamWrite sw;
        sw.vftable = vtbl_14192fac8;
        sw.buf = streamBuf18E;
        sw.cur = streamBuf18E;
        sw.cap = 8;
        ((WriteUIntFn)((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&sw, 0);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    AddProp1((unsigned*)self, MovementPathManagerArbiter_GetStaticName(), str_Empty_6, 4);  // src: GUESS (low)
    AddProp1((unsigned*)self, MovementPlannerArbiter_GetSingleton(), str_Empty_6, 4);  // src: GUESS (low)
    AddProp1((unsigned*)self, MovementHandlerArbiter_GetSingleton(), streamBuf148, 0x100);  // src: GUESS (low)
    AddProp1((unsigned*)self, MovementTweenerArbiter_GetSingleton(), str_Empty_6, 4);  // src: GUESS (low)
    AddProp1((unsigned*)self, MovementPostUpdateArbiter_GetArbiterType_1b970(), str_Empty_6, 4);  // src: GUESS (low)

    AddProp2((unsigned*)propTable2, GetLargeDeltaIdleString(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, AngleController_GetSingleton(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, StrafingController_GetSingleton(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, MovementHandlerAgentTranslationController_GetControllerName(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(), streamBuf18E, 8);
    AddProp2((unsigned*)propTable2, MovementAgentPathFollowerStandard::GetAgentType_1411cd050(), streamBuf18C, 8);
    AddProp2((unsigned*)propTable2, GetActorAvoiderSingleton(), streamBuf188, 8);
    AddProp2((unsigned*)propTable2, MovementPlannerAgentNavmeshBounds_GetName(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, MovementPathManagerAgentStaticAvoider_GetStaticAvoiderString(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, MovementPathManagerAgentAvoidBox_GetSingleton(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, MovementAgentActorState_GetStateName(), streamBuf18A, 8);
    AddProp2((unsigned*)propTable2, MovementPathManagerAgentLoadedAreaMonitor_GetLoadedAreaName(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, MovementHandlerAgentStairsHelper_GetAgentType_a6680(), str_Empty_6, 4);
    AddProp2((unsigned*)propTable2, MovementPlannerAgentWarp_GetAgentType_a9340(), str_Empty_6, 4);

    return self;  // src: GUESS (low)
}
