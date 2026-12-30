// SkyrimScript__Profiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Profiler.h
#include "types/SkyrimScript__Profiler.h"
#include "polymorphic_object.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

// Opaque_1409c42c0_lockGuard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c42c0_lockGuard;

// Opaque_1409c43f0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c43f0_query;

namespace {
// Struct_1409c4190_lockHandle: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c4190_lockHandle {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c4190_lockHandle) == 0x8, "Struct_1409c4190_lockHandle layout");
}

namespace {
// Struct_1409c43f0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c43f0_e {
    unsigned int stackID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long log;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c43f0_e) == 0x18, "Struct_1409c43f0_e layout");
}
extern "C" char DAT_14198c2e0[];
extern "C" void BSTimer_dtor(void* p);  // 140ce3e00
extern "C" void SkyrimScript_Profiler_ClearEntries_c5400(void* p);  // 1409c5400
extern "C" void SkyrimScript_Profiler_Clear_c5340(void* p);  // 1409c5340
extern "C" void SkyrimScript_Profiler_ClearEntries_c5280(void* p);  // 1409c5280
extern "C" void BSScript_IProfilePolicy_dtor(void** a);  // 14149c7b0
struct Variant {
    uint64_t d[2];
};
struct BSStringPool__Entry;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void BSScript_Variable_Cleanup(Variant* variant);  // 141491a00
extern "C" void* vtbl_14198c338[];
extern "C" char str_14198c3a8[];
extern "C" void* const DAT_143259068;
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr(RefObj* in) : p(in) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct VarWrap {
    Variant v;
    __forceinline VarWrap() {
        v.d[0] = 0;
        *(uint32_t*)&v.d[0] = 0;
        v.d[1] = 0;
    }
    __forceinline ~VarWrap() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct StrWrap {
    char* s;
    __forceinline StrWrap() {
        BSFixedString_ctor_b1040((void**)&s, &g_strUninitialized);
    }
    __forceinline ~StrWrap() {
        BSFixedString_Release((clib::BSFixedString*)&s);
    }
};

struct Translator {
    void** vtbl;
    RefPtr ref;
    char flag;
    VarWrap var;
    StrWrap s1;
    StrWrap s2;
    StrWrap s3;

    __forceinline Translator(RefObj* r)
        : vtbl(vtbl_14198c338), ref(r), flag(0), var(), s1(), s2(), s3() {}
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};
}
struct Variant_1409c4190;
extern "C" char DAT_14198c310[];
extern "C" char DAT_14198c3b4[];
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
namespace {
struct QueryObj {
    void* vt;
    unsigned payload[2];  // src: GUESS (low) (v13 pair copied from arg4)
    unsigned long long payloadTail;  // src: GUESS (low) (v14 zeroed, 8-byte tail)
};
}
struct Variant_1409c42c0;
extern "C" char str_14198c3c0[];
extern "C" char vtbl_14198c310[];
namespace {
struct Query {
    void* vt;
    unsigned int d0;
    unsigned int d1;
    unsigned long long q;
};
struct GVar {
    Variant_1409c42c0* p;
    ~GVar() { BSScript_Variable_Cleanup((Variant*)p); }
};
struct GSlot {
    void** p;
    ~GSlot() { BSFixedString_Release((clib::BSFixedString*)p); }
};
}
struct Variant_1409c43f0;
extern "C" char DAT_14198c3cc[];
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void SkyrimScript_Log_Close(void* p);  // 140ff9de0
extern "C" void BSTHashMap_Erase_c6040(void* lock, unsigned* id);  // 1409c6040
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

