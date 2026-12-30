// MovementArbiter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementArbiter.h
#include "types/MovementArbiter.h"
#include "skd_ints.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"
#include "types/MovementHandlerArbiter.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" char DAT_141ac62a8[];
extern "C" char DAT_141ac4278[];
extern "C" void IMovementInterface_dtor_b6a50();  // 1417b6a50
extern "C" int DAT_143350a60;
extern "C" void* DAT_143350a58;
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};

struct SmallArrayLocal {
    int cap;
    int pad;
    void* buf[3];
    unsigned int size;
    unsigned int pad2;

    __forceinline SmallArrayLocal() : cap((int)0x80000000) {}
    __forceinline ~SmallArrayLocal();
};

struct TempEntry {
    void* a;
    void* b;
    void* c;
    int d;
    int pad;
};
}
extern "C" unsigned BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* a);  // 140eb1100
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" char** MovementAgentPathFollowerFlight_GetName();  // 141227ff0
extern "C" unsigned long long* GetAngleGainString();  // 14122b5e0
extern "C" void** ai_GetSpeedPassThroughString(void);  // 14122bed0
extern "C" void* BSFixedString_GetDirectionPassThrough();  // 14122c550
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1418de258[];
extern "C" void* vtbl_14192fac8[];
extern "C" char DAT_14192f2f8[];
extern "C" void* DAT_143242398;
extern "C" void* const DAT_143350a10;
namespace {
__forceinline SmallArrayLocal::~SmallArrayLocal() {
    void** cur;  // src: GUESS (low)
    if (cap < 0) {
        cur = buf;
    } else {
        cur = (void**)buf[0];
        if (!cur) {
            BSTArrayBase_dtor_e0ca0(&size);
            return;
        }
    }
    if (size) {
        uint64_t remaining = size;  // src: GUESS (low)
        do {
            BSFixedString_Release(cur++);  // src: GUESS (low)
        } while (--remaining);
    }
    BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
    size = 0;
    BSTArrayBase_dtor_e0ca0(&size);
}

__forceinline void PushSmallArray(SmallArrayLocal& arr /* src: GUESS (medium) */, void* const* val /* src: GUESS (medium) */) {
    IAllocatorFunctor func;
    func.vtbl = vtbl_1418de258;
    func.alloc = &arr.cap;
    unsigned index = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap & 0x7FFFFFFF, 8);  // src: GUESS (low)
    func.vtbl = vtbl_1417e1408;
    if (index != 0xFFFFFFFF) {
        void** slots = (arr.cap >= 0) ? (void**)arr.buf[0] : arr.buf;  // src: GUESS (low)
        BSFixedString_ctor_b1040(&slots[index], val);
    }
}

// Shared body: fills a temp entry, registers it with the given table, then releases its refs.
__forceinline void Register1(unsigned* table /* src: GUESS (medium) */, TempEntry& entry /* src: GUESS (medium) */,
                             void* const* src /* src: GUESS (medium) */, void* c /* src: GUESS (low) */, int tag /* src: GUESS (low) */) {
    BSFixedString_ctor_b1040(&entry.a, src);
    BSFixedString_ctor_b1040(&entry.b, &MovementManager_CurrentMovementStateInterfaceName);
    entry.c = c;
    entry.d = tag;
    BSTArray_Add_a2010(table, (char*)&entry);
    BSFixedString_Release(&entry.b);
    BSFixedString_Release(&entry.a);
}

__forceinline void Register2(unsigned* table2 /* src: GUESS (medium) */, TempEntry& entry /* src: GUESS (medium) */,
                             void* const* src /* src: GUESS (medium) */, void* c /* src: GUESS (low) */, int tag /* src: GUESS (low) */) {
    BSFixedString_ctor_b1040(&entry.a, src);
    BSFixedString_ctor_b1040(&entry.b, &MovementManager_CurrentMovementStateInterfaceName);
    entry.c = c;
    entry.d = tag;
    BSTArray_Add_a20d0(table2, &entry.a);
    BSFixedString_Release(&entry.b);
    BSFixedString_Release(&entry.a);
}
}

// sub_141216030  name: `anonymous namespace'::FindArbiterByNameFunctor  // src: FO4_PDB (`anonymous namespace'::FindArbiterByNameFunctor, exact hash of the masked bytes, unique on both sides)
// sub_141216030: null-checked vfunc(+0x10) returns object; compare its qword with *a2.
bool MovementArbiter::FindArbiterByNameFunctor(unsigned long long* expected /* src: GUESS (medium) */) {
    SKD_FN(141216030);
    if (!this) return false;
    // vfunc slot 2 (+0x10) resolves the object whose first qword is compared
    u64* target = ((unsigned long long* (*)(void*))(*(const MovementArbiter_vtbl**)this)->GetArbiterType)(this);  // src: GUESS (low)
    return *target == *expected;
}