// sub_1409c3200  name: SkyrimScript::Profiler::~Profiler  // src: EXE (RTTI SkyrimScript::Profiler; stores vtbl_14198c2e0 as its own vptr)
// SkyrimScript::Profiler deleting-chain destructor: vtable reset, base/member dtors, tail-call free.
void SkyrimScript__Profiler::Destruct_1409c3200() {
    SKD_FN(1409c3200);
    *((void**)this) = SkyrimScript_Profiler_vftable;  // reset vptr to Profiler vtable
    this->Clear();
    BSTimer_dtor(&this->timer);
    SkyrimScript_Profiler_ClearEntries_c5400(&this->objectLogs.pad08);
    SkyrimScript_Profiler_Clear_c5340(&this->scriptLogs.pad08);
    SkyrimScript_Profiler_ClearEntries_c5280(&this->stackLogs.pad08);
    return BSScript_IProfilePolicy_dtor((void**)this);  // tail-call free
}

// sub_1409c4030  name: SkyrimScript::Profiler::StackFramePushQueued  // src: LE_MAP (?StackFramePushQueued@Profiler@SkyrimScript@@MAEXIIABV?$BSTSmartPointer@VIFuncCallQuery@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by vtable slot 0x1 of SkyrimScript::Profiler)
// sub_1409c4030: log QUEUE_PUSH profile call query under BSSpinLock
void SkyrimScript__Profiler::LogQueuePushProfileQuery(unsigned int queryId /* src: GUESS (low) */, int depth /* src: GUESS (low) */, void* refSrc__p) {
    SKD_FN(1409c4030);
    RefObj** refSrc /* src: GUESS (medium) */ = (RefObj**)refSrc__p;
    Translator trans(*refSrc);
    LockGuard guard((volatile unsigned long*)&this->lock);
    this->DispatchEvent((long long)str_QUEUEPUSH, queryId, depth, &trans.vtbl);
}

// sub_1409c4190  name: SkyrimScript::Profiler::StackFramePushed  // src: LE_MAP (?StackFramePushed@Profiler@SkyrimScript@@MAEXIIABVVariable@BSScript@@ABVBSFixedStringCI@@11@Z, matched by vtable slot 0x2 of SkyrimScript::Profiler)
// Builds a RawProfileCallQuery on the stack, runs the "PUSH" profile call, releases the thread lock, then cleans up.
void SkyrimScript__Profiler::PushProfileCall(int argA /* src: GUESS (low) */, int argB /* src: GUESS (low) */, void* scriptValue /* src: GUESS (medium) */, void* scriptName /* src: GUESS (low) */, void* objectName /* src: GUESS (low) */, void* functionName /* src: GUESS (low) */) {
    SKD_FN(1409c4190);
    QueryObj query;  // src: GUESS (medium) (stack RawProfileCallQuery)
    void* argCopy5;  // src: GUESS (low)
    void* argCopy6;  // src: GUESS (low)
    void* argCopy7[2];  // src: GUESS (low)
    Struct_1409c4190_lockHandle* lockGuard;  // src: GUESS (medium) (BSAutoLock output)
    query.vt = SkyrimScript_RawProfileCallQuery_vftable;
    query.payload[1] = 0;
    query.payload[0] = 0;
    query.payloadTail = 0;
    BSScript_Variable_Assign((unsigned long long*)query.payload, (unsigned long long*)scriptValue);
    BSFixedString_ctor_b1040(&argCopy5, (void* const*)scriptName);
    BSFixedString_ctor_b1040(&argCopy6, (void* const*)objectName);
    BSFixedString_ctor_b1040(argCopy7, (void* const*)functionName);
    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&this->lock);
    this->DispatchEvent((long long)str_PUSH, argA, argB, (void***)&query);
    Struct_1409c4190_lockHandle* lockHandle = lockGuard;  // src: GUESS (medium) (recursive thread lock record)
    if (lockHandle) {
        _mm_lfence();
        if (lockHandle->owningThread == GetCurrentThreadId()) {
            if (lockHandle->lockCount == 1) {
                lockHandle->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockHandle->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockHandle->lockCount);
            }
        }
    }
    BSFixedString_Release((clib::BSFixedString*)argCopy7);
    BSFixedString_Release((clib::BSFixedString*)&argCopy6);
    BSFixedString_Release((clib::BSFixedString*)&argCopy5);
    BSScript_Variable_Cleanup((Variant*)query.payload);
}

// sub_1409c42c0  name: SkyrimScript::Profiler::StackFramePopQueued  // src: LE_MAP (?StackFramePopQueued@Profiler@SkyrimScript@@MAEXIIABVVariable@BSScript@@ABVBSFixedStringCI@@11@Z, matched by vtable slot 0x3 of SkyrimScript::Profiler)
// sub_1409c42c0: builds a RawProfileCallQuery("QUEUE_POP"), dispatches it, releases the thread-owned lock at self+8, and destroys its Variant temporaries.
void SkyrimScript__Profiler::QueuePop(int argA /* src: GUESS (low) */, int argB /* src: GUESS (low) */, unsigned long long* queryArgs /* src: GUESS (low) */, void* const* srcA /* src: GUESS (low) */, void* const* srcB /* src: GUESS (low) */, void* const* srcC /* src: GUESS (low) */) {
    SKD_FN(1409c42c0);
    Query query;  // src: GUESS (medium)
    query.vt = vtbl_14198c310;
    query.d0 = 0;
    query.d1 = 0;
    query.q = 0;
    BSScript_Variable_Assign((unsigned long long*)&query.d0, queryArgs);
    GVar queryArgGuard{(Variant_1409c42c0*)&query.d0};  // src: GUESS (low)
    void* argCopy0;  // src: GUESS (low)
    BSFixedString_ctor_b1040(&argCopy0, srcA);
    GSlot argCopyGuard0{(void**)&argCopy0};  // src: GUESS (low)
    void* argCopy1;  // src: GUESS (low)
    BSFixedString_ctor_b1040(&argCopy1, srcB);
    GSlot argCopyGuard1{(void**)&argCopy1};  // src: GUESS (low)
    void* argCopy2;  // src: GUESS (low)
    BSFixedString_ctor_b1040(&argCopy2, srcC);
    GSlot argCopyGuard2{(void**)&argCopy2};  // src: GUESS (low)
    Opaque_1409c42c0_lockGuard* lockGuard = nullptr;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor((void**)&lockGuard, (volatile unsigned long*)&this->lock);
    this->DispatchEvent((long long)str_QUEUEPOP, argA, argB, (void***)&query);
    unsigned int* owner = (unsigned int*)lockGuard;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        if (owner[0] == GetCurrentThreadId()) {
            if (owner[1] == 1) {
                owner[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(owner + 1), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(owner + 1));
            }
        }
    }
}