// sub_1412207f0  name: MovementArbiter::MovementArbiter  // src: GUESS (confidence: high) (installs vtable at +0, zeroes +8, guards NullMovementState static init, returns this; subclass ctors)
// sub_1412207f0: MovementArbiter ctor with thread-safe lazy init of the NullMovementState static; returns this.
MovementArbiter* MovementArbiter::Construct() {
    SKD_FN(1412207f0);
    // Constructor: clear the field at +8 and install the vtable at +0.
    this->_refCount = 0;
    (*(void**)(this)) = MovementArbiter_vftable;
    // Guard is initialised once per epoch; the first thread to see -1 builds the static.
    if (MovementArbiter_ctor_207f0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&MovementArbiter_ctor_207f0_guard);
        if (MovementArbiter_ctor_207f0_guard == -1) {
            g_NullMovementState = NullMovementState_vftable;
            crt_atexit(&IMovementInterface_dtor_b6a50);
            crt_Init_thread_footer(&MovementArbiter_ctor_207f0_guard);
        }
    }
    // Point the member at +0x10 at the shared static.
    this->movementState = (IMovementState*)&g_NullMovementState;
    return this;  // src: GUESS (low)
}

// sub_141220cc0  name: MovementArbiter::`scalar deleting destructor'  // src: FO4_PDB (MovementArbiter::`scalar deleting destructor', vtable sim 0.73)
// MovementArbiter scalar deleting dtor: set vptr, optionally free(this, 0x18), return this.
MovementArbiter* MovementArbiter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141220cc0);
    *((void**)this) = MovementArbiter_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14079caa0  name: MovementArbiter::MovementArbiter  // src: GUESS (confidence: medium) (Returns `this`, builds two hash tables, and registers Movement arbiter singletons as handlers)
// sub_14079caa0: initializes pathing stream tables and registers stream handler entries
unsigned* MovementArbiter::Construct_14079caa0() {
    SKD_FN(14079caa0);
    unsigned* tables /* src: GUESS (medium) */ = (unsigned*)this;
    *tables = 0x80000000;
    BSTArrayBase_ctor((char*)(tables + 0x42));  // src: GUESS (low)

    unsigned* secondTable = tables + 0x44;  // src: GUESS (medium)
    *secondTable = 0x80000000;
    BSTArrayBase_ctor((char*)(secondTable + 0x102));

    unsigned* handlerBase = tables + 0x148;  // src: GUESS (medium)
    if (handlerBase != nullptr) {
        ActiveSetForMotionDrivenFlightAc_pInstance = (char*)handlerBase - 0x520;
    } else {
        ActiveSetForMotionDrivenFlightAc_pInstance = nullptr;
    }

    SmallArrayLocal pathArray;  // src: GUESS (medium)
    BSTArrayBase_ctor((char*)&pathArray.size);

    void* const* src1 = (void* const*)GetAngleGainString();  // src: GUESS (low)
    PushSmallArray(pathArray, src1);

    void* const* src2 = (void* const*)ai_GetSpeedPassThroughString();  // src: GUESS (low)
    PushSmallArray(pathArray, src2);

    void* const* src3 = (void* const*)BSFixedString_GetDirectionPassThrough();  // src: GUESS (low)
    PushSmallArray(pathArray, src3);

    TempEntry entry;  // src: GUESS (medium)
    entry.a = vtbl_14192fac8;
    entry.b = handlerBase;
    entry.c = handlerBase;
    entry.d = 0x100;

    unsigned entryCount = pathArray.size;  // src: GUESS (low)
    ((void(__fastcall*)(void*, unsigned))((const BSPathingStreamSimpleBufferWrite_vtbl*)vtbl_14192fac8)->DoWrite_4)(&entry, entryCount);  // class: GUESS (confidence: medium) (read, not recorded)
    if (entryCount != 0) {
        size_t remaining = entryCount;  // src: GUESS (low)
        size_t byteOff = 0;  // src: GUESS (low)
        do {
            char* arrData = (pathArray.cap < 0) ? (char*)pathArray.buf : (char*)pathArray.buf[0];  // src: GUESS (low)
            ((void (*)(void*, void*))((const BSPathingStreamSimpleBufferWrite_vtbl*)entry.a)->DoWrite)(&entry, arrData + byteOff);
            byteOff += 8;
        } while (--remaining);
    }

    Register1(tables, entry, (void* const*)MovementPathManagerArbiter_GetStaticName(), str_Empty_6, 4);  // src: GUESS (low)
    Register1(tables, entry, (void* const*)MovementPlannerArbiter_GetSingleton(), str_Empty_6, 4);  // src: GUESS (low)
    Register1(tables, entry, (void* const*)MovementHandlerArbiter_GetSingleton(), handlerBase, 0x100);  // src: GUESS (low)
    Register1(tables, entry, (void* const*)MovementTweenerArbiter_GetSingleton(), str_Empty_6, 4);  // src: GUESS (low)
    Register1(tables, entry, (void* const*)MovementPostUpdateArbiter_GetArbiterType_1b970(), str_Empty_6, 4);  // src: GUESS (low)

    Register2(secondTable, entry, (void* const*)GetAngleGainString(), str_Empty_6, 4);
    Register2(secondTable, entry, (void* const*)ai_GetSpeedPassThroughString(), str_Empty_6, 4);
    Register2(secondTable, entry, (void* const*)BSFixedString_GetDirectionPassThrough(), str_Empty_6, 4);
    Register2(secondTable, entry, (void* const*)MovementAgentPathFollowerFlight_GetName(), str_Empty_6, 4);

    return tables;  // src: GUESS (low)
}