// sub_1409c43f0  name: SkyrimScript::Profiler::StackFramePopped  // src: LE_MAP (?StackFramePopped@Profiler@SkyrimScript@@MAEXIIABVVariable@BSScript@@ABVBSFixedStringCI@@11@Z, matched by vtable slot 0x4 of SkyrimScript::Profiler)
// locals: src: GUESS (confidence: low) (named from their use)
// Raw profile call query: build query, cache lookup/release under lock, tear down temporaries.
long long SkyrimScript__Profiler::EndProfileCall(unsigned id /* src: GUESS (medium) */, int skipRemove /* src: GUESS (low) */, void* scriptValue /* src: GUESS (low) */, void* scriptName /* src: GUESS (low) */, void* objectName /* src: GUESS (low) */, void* functionName /* src: GUESS (low) */) {
    SKD_FN(1409c43f0);
    Opaque_1409c43f0_query* query;  // src: GUESS (low) (profile query string built from the id)
    // splitlocal_fix: retail stack record rsp+0x40..0x50 {variantCopy +0x0, variantTail +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x10];
    using slf_v17_t0 = unsigned[2];
    slf_v17_t0& variantCopy = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: variantCopy overruns its retail slot");
    using slf_v17_t1 = unsigned long long;
    slf_v17_t1& variantTail = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x8);
    static_assert(sizeof(slf_v17_t1) <= 0x8, "splitlocal_fix: variantTail overruns its retail slot");
    void* scriptNameCopy;
    void* objectNameCopy;
    unsigned char functionNameCopy[40];
    Struct_1409c4190_lockHandle* guard;  // src: GUESS (medium) (lock guard handle from sub_140199fa0)
    unsigned idCopy;  // src: GUESS (low) (copy of id, its address is passed to Erase)
    unsigned hash;  // src: GUESS (low) (CRC32 of id, used as bucket index)
    unsigned long long payload;  // src: GUESS (medium) (entry payload freed on removal)
    Struct_1409c4190_lockHandle* guardHandle;  // src: GUESS (medium) (copy of guard for release)

    idCopy = id;
    query = (Opaque_1409c43f0_query*)SkyrimScript_RawProfileCallQuery_vftable;
    variantCopy[1] = 0;
    variantCopy[0] = 0;
    variantTail = 0;
    BSScript_Variable_Assign((unsigned long long*)variantCopy, (unsigned long long*)scriptValue);
    BSFixedString_ctor_b1040(&scriptNameCopy, (void* const*)scriptName);
    BSFixedString_ctor_b1040(&objectNameCopy, (void* const*)objectName);
    BSFixedString_ctor_b1040((void**)functionNameCopy, (void* const*)functionName);
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->lock);
    this->DispatchEvent((long long)str_POP, id, skipRemove, (void***)&query);
    if (!skipRemove) {
        BSCRC32_CRC_4Bytes(&hash, id);
        unsigned long long tbl = *(unsigned long long*)((char*)this + 0x38);
        if (tbl) {
            Struct_1409c43f0_e* e = (Struct_1409c43f0_e*)((char*)tbl + 0x18ULL * (hash & (unsigned)(*(int*)((char*)this + 0x1C) - 1)));
            while (e->next != 0) {
                if (e->stackID == id) {
                    payload = e->log;
                    BSTHashMap_Erase_c6040(&this->stackLogs, &idCopy);
                    if (payload) {
                        SkyrimScript_Log_Close((void*)payload);
                        operator_delete_sized((void*)payload, 0x58);  // retail frees (p, size); this was sub_1415a743c() with no arguments
                    }
                    break;
                }
                e = (Struct_1409c43f0_e*)e->next;
                if ((char*)e == *(char**)((char*)this + 0x28)) break;
            }
        }
    }
    guardHandle = guard;
    if (guardHandle) {
        _mm_lfence();
        if (guardHandle->owningThread == GetCurrentThreadId()) {
            if (guardHandle->lockCount == 1) {
                guardHandle->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&guardHandle->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardHandle->lockCount);
            }
        }
    }
    BSFixedString_Release((clib::BSFixedString*)functionNameCopy);  // retail 0x1409c4553/55d/567: rcx = &functionNameCopy, &objectNameCopy, &scriptNameCopy (reverse construction order)
    BSFixedString_Release((clib::BSFixedString*)&objectNameCopy);
    BSFixedString_Release((clib::BSFixedString*)&scriptNameCopy);
    BSScript_Variable_Cleanup((Variant*)variantCopy);
    return 0;
}

// sub_1409c55a0  name: SkyrimScript::Profiler::~Profiler  // src: EXE (RTTI SkyrimScript::Profiler; scalar deleting destructor slot 0 of vtbl_14198c2e0)
// SkyrimScript::Profiler scalar deleting dtor (sub_1409c55a0)
SkyrimScript__Profiler* SkyrimScript__Profiler::Destruct_1409c55a0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1409c55a0);
    (*(void**)this) = SkyrimScript_Profiler_vftable;
    this->Clear();  // Clear (base state)
    BSTimer_dtor(&this->timer);  // Script::ReleaseCompiledBuffer on timer
    SkyrimScript_Profiler_ClearEntries_c5400((char*)SCATTER_BODY(&this->objectLogs));  // ClearEntries on objectLogs table
    SkyrimScript_Profiler_Clear_c5340((char*)SCATTER_BODY(&this->scriptLogs));  // Clear on scriptLogs table
    SkyrimScript_Profiler_ClearEntries_c5280((char*)SCATTER_BODY(&this->stackLogs));  // ClearEntries on stackLogs table
    BSScript_IProfilePolicy_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests freeing the object's memory after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xe0);
    return this;  // src: GUESS (low)
}
