// BSScript__Internal__VirtualMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__VirtualMachine.h
#include "types/BSScript__Internal__IFuncCallQuery.h"
#include "ref_release.h"
#include "types/BSScript__StackFrame.h"
#include "types/BSScript__IStackCallbackFunctor.h"
#include "types/BSScript__IProfilePolicy.h"
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__ErrorLogger.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__IObjectProcessor.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1414b40e0.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <intrin.h>
#include "types/BSTCommonLLMessageQueue.h"
#include "types/Struct_14149c7d0.h"
#include <windows.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/BSScript__Internal__CodeTasklet.h"
#include "types/BSScript__Stack.h"
#include "types/BSTMessageQueue.h"
#include "types/Struct_1414bc7c0.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include <string.h>
#include "types/BSScript__IFunction.h"
#include "types/ScriptBoundObjectRef.h"
#include "types/BSScript__Object.h"
#include <new>
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/ScriptObjectHandleEntry.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSMemStorage.h"
#include "types/ScrapHeap.h"
#include "types/SaveStorageWrapper.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

namespace {
// Struct_p_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_SlotGuard_s: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_SlotGuard_s {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_1414bcd00_stackRecord: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414bcd00_stackRecord {
    unsigned char _pad_0[0x8];
    unsigned char stack[0x8];           // 08  src: GUESS (medium)
    unsigned char lock[0x8];           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414bd970_arr_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414bd970_arr_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414ba380_typeInfo_ptr: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1414ba380_typeInfo_ptr {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ba380_typeInfo_ptr) == 0x10, "Struct_1414ba380_typeInfo_ptr layout");
}

namespace {
// Struct_1414bb8b0_stacksToResume: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_1414bb8b0_stacksToResume {
    unsigned char _pad_0[0x810];
    unsigned int count;  // 810  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bb8b0_stacksToResume) == 0x814, "Struct_1414bb8b0_stacksToResume layout");
}

namespace {
// Struct_1414ba260_cached_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ba260_cached_2 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ba260_cached_2) == 0x10, "Struct_1414ba260_cached_2 layout");
}

namespace {
// Struct_1414bd180_objPtr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bd180_objPtr_2 {
    unsigned char _pad_0[0x10];
    unsigned char stateName[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414bd180_objPtr_2) == 0x18, "Struct_1414bd180_objPtr_2 layout");
}

namespace {
// Struct_1414bae50_resumeFrame: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bae50_resumeFrame {
    unsigned char _pad_0[0x28];
    unsigned long long self;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bae50_resumeFrame) == 0x30, "Struct_1414bae50_resumeFrame layout");
}

namespace {
// Struct_1414bb8b0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bb8b0_o {
    char* unk00;                        // 00
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bb8b0_o) == 0x10, "Struct_1414bb8b0_o layout");
}

namespace {
// Struct_1414bb8b0_sched: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bb8b0_sched {
    unsigned char _pad_0[0x28];
    unsigned int self;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414bb8b0_sched) == 0x2C, "Struct_1414bb8b0_sched layout");
}

namespace {
// Struct_1414bc7c0_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bc7c0_query {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414bc7c0_query) == 0x10, "Struct_1414bc7c0_query layout");
}

namespace {
// Struct_1414bc7c0_queryCopy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bc7c0_queryCopy {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414bc7c0_queryCopy) == 0x10, "Struct_1414bc7c0_queryCopy layout");
}

namespace {
// Struct_1414bcf80_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bcf80_blk {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1414bcf80_blk) == 0x76C, "Struct_1414bcf80_blk layout");
}

namespace {
// Struct_1414be790_tableMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414be790_tableMem {
    unsigned char _pad_0[0x10];
    unsigned char nextInChain[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414be790_tableMem) == 0x18, "Struct_1414be790_tableMem layout");
}

namespace {
// Struct_1414bc9d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bc9d0_unk00_el {
    unsigned char stack[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1414bc9d0_unk00_el) == 0x10, "Struct_1414bc9d0_unk00_el layout");
}

namespace {
// Struct_1414b9b10_stateVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b9b10_stateVtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b9b10_stateVtbl) == 0x20, "Struct_1414b9b10_stateVtbl layout");
}

namespace {
struct Struct_1414ba260_cached;
}
namespace {
// Struct_1414ba260_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ba260_holder {
    unsigned char _pad_0[0x88];
    Struct_1414ba260_cached* tasklet;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ba260_holder) == 0x90, "Struct_1414ba260_holder layout");
}

namespace {
// Struct_1414ba260_cached: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ba260_cached {
    unsigned char _pad_0[0x28];
    int resumeReason;  // 28  src: GUESS (low) (field of BSScript__Internal__CodeTasklet)
};
static_assert(sizeof(Struct_1414ba260_cached) == 0x2C, "Struct_1414ba260_cached layout");
}

namespace {
// Struct_1414bcf80_cleanupReq: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414bcf80_cleanupReq {
    unsigned char _pad_0[0x80];
    unsigned int stackId;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bcf80_cleanupReq) == 0x84, "Struct_1414bcf80_cleanupReq layout");
}

namespace {
// Struct_1414be790_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414be790_this {
    unsigned char _pad_0[0x9469];
    unsigned char tableAllocator[0x7];  // 9469  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414be790_this) == 0x9470, "Struct_1414be790_this layout");
}

namespace {
// Struct_1414b9b10_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b9b10_ctx {
    unsigned char _pad_0[0x10];
    void* function;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b9b10_ctx) == 0x30, "Struct_1414b9b10_ctx layout");
}

namespace {
// Struct_1414bae50_parentFrame: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bae50_parentFrame {
    unsigned char _pad_0[0x8];
    char* previousFrame;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char self[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bae50_parentFrame) == 0x30, "Struct_1414bae50_parentFrame layout");
}

namespace {
// Struct_1414bd180_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bd180_objPtr {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414bd180_objPtr) == 0x18, "Struct_1414bd180_objPtr layout");
}

namespace {
// Struct_1414be790_frame: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414be790_frame {
    unsigned char _pad_0[0x8];
    Struct_1414be790_frame* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char selfVariable[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414be790_frame) == 0x30, "Struct_1414be790_frame layout");
}

namespace {
// Struct_1414be790_nextEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414be790_nextEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414be790_nextEntry) == 0x18, "Struct_1414be790_nextEntry layout");
}

namespace {
// Struct_1414be790_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414be790_node {
    unsigned char _pad_0[0x30];
    unsigned char children[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1414be790_node) == 0x6C, "Struct_1414be790_node layout");
}

namespace {
// Struct_1414be790_prevEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414be790_prevEntry {
    unsigned char _pad_0[0x10];
    char* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414be790_prevEntry) == 0x18, "Struct_1414be790_prevEntry layout");
}

namespace {
// Struct_1414be790_sentry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414be790_sentry {
    unsigned int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* stack;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414be790_sentry) == 0x18, "Struct_1414be790_sentry layout");
}

namespace {
// Struct_1414c0150_unkObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c0150_unkObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414c0150_unkObj) == 0x10, "Struct_1414c0150_unkObj layout");
}

namespace {
// Struct_1414caf90_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414caf90_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414caf90_arr) == 0x18, "Struct_1414caf90_arr layout");
}

namespace {
// Struct_1414b9750_cur: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSScript::ObjectTypeInfo, field names from there)
struct Struct_1414b9750_cur {
    long _refCount;  // 00
    unsigned char _pad_4[0xC];
    void* parentTypeInfo;  // 10
};
static_assert(sizeof(Struct_1414b9750_cur) == 0x18, "Struct_1414b9750_cur layout");
}

namespace {
// Struct_1414b9ee0_runningStack: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b9ee0_runningStack {
    long refCount;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x5C];
    char* topFrame;                        // 60  src: GUESS (medium)
    int state;                          // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414b9ee0_runningStack) == 0x70, "Struct_1414b9ee0_runningStack layout");
}

namespace {
// Struct_1414bb8b0_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414bb8b0_pp {
    void* scriptObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bb8b0_pp) == 0x8, "Struct_1414bb8b0_pp layout");
}

// Opaque_1414b9b10_resA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b9b10_resA;

// Opaque_1414b9b10_resB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b9b10_resB;

// Opaque_1414b9b10_resC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b9b10_resC;

// Opaque_1414ba380_noneVar: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ba380_noneVar;

// Opaque_1414bae50_taskObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bae50_taskObj;

// Opaque_1414bb8b0_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bb8b0_res;

// Opaque_1414bcd00_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bcd00_newObj;

// Opaque_1414bda90_keyPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414bda90_keyPtr;

// Opaque_1414be790_fObj: an object the code only passes on; src: SHAPE (class not known)
struct BSScript__ErrorLogger;
struct BSScript__ObjectTypeInfo;
struct Opaque_1414be790_fObj;
extern "C" __int64 BSScript_ObjectTypeInfo_GetStateFunction(char* self, __int64* a2, __int64* a3, __int64* a4, char a5);  // 1414928d0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* DAT_1433d3aa8;
namespace {
struct RelGuard {
    volatile long** pp;
    ~RelGuard() {
        volatile long* h = *pp;
        if (h && _InterlockedExchangeAdd(h, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)h)->Destruct_141491e00();
            ((void (*)(char*, int))operator_delete_sized)((char*)h, 0x38);
        }
    }
};
}
extern "C" unsigned char BSScript_Internal_VirtualMachine_GetMethod(BSScript__Internal__VirtualMachine* self, volatile long** srcSlot, void* ctxA, void** ctxB, volatile long** globalSlot, void** outFlag);  // 1414b9750
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" unsigned sub_1414c8c10(char* array, char* srcElem);
namespace {

struct RefObj8 {
    void (**vtbl)(RefObj8*, unsigned);
    volatile long refCount;
};

struct RefObj8Ptr {
    RefObj8* p;
    __forceinline RefObj8Ptr() : p(nullptr) {}
    __forceinline RefObj8Ptr(RefObj8* obj) : p(nullptr) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
            p = obj;
        }
    }
    __forceinline ~RefObj8Ptr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct CmdPacket {
    int type;
    int pad;
    volatile long* a2;
    RefObj8* unk;

    __forceinline CmdPacket(int t, volatile long* p) : type(t), a2(p) {
        if (p)
            _InterlockedIncrement(p);
        unk = nullptr;
    }

    __forceinline ~CmdPacket() {
        if (unk && _InterlockedExchangeAdd(&unk->refCount, -1) == 1) {
            ((PolymorphicObject*)unk)->DeletingDtor(1);
        }
        volatile long* p = a2;
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BSScript__Stack*)p)->Dtor();
            ((void (*)(void* p, size_t size))operator_delete_sized)((void*)p, 0xA0);
        }
    }
};

struct SpinLockGuard {
    volatile unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned* l = lock;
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
namespace {
struct Rec;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned BSScript_Object_IncRef(char* p);  // 14148eeb0
struct BSStringPool__Entry;
struct Struct_14149bce0;
struct Struct_14149e920;
extern "C" int BSScript_Object_DecRef(char* self);  // 14148ef60
extern "C" void BSScript_Object_UnlockForRunning(long long self, volatile long* node);  // 14148f380
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* typeCodePtr);  // 141490780
extern "C" void BSScript_FormatError_9ab10(Struct_14149e920* frameCtx, const char* message, int sevLevel, char* dst, unsigned BufferCount);  // 14149ab10
extern "C" char BSTHashMap_Insert_c5120(char* a1, int* a2, volatile long** a3, void* a4);  // 1414c5120
extern "C" long long BSTHashMap_GetAt_c9f60(char* self, int* key, volatile long** out);  // 1414c9f60
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct SpinLockGuard_1414b9ee0 {
    unsigned* lock;
    __forceinline SpinLockGuard_1414b9ee0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414b9ee0() {
        if (lock) {
            _mm_lfence();
            DWORD tid = GetCurrentThreadId();
            if (lock[0] == tid) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

struct StackPtr {
    volatile long* p;
    __forceinline StackPtr() : p(nullptr) {}
    __forceinline ~StackPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(p, -1) == 1) {
                ((BSScript__Stack*)p)->Dtor();
                ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0xA0);
            }
        }
    }
};

struct FramePtr {
    char* p;
    __forceinline FramePtr(char* ptr) : p(ptr) {
        if (p) {
            BSScript_Object_IncRef(p);
        }
    }
    __forceinline ~FramePtr() {
        if (p) {
            if (!BSScript_Object_DecRef(p)) {
                ((BSScript__Object*)p)->Dtor();
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                MemoryManager_Instance_cbuffer.Deallocate(p, false);
            }
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSScript_Internal_VirtualMachine_PushTask(BSScript__Internal__VirtualMachine* self, void* obj);  // 1414caf90
extern "C" unsigned int DAT_14369a278;
namespace {
// RAII guard that sets the per-thread tag slot and restores it on exit.
struct TagScope_1414ba260 {
    int* slot;
    int old;
    TagScope_1414ba260(int* s) : slot(s), old(*s) { *s = 0x15; }
    ~TagScope_1414ba260() { *slot = old; }
};
}
namespace {
struct ScrapArray;
struct Rec_1414ba380;
struct Variant;
struct Owner;
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSScript_PropertyTypeInfo_dtor(void* self);  // 140383dd0
extern "C" void* BSScript_GetNoneVariable();  // 1409f1e30
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
namespace {
struct ScrapArray_1414ba380;
}
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1414ba380* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" bool BSScript_Object_TryLockForRunning(char* self, long long newPtr);  // 14148f350
extern "C" void BSScript_Variable_FromObject_908f0(long long* self, long long* src, long long* srcPtr);  // 1414908f0
namespace {
struct Variant_1414ba380;
}
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" char BSScript_ObjectTypeInfo_GetStaticFunction(char* self, void** a2, void** outRef, char a4);  // 141492470
extern "C" void* BSScript_PropertyTypeInfo_ctor(void* rec);  // 141496330
extern "C" char BSScript_Stack_PopFrame(Struct_14149c7d0* self);  // 14149e420
extern "C" int BSScript_Stack_PushFrame(Struct_14149c7d0* self, void* apFunc, void* apObjType, void* akSelf, void* a5);  // 14149e660
extern "C" char BSScript_Internal_VirtualMachine_GetProperty(BSScript__Internal__VirtualMachine* a1, Owner** owner, const char* memberName, void* a4, Rec_1414ba380* outRec);  // 1414b9360
extern "C" bool BSScript_Internal_VirtualMachine_QueueFunctionCall(BSScript__Internal__VirtualMachine* self, char* block, char** ctlSlot);  // 1414b98f0
extern "C" int BSScript_Internal_ValidateSignatureAndFixupNones(void* ifaceHolder, void* a2, char* errOut, unsigned errOutSize);  // 1414cdd10
extern "C" long long BSScript_PropertyTypeInfo_GetGetFunction(char* self, long long* a2);  // 1414d6740
extern "C" long long BSScript_PropertyTypeInfo_GetSetFunction(char* self, void** a2);  // 1414d68c0
namespace {

struct TagScope_1414ba380 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1414ba380(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1414ba380() {
        *slot = old;
    }
};

struct Variant_1414ba380 {
    uint64_t type;
    uint64_t val;
    __forceinline Variant_1414ba380() : type(0), val(0) {
        *(uint32_t*)&type = 0;
    }
    __forceinline ~Variant_1414ba380() {
        BSScript_Variable_Cleanup(this);
    }
};

struct FixedString {
    const char* data;
    __forceinline FixedString() {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedString() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct TypeInfoPtr {
    volatile long* ptr;
    __forceinline TypeInfoPtr() : ptr(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        volatile long* p = ptr;
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            ((void (*)(void* p, unsigned long long sz))operator_delete_sized)((void*)p, 0x38);
        }
    }
};

struct ObjectPtr {
    char* ptr;
    __forceinline ObjectPtr() : ptr(nullptr) {}
    __forceinline ~ObjectPtr() {
        char* p = ptr;
        if (p && !BSScript_Object_DecRef(p)) {
            ((BSScript__Object*)p)->Dtor();
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct ScrapArray_1414ba380 {
    void* allocator;
    Variant_1414ba380* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
    uint32_t pad2;
    __forceinline ScrapArray_1414ba380() : allocator(nullptr), data(nullptr), cap(0), pad(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray_1414ba380() {
        Variant_1414ba380* p = data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t count = n;
                do {
                    BSScript_Variable_Cleanup(p);
                    ++p;
                    --count;
                } while (count);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct PropInfo {
    uint64_t data[8];
    __forceinline PropInfo() {
        BSScript_PropertyTypeInfo_ctor(this);
    }
    __forceinline ~PropInfo() {
        BSScript_PropertyTypeInfo_dtor(this);
    }
};

struct FuncPtr {
    volatile long* ptr;
    __forceinline FuncPtr() : ptr(nullptr) {}
    __forceinline ~FuncPtr() {
        volatile long* p = ptr;
        if (p) refs::Release((refs::CountedObject*)p);
    }
};

struct StackPtr_1414ba380 {
    volatile long* ptr;
    __forceinline StackPtr_1414ba380(volatile long* p) : ptr(p) {
        _InterlockedIncrement(p);
    }
    __forceinline ~StackPtr_1414ba380() {
        volatile long* p = ptr;
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BSScript__Stack*)p)->Dtor();
            ((void (*)(void* p, unsigned long long sz))operator_delete_sized)((void*)p, 0xa0);
        }
    }
};

}
namespace {
struct TagScope_1414bae50 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1414bae50(unsigned v) : p(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *p = v; }
    __forceinline ~TagScope_1414bae50() { *p = old; }
};
struct Handle {
    void* a;
    void* b;
    __forceinline Handle() : a(0), b(0) {}
    __forceinline ~Handle() { BSScript_Variable_Cleanup(this); }
};
struct RefHold {
    volatile int* p;
    __forceinline RefHold() : p(0) {}
    __forceinline ~RefHold() {
        if (p && _InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            ((void (*)(void* p, unsigned size))operator_delete_sized)((void*)p, 0x38);
        }
    }
};
}
extern "C" float DAT_1420ccad4;
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
namespace {

struct TagScope_1414bb630 {
    unsigned old;
    __forceinline TagScope_1414bb630(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1414bb630() {
        core1_tlsAllocTag = old;
    }
};

struct SpinLock {
    volatile unsigned threadId;
    volatile long count;
};

__forceinline void UnlockSpin(SpinLock* lock) {
    if (lock) {
        _mm_lfence();
        if (lock->threadId == GetCurrentThreadId()) {
            if (lock->count == 1) {
                lock->threadId = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock->count, 0, 1);
            } else {
                _InterlockedDecrement(&lock->count);
            }
        }
    }
}

struct SpinLockGuard_1414bb630 {
    SpinLock* lock;
    __forceinline SpinLockGuard_1414bb630(SpinLock* l) : lock(l) {
        BSRecursiveLock_Lock((unsigned*)l, 0);
    }
    __forceinline ~SpinLockGuard_1414bb630() {
        UnlockSpin(lock);
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, unsigned);
    volatile long refCount;
};

struct FuncMessage {
    int type;
    char* msgData;
    RefObj* obj;

    __forceinline FuncMessage() : type(0), msgData(nullptr), obj(nullptr) {}
    __forceinline ~FuncMessage() {
        RefObj* o = obj;
        if (o) refs::Release((refs::CountedObject*)o);
        char* m = msgData;
        if (m && _InterlockedExchangeAdd((volatile long*)m, -1) == 1) {
            ((BSScript__Stack*)m)->Dtor();
            ((void (*)(void* p, size_t size))operator_delete_sized)(m, 0xA0);
        }
    }
};

}
extern "C" bool sub_1414bc9d0(BSScript__Internal__VirtualMachine* self, char* out);
namespace {
struct TagScope_1414bb8b0 {
    unsigned old;
    TagScope_1414bb8b0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope_1414bb8b0() { core1_tlsAllocTag = old; }
};

__forceinline void releaseRef(volatile long* p) {
    if (_InterlockedExchangeAdd(p, -1) == 1) {
        ((BSScript__Stack*)p)->Dtor();
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0xa0);
    }
}

__forceinline void unlock(unsigned* lock) {
    if (lock && (_mm_lfence(), *lock == GetCurrentThreadId())) {
        if (lock[1] == 1) {
            *lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}
}
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned char sub_1414bc360(char* slot);
extern "C" void BSScript_RefCountedRelease(char* slot);  // 1409c00e0
namespace {
struct TagScope_1414bbf00 {
    unsigned old;
    TagScope_1414bbf00() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x16; }
    ~TagScope_1414bbf00() { core1_tlsAllocTag = old; }
};
}
extern "C" void BSScript_Object_ReleaseHeld(void** holder);  // 140383b70
extern "C" bool sub_1414bc380(void** slot);
namespace {
struct TagScope_1414bc120 {
    unsigned old;  // src: GUESS (medium)
    TagScope_1414bc120() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x16; }
    ~TagScope_1414bc120() { core1_tlsAllocTag = old; }
};
}
extern "C" char BSTHashMap_GetAt_ca0d0(clib::BSTScatterTable* self, void* a, volatile long** b);  // 1414ca0d0
namespace {
__forceinline void rel_slot(volatile long* refcnt /* src: GUESS (medium) */) {
    // last reference drops: destroy the object, then free it through the allocator
    if (_InterlockedExchangeAdd(refcnt, -1) == 1) {
        ((BSScript__ObjectTypeInfo*)refcnt)->Destruct_141491e00();
        ((void (*)(void*, int))operator_delete_sized)((void*)refcnt, 0x38);
    }
}
}
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct TagScope_1414bc7c0 {
    int* slot;
    int old;
    explicit TagScope_1414bc7c0(int v) {
        slot = (int*)(*((char**)__readgsqword(0x58) + (g_tls_index)) + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope_1414bc7c0() { *slot = old; }
};

__forceinline void releaseObj(volatile long* p) {
    if (_InterlockedExchangeAdd(p, -1) == 1) {
        ((BSScript__Stack*)p)->Dtor();
        ((void (*)(void* self, unsigned size))operator_delete_sized)((void*)p, 0xa0);
    }
}
}
extern "C" char* BSScript_Stack_CopyAssign(char* out, char* elem);  // 1414c7f60
extern "C" void BSTArray_RemoveRange_ccb40(char* list, unsigned a, unsigned b);  // 1414ccb40
extern "C" void BSScript_Internal_SuspendedStack_dtor(char* elem);  // 1414c7a60
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
namespace {
struct TagScope_1414bc9d0 {
    unsigned old;
    TagScope_1414bc9d0() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope_1414bc9d0() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_1414bcb20_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414bcb20_e {
    int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* stack;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414bcb20_e) == 0x18, "Struct_1414bcb20_e layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
namespace {
struct LockGuard {
    unsigned* lock;
    explicit LockGuard(unsigned* l) : lock(l) { BSRecursiveLock_Lock(l, 0); }
    ~LockGuard() {
        if (lock) {
            _mm_lfence();
            DWORD tid = GetCurrentThreadId();
            if (lock[0] == tid) {
                if (*(volatile long*)&lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&lock[1]);
                }
            }
        }
    }
};

inline void releaseRef_1414bcb20(volatile long* p) {
    if (_InterlockedExchangeAdd(p, -1) == 1) {
        ((BSScript__Stack*)p)->Dtor();
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0xA0);
    }
}

struct RefSlot {
    volatile long* p;
    RefSlot() : p(0) {}
    ~RefSlot() {
        if (p)
            releaseRef_1414bcb20(p);
    }
    void assign(volatile long* np) {
        if (np != p) {
            volatile long* old = p;
            if (np)
                _InterlockedIncrement(np);
            p = np;
            if (old)
                releaseRef_1414bcb20(old);
        }
    }
};
}
extern "C" volatile long* BSScript_Stack_ctor(void* self, void* p88, void* pb0, int a2, unsigned a3, void* a4);  // 14149e2a0
namespace {
struct TagScope_1414bcd00 {
    unsigned* slot;
    unsigned old;
    TagScope_1414bcd00(unsigned* slotPtr /* src: GUESS (high) */, unsigned newValue /* src: GUESS (high) */) : slot(slotPtr), old(*slotPtr) { *slotPtr = newValue; }
    ~TagScope_1414bcd00() { *slot = old; }
};

__forceinline void ReleaseRef(volatile long* ref /* src: GUESS (high) */) {
    if (ref && _InterlockedExchangeAdd(ref, -1) == 1) {
        ((BSScript__Stack*)ref)->Dtor();
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void*)ref, 0xa0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
}
}
extern "C" unsigned char BSTHashMap_RemoveAndCopyValue(char* self, void* map, unsigned key, unsigned* pv, void** out);  // 1414c2c50
namespace {
struct Variant_1414bd180 {
    char pad[0x10];
};

struct ScrapArray_1414bd180 {
    void* allocator;
    Variant_1414bd180* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};
}
extern "C" char* RawFuncCallQuery_ctor(char* self, int a2, volatile long** sharedRef, void* const* a4, unsigned long long* a5, char* inArray);  // 1414c65a0
extern "C" char* BSScript_Value_ctor(char* self, long long* src, void* vm);  // 1414c9aa0
extern "C" void* DAT_1433d3ac0;
namespace {

struct Ref38 {
    volatile long* p;
    __forceinline Ref38() : p(nullptr) {}
    __forceinline ~Ref38() {
        volatile long* c = p;
        if (c && _InterlockedExchangeAdd(c, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)c)->Destruct_141491e00();
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)c, 0x38);
        }
    }
};

struct RefA0 {
    volatile long* p;
    __forceinline RefA0() : p(nullptr) {}
    __forceinline ~RefA0() {
        volatile long* c = p;
        if (c && _InterlockedExchangeAdd(c, -1) == 1) {
            ((BSScript__Stack*)p)->Dtor();
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0xA0);
        }
    }
};

struct VRef {
    char* p;
    __forceinline VRef() : p(nullptr) {}
    __forceinline explicit VRef(char* x) : p(x) {
        if (x)
            _InterlockedIncrement((volatile long*)&((Struct_p_a0*)x)->unk08[0]);
    }
    __forceinline ~VRef() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)&((BSScript__ObjectTypeInfo*)c)->name.data, -1) == 1)
            ((PolymorphicObject*)c)->DeletingDtor(1);
    }
};

struct AutoScrapArray : ScrapArray_1414bd180 {
    __forceinline AutoScrapArray() {
        allocator = nullptr;
        data = nullptr;
        cap = 0;
        pad14 = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~AutoScrapArray() {
        Variant_1414bd180* d = data;
        if (d) {
            unsigned int n = size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    BSScript_Variable_Cleanup(d);
                    ++d;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray_1414ba380*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct AutoVariant : Variant_1414bd180 {
    __forceinline AutoVariant(long long* src, void* vm) {
        BSScript_Value_ctor((char*)this, src, vm);
    }
    __forceinline ~AutoVariant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct MsgObj {
    char data[0x50];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x50);
    }
    __forceinline MsgObj(int a2, volatile long** a3, void* const* a4, unsigned long long* a5, char* a6) {
        RawFuncCallQuery_ctor((char*)this, a2, a3, a4, a5, a6);
    }
};

}
extern "C" void ReleaseRefCountedObject_cc9e0(Struct_14149bce0* refObj);  // 1414cc9e0
extern "C" volatile int* BSScript_InitVariantArray(void* obj, long long* typeIn, unsigned n);  // 14149c290
extern "C" char unk_14369A810[];
namespace {
struct TagScope_1414bd670 {
    int* p;
    int old;
    TagScope_1414bd670(int* q) : p(q), old(*q) { *q = 0x16; }
    ~TagScope_1414bd670() { *p = old; }
};
}
namespace {
__forceinline void release_lock(unsigned* L /* src: GUESS (medium) */) {
    if (L) {
        _mm_lfence();
        if ((unsigned)L[0] == GetCurrentThreadId()) {
            if (L[1] == 1) {
                L[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&L[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&L[1]);
            }
        }
    }
}
}
extern "C" char* BSScript_Internal_FunctionMessage_assign(char* out, char* elem);  // 1414c7eb0
extern "C" long long BSScript_Internal_FunctionMessage_dtor(char* elem);  // 1414c7950
namespace {
struct TagScope_1414bd970 {
    unsigned old;
    TagScope_1414bd970() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope_1414bd970() { core1_tlsAllocTag = old; }
};
}
extern "C" char BSTHashMap_GetAt_ca280(clib::BSTScatterTable* self, void* key, long long* out);  // 1414ca280
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void sub_1414c3130(void* a, void* b);
namespace {
struct SlotGuard {
    long long* s;
    ~SlotGuard() {
        if ((int)s[0] == 1) {
            ((Struct_SlotGuard_s*)s)->unk08 &= ~1LL;
            BSScript_Object_ReleaseHeld((void**)&((Struct_SlotGuard_s*)s)->unk08);
        }
    }
};
}
namespace {
struct ScrapArray_1414bdbe0;
struct Variant_1414bdbe0;
}
namespace {

struct Variant_1414bdbe0 {
    unsigned long long data[2];

    __forceinline Variant_1414bdbe0(long long* src, char* vm) {
        BSScript_Value_ctor((char*)this, src, vm);
    }
    __forceinline ~Variant_1414bdbe0() {
        BSScript_Variable_Cleanup(this);
    }
};

struct ScrapArray_1414bdbe0 {
    void* vtbl;
    Variant_1414bdbe0* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1c;

    __forceinline ScrapArray_1414bdbe0() : vtbl(nullptr), data(nullptr), cap(0), pad14(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray_1414bdbe0() {
        Variant_1414bdbe0* p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    BSScript_Variable_Cleanup(p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray_1414ba380*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct TagScope_1414bdbe0 {
    unsigned* ptr;
    unsigned old;
    __forceinline TagScope_1414bdbe0(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        ptr = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1414bdbe0() {
        *ptr = old;
    }
};

struct ObjTypePtr {
    volatile long* p;
    __forceinline ObjTypePtr(volatile long* init) : p(nullptr) {
        if (init) {
            _InterlockedIncrement(init);
            p = init;
        }
    }
    __forceinline ~ObjTypePtr() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            ((BSScript__ObjectTypeInfo*)p)->Destruct_141491e00();
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0x38);
        }
    }
};

struct Tasklet {
    char pad[0x50];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x50);
    }
    __forceinline Tasklet(int a2, volatile long** a3, void* const* a4, unsigned long long* a5, char* a6) {
        RawFuncCallQuery_ctor((char*)this, a2, a3, a4, a5, a6);
    }
};

struct TaskletPtr {
    char* p;
    __forceinline TaskletPtr(char* init) : p(init) {
        if (init)
            _InterlockedIncrement((volatile long*)(init + 8));
    }
    __forceinline ~TaskletPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct StackPtr_1414bdbe0 {
    volatile long* p;
    __forceinline StackPtr_1414bdbe0() : p(nullptr) {}
    __forceinline ~StackPtr_1414bdbe0() {
        volatile long* cur = p;
        if (cur && _InterlockedExchangeAdd(cur, -1) == 1) {
            ((BSScript__Stack*)p)->Dtor();
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)((void*)p, 0xa0);
        }
    }
};

}
namespace {
// Struct_1414be790_rootNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414be790_rootNode {
    unsigned char _pad_0[0x30];
    void* children;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x30];
    unsigned int count;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1414be790_rootNode) == 0x70, "Struct_1414be790_rootNode layout");
}
struct MemoryManager;
struct ScrapArray_1414be790;
struct Rec_1414be790;
struct BSScript__Object;
struct Variant_1414be790;
struct Node;
struct BSScript__Stack;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** MemoryManager_GetThreadScrapHeap_e3f00(void** out);  // 140ce3f00
extern "C" void* AllocateFromScrapHeap(char* a, unsigned int b);  // 140ce3f70
extern "C" void* BSScript_ObjectBindPolicy_HandleLoadedBinding(char* self, void* objectSlot, unsigned long long handle, unsigned long long flag);  // 141489bb0
extern "C" ScriptObjectHandleEntry* BSScript_Object_ctor(ScriptObjectHandleEntry* self, volatile long** refPtr, char* policy, int a4);  // 14148f060
extern "C" void BSScript_Object_Construct(char* self);  // 14148f420
extern "C" unsigned int BSScript_ObjectTypeInfo_GetVariableCount(const Node* node);  // 141492b90
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(char* strtab, void* store, void* out);  // 1414aaa10
extern "C" char BSScatterTable_Insert_c5c50(void* a1, unsigned long long* a2, void* a3, void* a4);  // 1414c5c50
extern "C" void BSScript_Internal_VirtualMachine_FindBoundObjectImpl(void* a1, void* a2, void* a3, void* a4);  // 1414c5ff0
extern "C" void sub_1414c6ff0(char* self);
extern "C" bool sub_1414c8ec0(char* self, char* input);
extern "C" void* MemoryManager_AllocArray24(void* a1, unsigned int count);  // 1414c9830
extern "C" bool BSTHashMap_Erase_ccd70(void* self, unsigned long long* key);  // 1414ccd70
extern "C" void BSTSmallSharedArray_RemoveFast(unsigned int* handles, unsigned int index);  // 1414cd380
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void* DAT_1433d3750;
extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" void* vtbl_1417efb40;
namespace {

struct BTreeSet {
    void* pad0;
    unsigned int unk8;
    unsigned int unkC;
    void* root;
    void* unk18;
};

struct ScrapArr {
    void* alloc;
    char* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct CallReq {
    unsigned int unk0;
    unsigned int pad4;
    volatile long* stack;
    volatile long* functor;
};

struct SmallObjArr {
    unsigned int count;
    unsigned int pad4;
    unsigned long long dataOrInline;
};

struct FunctorWrap {
    void* vtbl;
    void* target;
};

__forceinline void ReleaseObject(BSScript__Object* obj) {
    if (obj && !obj->DecRef()) {
        obj->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(obj, false);
    }
}

__forceinline void UnlockSpin_1414be790(unsigned* lock) {
    if (lock) {
        _mm_lfence();
        if (lock[0] == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lock[1]);
            }
        }
    }
}

struct DummyEH {
    ~DummyEH() {}
};

}
namespace {
struct MemoryManager_1414c0150;
struct BSScript__Stack_1414c0150;
typedef unsigned long long u64;
}
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSTScatterTableBase_KillTable_void_cdecl(char* self, void (*callback)(char*, char*), bool freeStorage);  // 1414c4d30
extern "C" char BSTScatterTable_Insert_c5310(char* self, unsigned* key, volatile long** value);  // 1414c5310
extern "C" void BSTScatterTableKernel_NoOpFunctor_ca8e0();  // 1414ca8e0
extern "C" void EmptyFunction_ca8f0(char*, char*);  // 1414ca8f0
extern "C" char DAT_1420d65ec[];
namespace {

struct Entry {
    unsigned int key;
    unsigned int pad4;
    volatile long* val;
    Entry* next;
};

struct TempTable {
    char pad0[8];
    char table[4];
    unsigned int cap;
    unsigned int freeCount;
    unsigned int freeOff;
    void* sentinel;
    void* heap;
    Entry* entries;
};

}
extern "C" char BSScript_Internal_WriteSingleObjectFunctor_WriteObjectToDisk(char* self, char* ref);  // 1414ce020
namespace {
struct SaveCtx {
    void* stream;
    void* unk90;
    char* base18;
    char* self;
    uint64_t key;
    bool ok;
};

struct TableSlot {
    uint64_t key;
    uint32_t count;
    uint32_t pad0C;
    uintptr_t items;
    void* occupied;
};
}
extern "C" void BSScript_Array_dtor(long long self);  // 14149bce0
extern "C" long long BSScript_Array_LoadArray(char* a1, BSMemStorage* a2, void* a3, void* a4, bool* a5);  // 14149c130
namespace {

struct TagScope_1414c0eb0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1414c0eb0(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1414c0eb0() {
        *p = old;
    }
};

struct SpinLockGuard_1414c0eb0 {
    volatile unsigned* lock;
    __forceinline SpinLockGuard_1414c0eb0(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard_1414c0eb0() {
        volatile unsigned* b = lock;
        if (b) {
            _mm_lfence();
            if (*b == GetCurrentThreadId()) {
                if (b[1] == 1) {
                    *b = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(b + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(b + 1));
                }
            }
        }
    }
};

struct ArrayPtr {
    volatile long* p;
    __forceinline ArrayPtr() : p(nullptr) {}
    __forceinline ~ArrayPtr() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            volatile long* v = p;
            BSScript_Array_dtor((long long)v);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate((void*)v, false);
        }
    }
};

struct Bucket {
    unsigned long long key;
    volatile long* val;
    Bucket* next;
};

}
struct Rec_1414c1c60;
extern "C" void sub_1414c8ca0(char* self, void** p);
extern "C" char DAT_141b2b5b8[];
namespace {
struct TagScope_1414c1c60 {
    int* slot;
    int old;
    TagScope_1414c1c60(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1414c1c60() { *slot = old; }
};
}
namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
struct LockGuard_1414caf90 {
    unsigned* p;
    LockGuard_1414caf90(unsigned* l) : p(l) { BSRecursiveLock_Lock(l, 0); }
    ~LockGuard_1414caf90() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
}

// sub_1414b9750  name: BSScript::Internal::VirtualMachine::GetMethod  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSScript::Internal::VirtualMachine::GetMethod: looks for a function in the states of a type and its parents, else in the empty state; the calls of script methods start with it)
// Weak/shared slot chain walk: swap *globalSlot to the first live link, recurse once on the global slot.
unsigned char BSScript__Internal__VirtualMachine::GetMethod(volatile long** srcSlot /* src: GUESS (medium) */, void* ctxA /* src: GUESS (low) */, void** ctxB /* src: GUESS (low) */, volatile long** globalSlot /* src: GUESS (medium) */, void** outFlag /* src: GUESS (low) */) {
    SKD_FN(1414b9750);
    volatile long* head;  // src: GUESS (medium)
    RelGuard guard;  // src: GUESS (medium)
    guard.pp = &head;
    head = *srcSlot;
    volatile Struct_1414b9750_cur* cur = (Struct_1414b9750_cur*)head;  // src: GUESS (medium)
    unsigned char finished = 0;  // src: GUESS (medium)
    if (head) {
        _InterlockedIncrement(head);
        cur = (Struct_1414b9750_cur*)head;
    }
    if (cur) {
        while (!finished) {
            // Known as VirtualMachine::FindBoundObject; probes the current link.
            BSScript_ObjectTypeInfo_GetStateFunction((char*)cur, (__int64*)ctxB, (__int64*)ctxA, (__int64*)outFlag, 1);
            if (*outFlag) {
                volatile long* oldGlobal = *globalSlot;  // src: GUESS (medium)
                if (&cur->_refCount != oldGlobal) {
                    if (cur)
                        _InterlockedIncrement(&cur->_refCount);
                    cur = (Struct_1414b9750_cur*)head;
                    *globalSlot = head;
                    if (oldGlobal) {
                        if (_InterlockedExchangeAdd(oldGlobal, -1) == 1) {
                            ((BSScript__ObjectTypeInfo*)oldGlobal)->Destruct_141491e00();
                            ((void (*)(char*, int))operator_delete_sized)((char*)oldGlobal, 0x38);
                        }
                        cur = (Struct_1414b9750_cur*)head;
                    }
                }
                finished = 1;
            } else {
                volatile long* nextLink = *(volatile long**)&cur->parentTypeInfo;  // src: GUESS (medium)
                if (nextLink != &cur->_refCount) {
                    if (nextLink)
                        _InterlockedIncrement(nextLink);
                    head = nextLink;
                    if (_InterlockedExchangeAdd(&cur->_refCount, -1) == 1) {
                        ((BSScript__ObjectTypeInfo*)cur)->Destruct_141491e00();
                        ((void (*)(char*, int))operator_delete_sized)((char*)cur, 0x38);
                    }
                    cur = (Struct_1414b9750_cur*)head;
                }
            }
            if (!cur) {
                if (finished)
                    break;
                goto LABEL_21;
            }
        }
    } else {
    LABEL_21:
        // Global slot not yet swapped in: recurse once on the global default.
        if (*ctxB != sEmptyStateNameC_2)
            finished = ::BSScript_Internal_VirtualMachine_GetMethod(this, srcSlot, ctxA, &sEmptyStateNameC_2, globalSlot, outFlag);  // src: GUESS (low)
    }
    return finished;  // src: GUESS (low)
}

// sub_1414b9b10  name: BSScript::Internal::VirtualMachine::QueueReturn  // src: FO4_PDB (BSScript::Internal::VirtualMachine::QueueReturn, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_1414b9b10: dispatches a command packet through +0x8220 or queues it into +0x8248 under spinlock +0x200
bool BSScript__Internal__VirtualMachine::DispatchOrQueueCommand(Struct_14149c7d0* req /* src: GUESS (medium) */) {
    SKD_FN(1414b9b10);
    void* stateObj = this->profilePolicy;  // src: GUESS (low)
    if (stateObj) {
        Struct_1414b9b10_ctx* ctx = (Struct_1414b9b10_ctx*)*(char**)&req->topFrame;  // src: GUESS (low)
        if (ctx) {
            BSScript__IFunction* refObj = (BSScript__IFunction*)ctx->function;  // src: GUESS (low)
            RefObj8Ptr guard(((RefObj8*)refObj));  // src: GUESS (low)
            stateObj = this->profilePolicy;
            int argCount = req->frameCount;  // src: GUESS (low)
            unsigned flags = req->stackId;  // src: GUESS (low)
            Struct_1414b9b10_stateVtbl* stateVtbl = (Struct_1414b9b10_stateVtbl*)*(void**)stateObj;  // src: GUESS (low)

            // Gather three results from refObj before the dispatch call
            Opaque_1414b9b10_resC* resC = (Opaque_1414b9b10_resC*)refObj->GetName();  // src: GUESS (low)
            Opaque_1414b9b10_resB* resB = (Opaque_1414b9b10_resB*)refObj->GetStateName();  // src: GUESS (low)
            Opaque_1414b9b10_resA* resA = (Opaque_1414b9b10_resA*)refObj->GetObjectTypeName();  // src: GUESS (low)

            ((void (*)(void*, unsigned, unsigned, char*, void*, void*, void*))((const BSScript__IProfilePolicy_vtbl*)stateVtbl)->StackFramePopQueued)(  // class: GUESS (confidence: medium) (read, not recorded)
                this->profilePolicy,
                flags,
                argCount - 1,
                (char*)&ctx->unk28,
                resA,
                resB,
                resC);
        }
    }

    // Tag the thread for the duration of the locked section
    unsigned* tlsPtr = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tlsPtr;  // src: GUESS (medium)
    *tlsPtr = 0x14;

    bool res;  // src: GUESS (medium)
    {
        SpinLockGuard lockGuard((unsigned*)&this->funcQueueLock);  // src: GUESS (medium)
        {
            CmdPacket pkt(2, (volatile long*)req);  // src: GUESS (medium)
            BSTCommonLLMessageQueue* obj = (BSTCommonLLMessageQueue*)&this->funcMsgQueue;  // src: GUESS (medium)
            res = obj->Push(&pkt);
        }
        if (!res) {
            // Dispatch failed: queue the packet instead
            CmdPacket pkt(2, (volatile long*)req);  // src: GUESS (medium)
            sub_1414c8c10((char*)&this->overflowFuncMsgs, (char*)&pkt);
            res = true;
        }
        ++this->uiWaitingFunctionMessages;  // src: GUESS (low)
    }

    *tlsPtr = oldTag;
    return res;
}

// sub_1414b9ee0  name: BSScript::Internal::VirtualMachine::SetWaitingForLatent  // src: LE_MAP (?SetWaitingForLatent@VirtualMachine@Internal@BSScript@@QAEXI@Z, matched by unique string "Stack is already waiting on a latent call (this ...")
// sub_1414b9ee0: marks a running Papyrus stack as waiting on a latent call, or logs an error if not running/already waiting.
void BSScript__Internal__VirtualMachine::SetStackWaitingOnLatent(int stackId /* src: GUESS (high) */) {
    SKD_FN(1414b9ee0);
    SpinLockGuard_1414b9ee0 lockGuard((unsigned*)&this->runningStacksLock);
    StackPtr stack;
    if ((unsigned char)BSTHashMap_GetAt_c9f60((char*)&this->allRunningStacks, &stackId, &stack.p)) {
        volatile Struct_1414b9ee0_runningStack* runningStack = (Struct_1414b9ee0_runningStack*)stack.p;  // src: GUESS (medium)
        if (*(int*)&runningStack->state == 0) {
            StackPtr existing;
            if ((unsigned char)BSTHashMap_GetAt_c9f60((char*)&this->waitingLatentReturns, &stackId, &existing.p)) {
                TagScope tag(0x14);
                char msgBuf[0x400];
                BSScript_FormatError_9ab10(
                    (Struct_14149e920*)runningStack,
                    "Stack is already waiting on a latent call (this should never happen) ignoring latent request",
                    2,
                    msgBuf,
                    0x400);
                ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(msgBuf, 2);
            } else {
                runningStack->state = 3;
                char dummy;
                BSTHashMap_Insert_c5120((char*)SCATTER_BODY(&this->waitingLatentReturns), &stackId, &stack.p, &dummy);
                char* frame = *(char**)BSScript_Variable_AsObjectReference((unsigned*)(*(char**)&runningStack->topFrame + 0x28));
                FramePtr fp(frame);
                if (frame) {
                    BSScript_Object_UnlockForRunning((long long)frame, &runningStack->refCount);
                }
            }
        } else {
            TagScope tag(0x14);
            char fmtBuf[0x400];
            char msgBuf[0x400];
            crt_sprintf_s_18990(
                fmtBuf,
                0x400,
                "Stack %d is waiting but was requested to wait on a latent call - ignoring request",
                stackId);
            BSScript_FormatError_9ab10((Struct_14149e920*)runningStack, fmtBuf, 2, msgBuf, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(msgBuf, 2);
        }
    } else {
        TagScope tag(0x14);
        char fmtBuf[0x400];
        char msgBuf[0x400];
        crt_sprintf_s_18990(
            fmtBuf,
            0x400,
            "Stack %d is not running but was requested to wait on a latent call - ignoring request",
            stackId);
        BSScript_FormatError_9ab10((Struct_14149e920*)stack.p, fmtBuf, 2, msgBuf, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(msgBuf, 2);
    }
}

// sub_1414ba260  name: BSScript::Internal::VirtualMachine::StartScriptExecution  // src: FO4_PDB (BSScript::Internal::VirtualMachine::StartScriptExecution, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
char BSScript__Internal__VirtualMachine::GetOrCreateTasklet(char* holder /* src: GUESS (low) */) {
    SKD_FN(1414ba260);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium) per-thread tag slot
    TagScope_1414ba260 tag(tagSlot);  // src: GUESS (low) RAII guard for tagSlot
    Struct_1414ba260_cached* cached = ((Struct_1414ba260_holder*)holder)->tasklet;  // src: GUESS (medium) cached object on holder
    volatile BSScript__Internal__CodeTasklet* result = (BSScript__Internal__CodeTasklet*)cached;  // src: GUESS (medium) object returned to caller
    volatile long* owned = (volatile long*)cached;  // src: GUESS (medium) reference to release at end
    if (cached) {
        _InterlockedIncrement((volatile long*)((Struct_1414ba260_cached_2*)cached)->refCount);
        result = (BSScript__Internal__CodeTasklet*)cached;
        cached->resumeReason = 5;
    } else {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        BSScript__Internal__CodeTasklet* created = (BSScript__Internal__CodeTasklet*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) newly allocated object
        if (created)
            created = created->CodeTasklet(holder, this, this->errorLogger);
        if (created) {
            _InterlockedIncrement((volatile long*)&created->_refCount);
            result = created;
            owned = (volatile long*)created;
        }
        result->resumeReason = 2;
    }
    ::BSScript_Internal_VirtualMachine_PushTask(this, (void*)result);
    if (_InterlockedExchangeAdd((volatile long*)&result->_refCount, -1) == 1)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    return 1;
}

// sub_1414ba380  name: BSScript::Internal::VirtualMachine::AttemptFunctionCall  // src: LE_MAP (?AttemptFunctionCall@VirtualMachine@Internal@BSScript@@QAE?AW4FunctionCallStatus@123@PAVStack@3@ABV?$BSTSmartPointer@VIFuncCallQuery@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched by unique string "Property %s for property %s not found on %s. Abo...")
// sub_1414ba380: Papyrus VM function / method / property call dispatcher
unsigned BSScript__Internal__VirtualMachine::DispatchMethodCall_1414ba380(Struct_14149c7d0* stack /* src: GUESS (medium) */, char** callInfo /* src: GUESS (medium) */, unsigned char allowSuspend /* src: GUESS (low) */) {
    SKD_FN(1414ba380);
    TagScope_1414ba380 tagScope(0x14);
    bool bError = false;
    unsigned res = 2;
    int callType = 0;
    TypeInfoPtr typeInfo;
    FixedString funcName;
    Variant_1414ba380 selfVar;
    ObjectPtr objPtr;
    ScrapArray_1414ba380 args;

    char errBuf[1024];
    char fmtBuf1[1024];
    char outBuf1[1024];
    char fmtBuf2[1024];
    char outBuf2[1024];
    char fmtBuf3[1024];
    char outBuf3[1024];
    char fmtBuf4[1024];
    char outBuf4[1024];
    char fmtBuf5[1024];
    char outBuf5[1024];
    char fmtBuf6[1024];
    char outBuf6[1024];
    char outBuf7[1024];
    char fmtBuf8[1024];
    char outBuf8[1024];
    char fmtBuf9[1024];
    char outBuf9[1024];
    char outBuf10[1024];
    char outBuf11[1024];

    if (!stack || !*callInfo || !((BSScript__Internal__IFuncCallQuery*)(*callInfo))->GetFunctionCallInfo((void*)&callType, (void*)&typeInfo, (void*)&funcName, (void*)&selfVar, (void*)&args)) {
        BSScript_FormatError_9ab10((Struct_14149e920*)stack, "Unable to obtain function call information - returning None", 2, outBuf11, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf11, 2);
        goto return_none;
    }

    {
        char* newObj = *(char**)BSScript_Variable_AsObjectReference((unsigned*)&selfVar);
        char* oldObj = objPtr.ptr;
        if (newObj != oldObj) {
            if (newObj)
                BSScript_Object_IncRef(newObj);
            objPtr.ptr = newObj;
            ((BSScript__Object*)oldObj)->ReleaseAndFree();
            oldObj = objPtr.ptr;
        }
        if (oldObj) {
            uint32_t flags = *(uint32_t*)oldObj;
            if (((flags >> 2) & 1) == 0) {
                crt_sprintf_s_18990(fmtBuf1, 0x400, "%s.%s() being called on an invalid object, aborting function call", ((Struct_1414ba380_typeInfo_ptr*)typeInfo.ptr)->name, funcName.data);
                BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf1, 2, outBuf1, 0x400);
                ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf1, 2);
                goto return_none;
            }
            if ((flags & 1) == 0 || (((flags >> 1) & 1) == 0 && (uint32_t)((int)stack->unk84 - 1) > 1)) {
                if (allowSuspend) {
                    BSScript_Internal_VirtualMachine_QueueFunctionCall(this, (char*)stack, callInfo);
                    return res;
                }
                if (this->SuspendStack((volatile long*)stack, (void**)callInfo)) {
                    stack->state = 4;
                    return res;
                }
                goto return_none;
            }
        } else if (callType != 1) {
            crt_sprintf_s_18990(fmtBuf2, 0x400, "Cannot call %s() on a None object, aborting function call", funcName.data);
            BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf2, 2, outBuf2, 0x400);
            ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf2, 2);
            goto return_none;
        }
    }

    {
        bool bProceed = false;
        bool bLocked = false;
        {
            BSScript__StackFrame* frame = (BSScript__StackFrame*)stack->topFrame;
            Variant_1414ba380 frameVar;
            if (frame)
                BSScript_Variable_Assign((unsigned long long*)&frameVar, (unsigned long long*)((void**)&frame->self.unk00));
            char* frameObj = *(char**)BSScript_Variable_AsObjectReference((unsigned*)&frameVar);
            char* curObj = objPtr.ptr;
            if (curObj == frameObj) {
                bProceed = true;
            } else {
                if (frameObj) {
                    BSScript_Object_UnlockForRunning((long long)frameObj, (volatile long*)stack);
                    curObj = objPtr.ptr;
                }
                if (!curObj) {
                    bProceed = true;
                } else if (BSScript_Object_TryLockForRunning(curObj, (long long)stack)) {
                    bLocked = true;
                    bProceed = true;
                } else if (allowSuspend) {
                    BSScript_Internal_VirtualMachine_QueueFunctionCall(this, (char*)stack, callInfo);
                    bProceed = false;
                } else if (this->SuspendStack((volatile long*)stack, (void**)callInfo)) {
                    stack->state = 4;
                    bProceed = false;
                } else {
                    bError = true;
                    bProceed = false;
                }
            }
        }

        if (bProceed) {
            FuncPtr func;
            if (callType == 0) {
                TypeInfoPtr ownerType;
                if (::BSScript_Internal_VirtualMachine_GetMethod(this, &typeInfo.ptr, &funcName.data, (void**)(objPtr.ptr + 0x10), &ownerType.ptr, (void**)&func.ptr)) {
                    BSScript_Variable_FromObject_908f0((long long*)&selfVar, (long long*)&objPtr.ptr, (long long*)&ownerType.ptr);
                } else {
                    crt_sprintf_s_18990(fmtBuf6, 0x400, "Method %s not found on %s. Aborting call and returning None", funcName.data, ((Struct_1414ba380_typeInfo_ptr*)typeInfo.ptr)->name);
                    BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf6, 2, outBuf6, 0x400);
                    ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf6, 2);
                    bProceed = false;
                    bError = true;
                }
            } else if (callType == 1) {
                BSScript_ObjectTypeInfo_GetStaticFunction((char*)typeInfo.ptr, (void**)&funcName.data, (void**)&func.ptr, 1);
                if (!func.ptr) {
                    crt_sprintf_s_18990(fmtBuf5, 0x400, "Static function %s not found on object %s. Aborting call and returning None", funcName.data, ((Struct_1414ba380_typeInfo_ptr*)typeInfo.ptr)->name);
                    BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf5, 2, outBuf5, 0x400);
                    ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf5, 2);
                    bError = true;
                    bProceed = false;
                }
            } else if ((uint32_t)(callType - 2) <= 1) {
                TypeInfoPtr ownerType;
                PropInfo propInfo;
                if (BSScript_Internal_VirtualMachine_GetProperty(this, (Owner**)&typeInfo.ptr, funcName.data, &ownerType.ptr, (Rec_1414ba380*)&propInfo)) {
                    BSScript_Variable_FromObject_908f0((long long*)&selfVar, (long long*)&objPtr.ptr, (long long*)&ownerType.ptr);
                    if (callType == 2)
                        BSScript_PropertyTypeInfo_GetGetFunction((char*)&propInfo, (long long*)&func.ptr);
                    else
                        BSScript_PropertyTypeInfo_GetSetFunction((char*)&propInfo, (void**)&func.ptr);
                    if (!func.ptr) {
                        const char* kind = (callType == 2) ? "getter" : "setter";
                        crt_sprintf_s_18990(fmtBuf3, 0x400, "Property %s for property %s not found on %s. Aborting call and returning None", kind, funcName.data, ((Struct_1414ba380_typeInfo_ptr*)typeInfo.ptr)->name);
                        BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf3, 2, outBuf3, 0x400);
                        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf3, 2);
                        bError = true;
                        bProceed = false;
                    }
                } else {
                    crt_sprintf_s_18990(fmtBuf4, 0x400, "Property %s not found on %s. Aborting call and returning None", funcName.data, ((Struct_1414ba380_typeInfo_ptr*)typeInfo.ptr)->name);
                    BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf4, 2, outBuf4, 0x400);
                    ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf4, 2);
                    bError = true;
                    bProceed = false;
                }
            }

            if (bProceed) {
                if (allowSuspend && !((BSScript__IFunction*)func.ptr)->CanBeCalledFromTasklets()) {
                    BSScript_Internal_VirtualMachine_QueueFunctionCall(this, (char*)stack, callInfo);
                } else if (BSScript_Internal_ValidateSignatureAndFixupNones(&func.ptr, &args, errBuf, 0x400)) {
                    if (errBuf[0]) {
                        BSScript_FormatError_9ab10((Struct_14149e920*)stack, errBuf, 1, outBuf7, 0x400);
                        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf7, 1);
                    }
                    int pushRes = BSScript_Stack_PushFrame(stack, &func.ptr, &typeInfo.ptr, &selfVar, &args);
                    if (pushRes == 2) {
                        if (this->SuspendStack((volatile long*)stack, (void**)callInfo)) {
                            stack->state = 2;
                            if (bLocked && objPtr.ptr)
                                BSScript_Object_UnlockForRunning((long long)objPtr.ptr, (volatile long*)stack);
                        } else {
                            bError = true;
                        }
                    } else if (pushRes == 1) {
                        crt_sprintf_s_18990(fmtBuf8, 0x400, "Unable to push new stack frame to call %s.%s()", ((Struct_1414ba380_typeInfo_ptr*)typeInfo.ptr)->name, funcName.data);
                        BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf8, 2, outBuf8, 0x400);
                        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf8, 2);
                        bError = true;
                    } else {
                        int callRes;
                        {
                            StackPtr_1414ba380 stackPtr((volatile long*)stack);
                            callRes = ((int (*)(volatile long*, StackPtr_1414ba380*, char*, char*, unsigned char))(*(const BSScript__IFunction_vtbl**)func.ptr)->Call)(
                                func.ptr, &stackPtr, (char*)this->errorLogger, (char*)this, allowSuspend);
                        }
                        if (callRes == 3) {
                            BSScript_Stack_PopFrame(stack);
                            if (bLocked && objPtr.ptr)
                                BSScript_Object_UnlockForRunning((long long)objPtr.ptr, (volatile long*)stack);
                            if (this->SuspendStack((volatile long*)stack, (void**)callInfo)) {
                                stack->state = 8;
                            } else {
                                crt_sprintf_s_18990(fmtBuf9, 0x400, "Unable to call %s.%s() and suspend failed - returning None", ((Struct_1414ba380_typeInfo_ptr*)typeInfo.ptr)->name, funcName.data);
                                BSScript_FormatError_9ab10((Struct_14149e920*)stack, fmtBuf9, 2, outBuf9, 0x400);
                                ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf9, 2);
                                bError = true;
                            }
                        } else if (callRes == 4) {
                            BSScript_Stack_PopFrame(stack);
                            bError = true;
                        } else if (callRes == 0) {
                            if (this->ResumeStackFrame(stack, 1, allowSuspend))
                                res = 1;
                        } else if (callRes == 1) {
                            res = 0;
                        }
                    }
                } else {
                    BSScript_FormatError_9ab10((Struct_14149e920*)stack, errBuf, 2, outBuf10, 0x400);
                    ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(outBuf10, 2);
                    bError = true;
                }
            }
        }

        if (!bError)
            return res;
        if (bLocked && objPtr.ptr)
            BSScript_Object_UnlockForRunning((long long)objPtr.ptr, (volatile long*)stack);
    }

return_none:
    Opaque_1414ba380_noneVar* noneVar = (Opaque_1414ba380_noneVar*)BSScript_GetNoneVariable();
    BSScript_Variable_Assign((unsigned long long*)&stack->returnValue[0], (unsigned long long*)noneVar);
    res = this->ResumeStackFrame(stack, 0, allowSuspend) ? 1 : 2;
    return res;
}

// sub_1414bae50  name: BSScript::Internal::VirtualMachine::AttemptFunctionReturn  // src: LE_MAP (?AttemptFunctionReturn@VirtualMachine@Internal@BSScript@@QAE_NPAVStack@3@_N1@Z, matched by unique string "Unable to resume function (missing tasklet infor...")
// flags: -Os -EHs
// sub_1414bae50: Papyrus VM stack-frame resume/step dispatcher (a1 = VM, a2 = stack frame,
// a3 = use the frame's parent link, a4 = "defer": queue instead of running). Resolves the two
// handle-wrapped tasklet/state objects, advances a2's state (+0x68) or reports an unrunnable
// frame, under TLS alloc-tag 0x14. Returns true when the frame was deferred (a4 path with
// nothing to run), false otherwise.
bool BSScript__Internal__VirtualMachine::ResumeStackFrame(Struct_14149c7d0* frame /* src: GUESS (high) */, char useParent /* src: GUESS (high) */, char defer /* src: GUESS (high) */) {
    SKD_FN(1414bae50);
    TagScope_1414bae50 tag(0x14);
    Struct_1414bae50_parentFrame* parentFrame = (Struct_1414bae50_parentFrame*)(useParent ? (char*)frame->topFrame : 0);  // src: GUESS (medium)
    long long* taskSrc = parentFrame ? (long long*)&parentFrame->self : (long long*)BSScript_GetNoneVariable();  // src: GUESS (low)
    Handle taskHandle;  // src: GUESS (medium)
    BSScript_Variable_Assign((unsigned long long*)&taskHandle, (unsigned long long*)taskSrc);
    s64* taskSlot = (s64*)BSScript_Variable_AsObjectReference((unsigned*)&taskHandle);  // src: GUESS (medium)
    RefHold hold;  // let go before the task's handle
    if (*taskSlot) {
        volatile int* refObj = *(volatile int**)&((BSScript__Object*)(*taskSlot))->type;  // src: GUESS (low)
        if (refObj) {
            hold.p = refObj;
            _InterlockedIncrement((volatile long*)refObj);
        }
    }
    Struct_1414bae50_resumeFrame* resumeFrame = (Struct_1414bae50_resumeFrame*)(useParent ? parentFrame->previousFrame : *(char**)&frame->topFrame);  // src: GUESS (low)
    Handle resumeHandle;  // src: GUESS (medium)
    if (resumeFrame)
        BSScript_Variable_Assign((unsigned long long*)&resumeHandle, &resumeFrame->self);
    s64* resumeSlot = (s64*)BSScript_Variable_AsObjectReference((unsigned*)&resumeHandle);  // src: GUESS (medium)
    int* resumeObj = (int*)(*resumeSlot);  // src: GUESS (medium)
    bool result;
    if (*resumeSlot && (*resumeObj & 2) == 0 && (unsigned)(frame->unk84 - 1) > 1) {
        if (!defer) {
            long long outVal = 0;  // src: GUESS (low)
            bool r = this->SuspendStack((volatile long*)frame, (void**)&outVal);
            if (r) {
                frame->state = 6 - (useParent != 0);
                result = false;
            } else {
                BSScript_Variable_Assign((unsigned long long*)&frame->returnValue[0], (unsigned long long*)BSScript_GetNoneVariable());
                this->DispatchOrQueueCommand(frame);
                result = false;
            }
        } else {
            this->DispatchOrQueueCommand(frame);
            result = false;
        }
        return result;
    }
    Opaque_1414bae50_taskObj* taskObj = (Opaque_1414bae50_taskObj*)(*taskSlot);  // src: GUESS (medium)
    if (resumeObj != (int*)taskObj) {
        if (taskObj) {
            BSScript_Object_UnlockForRunning((long long)taskObj, (volatile long*)frame);
            resumeObj = (int*)(*resumeSlot);
        }
        if (resumeObj && !BSScript_Object_TryLockForRunning((char*)resumeObj, (long long)frame)) {
            if (!defer) {
                long long outVal2 = 0;  // src: GUESS (low)
                if (this->SuspendStack((volatile long*)frame, (void**)&outVal2)) {
                    frame->state = 6 - (useParent != 0);
                    return false;
                }
                BSScript_Variable_Assign((unsigned long long*)&frame->returnValue[0], (unsigned long long*)BSScript_GetNoneVariable());
            }
            this->DispatchOrQueueCommand(frame);
            return false;
        }
    }
    if (useParent)
        BSScript_Stack_PopFrame(frame);
    if (!frame->frameCount) {
        frame->state = 1;
        BSScript__IStackCallbackFunctor* callback = (BSScript__IStackCallbackFunctor*)frame->callback;  // src: GUESS (medium)
        if (callback) {
            long long argPair[2] = {0, 0};  // src: GUESS (low)
            BSScript_Variable_Assign((unsigned long long*)argPair, (unsigned long long*)&frame->returnValue[0]);
            ((void (*)(char*, void*))(*(const BSScript__IStackCallbackFunctor_vtbl**)callback)->operator_)((char*)callback, argPair);
        }
        int prevState = frame->unk84;  // src: GUESS (medium)
        this->CleanupStackRequest((char*)frame);
        int* taskFlags = (int*)(*taskSlot);  // src: GUESS (medium)
        if (taskFlags) {
            if (prevState == 1) {
                int count = *taskFlags >> 3;  // src: GUESS (low)
                if (count) {
                    unsigned newFlags = (*taskFlags & 7) | (8 * count - 8);  // src: GUESS (low)
                    *taskFlags = newFlags;
                    if (newFlags < 8)
                        this->SendOnInitEvent((ScriptBoundObjectRef**)taskSlot);
                }
            } else if (prevState == 2) {
                *taskFlags |= 2u;
            }
        }
        return false;
    }
    BSScript__Internal__CodeTasklet* tasklet = (BSScript__Internal__CodeTasklet*)*(char**)&frame->tasklet;  // src: GUESS (medium)
    if (!tasklet) {
        char serrorString[1024] /* name src: FO4_PDB */;
        BSScript_FormatError_9ab10((Struct_14149e920*)frame, "Unable to resume function (missing tasklet information) - returning None", 2, serrorString, 0x400);
        ((BSScript__ErrorLogger*)this->errorLogger)->RecordError(serrorString, 2);
        BSScript_Variable_Assign((unsigned long long*)&frame->returnValue[0], (unsigned long long*)BSScript_GetNoneVariable());
        this->DispatchOrQueueCommand(frame);
        return false;
    }
    if (!defer) {
        tasklet->resumeReason = 3;
        ::BSScript_Internal_VirtualMachine_PushTask(this, tasklet);
        return false;
    }
    return true;
}

// sub_1414bb630  name: BSScript::Internal::VirtualMachine::ProcessMessageQueue  // src: LE_MAP (?ProcessMessageQueue@VirtualMachine@Internal@BSScript@@AAEXMAAI0@Z, matched by unique string "Internal Error: Unknown function message")
// sub_1414bb630: processes queued VM function messages within a time budget
void BSScript__Internal__VirtualMachine::ProcessFunctionMessages(float budget /* src: GUESS (medium) */, unsigned* out1 /* src: GUESS (medium) */, unsigned* out2 /* src: GUESS (medium) */) {
    SKD_FN(1414bb630);
    TagScope_1414bb630 tagScope(0x14);  // src: GUESS (low)
    long long startTime = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    long long maxTicks = BSPrecisionTimer_fFrequencyMS * budget;  // src: GUESS (medium)

    SpinLock* lock1 = (SpinLock*)&this->runningStacksLock;  // src: GUESS (low)
    BSRecursiveLock_Lock((unsigned*)lock1, 0);
    *out1 = this->allRunningStacks.capacity - this->allRunningStacks.free;
    UnlockSpin(lock1);

    FuncMessage msg;  // src: GUESS (medium)
    SpinLock* lock2 = (SpinLock*)&this->funcQueueLock;  // src: GUESS (low)
    bool hasMsg;  // src: GUESS (high)
    {
        SpinLockGuard_1414bb630 guard(lock2);
        *out2 = this->uiWaitingFunctionMessages;
        hasMsg = this->PopPendingMessage((char*)&msg);
    }

    if (hasMsg) {
        do {
            if (msg.type == 1) {
                this->DispatchMethodCall_1414ba380((Struct_14149c7d0*)msg.msgData, (char**)&msg.obj, 0);
            } else if (msg.type == 2) {
                this->ResumeStackFrame((Struct_14149c7d0*)msg.msgData, 1, 0);
            } else {
                ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError("Internal Error: Unknown function message", 2);
            }

            long long elapsed = BSPrecisionTimer_GetTimer() - startTime;  // src: GUESS (medium)
            hasMsg = (elapsed <= maxTicks);
            if (hasMsg) {
                SpinLockGuard_1414bb630 guard(lock2);
                hasMsg = this->PopPendingMessage((char*)&msg);
            }
        } while (hasMsg);
    }
}

// sub_1414bb8b0  name: BSScript::Internal::VirtualMachine::ProcessResumeQueue  // src: FO4_PDB (order: between 1414bb630 and 1414bc6b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2592, here 1596)
// sub_1414bb8b0: per-frame VM stack scheduler pass (alloc tag 0x14), within the time budget
// (DAT_1420ccad4 * budget ticks):
//  1. walk the chain of runnable stack objects starting at a1+0x9390: thaw each (sub_14148f350 -> queue its
//     tasklet through sub_1414caf90, or report "Unable to thaw stack (missing tasklet information)"), then step
//     to the next one (+0x98), decrementing the pending counter at +0x9398;
//  2. under the recursive lock at +0x92F0 total the four queue sizes into *a3, swap the queue pairs
//     (+0x92F8/+0x9308, +0x9300/+0x9310) and pop the first pending item (sub_1414bc9d0);
//  3. dispatch the popped items until the budget is used: handler vslot 15 (+0x78) of the object at a1+0x18 is
//     asked about the item; depending on its state field (+0x68) it is resumed via sub_1414ba380 or sub_1414bae50.
void BSScript__Internal__VirtualMachine::UpdateStacks(float budgetScale /* src: GUESS (medium) */, unsigned* queuedOut /* src: GUESS (medium) */) {
    SKD_FN(1414bb8b0);
    TagScope_1414bb8b0 tag;
    long long startTicks = BSPrecisionTimer_GetTimer();  // src: GUESS (medium) (time base for the budget)
    long long budget = BSPrecisionTimer_fFrequencyMS * budgetScale;
    BSScript__Stack* cur = 0;
    volatile long* head = *(volatile long**)&this->frozenStacks;
    if (head) {
        _InterlockedIncrement(head);
        cur = (BSScript__Stack*)head;
    }
    if (BSPrecisionTimer_GetTimer() - startTicks <= budget) {
        do {
            if (!cur)
                break;
            Struct_1414bb8b0_sched* sched = (Struct_1414bb8b0_sched*)cur->top;
            if (sched) {
                Struct_1414bb8b0_pp* pp = (Struct_1414bb8b0_pp*)BSScript_Variable_AsObjectReference(&sched->self);
                unsigned saved = core1_tlsAllocTag;
                core1_tlsAllocTag = 0x15;
                bool thaw = true;
                if (pp->scriptObject)
                    thaw = BSScript_Object_TryLockForRunning((char*)pp->scriptObject, (long long)cur) != 0;
                if (thaw) {
                    BSScript__Internal__CodeTasklet* tasklet = (BSScript__Internal__CodeTasklet*)cur->owningTasklet;
                    if (tasklet) {
                        tasklet->resumeReason = 4;
                        ::BSScript_Internal_VirtualMachine_PushTask(this, tasklet);
                    } else {
                        char buf[1024];
                        BSScript_FormatError_9ab10((Struct_14149e920*)cur, "Unable to thaw stack (missing tasklet information)", 2, buf, 0x400);
                        ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError(buf, 2);
                    }
                }
                core1_tlsAllocTag = saved;
            }
            volatile long* nxt = (volatile long*)cur->nextStack;
            volatile long* old = *(volatile long**)&this->frozenStacks;
            if (nxt != old) {
                if (nxt)
                    _InterlockedIncrement(nxt);
                *(volatile long**)&this->frozenStacks = nxt;
                if (old)
                    releaseRef(old);
            }
            volatile long* moved = (volatile long*)cur->nextStack;
            if (moved) {
                cur->nextStack = 0;
                releaseRef(moved);
            }
            volatile long* top = *(volatile long**)&this->frozenStacks;
            volatile long* prev = (volatile long*)cur;
            if (top != prev) {
                if (top)
                    _InterlockedIncrement(top);
                cur = (BSScript__Stack*)top;
                if (prev)
                    releaseRef(prev);
            }
            --this->frozenStacksCount;
        } while (BSPrecisionTimer_GetTimer() - startTicks <= budget);
    }

    char* popped[2] = {0, 0};  // src: GUESS (medium) (popped item and its owner ref)
    bool more;
    if (*(unsigned char*)&this->overstressed)
        more = true;
    else
        more = (BSPrecisionTimer_GetTimer() - startTicks <= budget);
    unsigned* lock = (unsigned*)&this->suspendQueueLock;
    BSRecursiveLock_Lock(lock, 0);
    *queuedOut = ((clib::BSTArray<void>*)this->stacksToResumeOverflow)->size + ((Struct_1414bb8b0_stacksToResume*)this->stacksToResume)->count +
                 ((Struct_1414bb8b0_stacksToResume*)this->stacksToSuspend)->count + ((clib::BSTArray<void>*)this->stacksToSuspendOverflow)->size;
    char* tmp = (char*)this->stacksToSuspend;
    this->stacksToSuspend = this->stacksToResume;
    *(char**)&this->stacksToResume = tmp;
    tmp = (char*)this->stacksToSuspendOverflow;
    this->stacksToSuspendOverflow = this->stacksToResumeOverflow;
    *(char**)&this->stacksToResumeOverflow = tmp;
    if (more)
        more = sub_1414bc9d0(this, (char*)popped);
    unlock(lock);
    if (more) {
        for (;;) {
            Struct_14149c7d0* item = (Struct_14149c7d0*)(popped[0]);
            if (item)
                _InterlockedIncrement((volatile long*)item);
            Opaque_1414bb8b0_res* res = 0;
            BSScript__IVMSaveLoadInterface* handler = &static_cast<BSScript__IVMSaveLoadInterface&>(*this);  // src: GUESS (confidence: medium) (read off the code: handler -> BSScript__IVMSaveLoadInterface)
            bool handled = ((unsigned char (*)(void*, unsigned int, char**))(*(const BSScript__IVMSaveLoadInterface_vtbl**)handler)->GetStackByID)(handler, item->stackId, (char**)&res);
            if (res)
                releaseRef((volatile long*)res);
            if (handled) {
                switch (item->state) {
                case 2:
                case 4:
                case 8:
                    item->state = 0;
                    this->DispatchMethodCall_1414ba380(item, &popped[1], 0);
                    break;
                case 5:
                    item->state = 0;
                    this->ResumeStackFrame(item, 1, 0);
                    break;
                case 6:
                case 7:
                    item->state = 0;
                    this->ResumeStackFrame(item, 0, 0);
                    break;
                default:
                    break;
                }
            }
            BSRecursiveLock_Lock(lock, 0);
            if (*(unsigned char*)&this->overstressed && ((Struct_1414bb8b0_stacksToResume*)this->stacksToResume)->count) {
                startTicks = BSPrecisionTimer_GetTimer();
                budget = BSPrecisionTimer_fFrequencyMS * budgetScale;
            } else {
                more = (BSPrecisionTimer_GetTimer() - startTicks <= budget);
            }
            more = more && sub_1414bc9d0(this, (char*)popped);
            unlock(lock);
            releaseRef((volatile long*)item);
            if (!more)
                break;
        }
    }
    if (popped[1]) {
        Struct_1414bb8b0_o* o = (Struct_1414bb8b0_o*)popped[1];
        if (_InterlockedExchangeAdd((volatile long*)&o->refCount, -1) == 1)
            ((PolymorphicObject*)o)->DeletingDtor(1);
    }
    if (popped[0])
        releaseRef((volatile long*)popped[0]);
    if (cur)
        releaseRef((volatile long*)cur);
}

// sub_1414bbf00  name: BSScript::Internal::VirtualMachine::ProcessArrayCleanup  // src: COMMUNITY (CrashLogger; the code agrees: time-budgeted cleanup over VM arrays list)
// sub_1414bbf00: walk the VM's object-slot array (ptr +0x9408, size +0x9418, cursor +0x9400) under the recursive
// lock at +0x93F8 (alloc tag 0x16 for the duration), dropping every entry sub_1414bc360 reports finished
// (release via sub_1409c00e0, compact via sub_140ce0980), stopping when the cursor wraps back to its start, the
// array empties, or the time budget (DAT_1420ccad4 * budget ticks) runs out.
void BSScript__Internal__VirtualMachine::ProcessArrayCleanup_bbf00(float timeScale /* src: GUESS (medium) */) {
    SKD_FN(1414bbf00);
    TagScope_1414bbf00 tag;
    unsigned* lock = (unsigned*)&this->arraysLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock(lock, 0);
    long long start = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    long long budget = BSPrecisionTimer_fFrequencyMS * timeScale;  // src: GUESS (medium)
    unsigned* size = &this->arrays.size;  // src: GUESS (high)
    unsigned n = *size;  // src: GUESS (medium)
    bool done = (n == 0);  // src: GUESS (medium)
    unsigned idx = this->nextArrayToClean;  // src: GUESS (high)
    if (idx >= n) {
        idx = n - 1;
        this->nextArrayToClean = n - 1;
    }
    if (n) {
        do {
            char* slot = (char*)&((void**)this->arrays.data)[idx];  // src: GUESS (high)
            if (sub_1414bc360(slot)) {
                unsigned cnt = (*size - idx - 1) < 1u ? (*size - idx - 1) : 1u;  // src: GUESS (medium)
                BSScript_RefCountedRelease(slot);
                BSTArrayBase_MoveItems(size, (char*)this->arrays.data, idx, *size - cnt, cnt, 8);
                unsigned left = *size - 1;  // src: GUESS (medium)
                done = (left == 0);
                *size = left;
                if (left && this->nextArrayToClean >= left)
                    this->nextArrayToClean = left - 1;
            } else {
                ++idx;
            }
            idx = (idx < *size) ? idx : 0u;
            if (idx == this->nextArrayToClean)
                break;
            if (timeScale > 0.0f) {
                if (BSPrecisionTimer_GetTimer() - start > budget)
                    done = true;
            }
        } while (!done);
    }
    this->nextArrayToClean = idx;
    if (lock && (_mm_lfence(), *lock == GetCurrentThreadId())) {
        if (lock[1] == 1) {
            *lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}

// sub_1414bc120  name: BSScript::Internal::VirtualMachine::ProcessObjectCleanup  // src: COMMUNITY (CrashLogger; the code agrees: time-budgeted cleanup over objectsAwaitingCleanup)
// sub_1414bc120: same sweep as sub_1414bbf00 over the second slot array (ptr +0x93E0, size +0x93F0, cursor
// +0x93D8, recursive lock +0x93A0): entries sub_1414bc380 reports finished are released (sub_140383b70) and
// compacted out. *out receives the array size observed on entry.
void BSScript__Internal__VirtualMachine::ProcessObjectCleanup_bc120(float budgetScale /* src: GUESS (low) */, unsigned* outSize /* src: GUESS (high) */) {
    SKD_FN(1414bc120);
    TagScope_1414bc120 tag;  // src: GUESS (medium)
    unsigned* lock = (unsigned*)&this->attachedScriptsLock;  // src: GUESS (high)
    BSRecursiveLock_Lock(lock, 0);
    *outSize = this->objectsAwaitingCleanup.size;
    long long start = BSPrecisionTimer_GetTimer();  // src: GUESS (medium)
    long long budget = BSPrecisionTimer_fFrequencyMS * budgetScale;  // src: GUESS (medium)
    unsigned* size = &this->objectsAwaitingCleanup.size;  // src: GUESS (high)
    unsigned n = *size;  // src: GUESS (medium)
    bool done = (n == 0);  // src: GUESS (medium)
    unsigned idx = this->nextObjectToClean;  // src: GUESS (medium)
    if (idx >= n) {
        idx = n - 1;
        this->nextObjectToClean = n - 1;
    }
    if (n) {
        do {
            if (sub_1414bc380(&((void**)this->objectsAwaitingCleanup.data)[idx])) {
                unsigned cnt = (*size - idx - 1) < 1u ? (*size - idx - 1) : 1u;  // src: GUESS (low)
                BSScript_Object_ReleaseHeld(&((void**)this->objectsAwaitingCleanup.data)[idx]);
                BSTArrayBase_MoveItems(size, (char*)this->objectsAwaitingCleanup.data, idx, *size - cnt, cnt, 8);
                unsigned left = *size - 1;  // src: GUESS (medium)
                done = (left == 0);
                *size = left;
                if (left && this->nextObjectToClean >= left)
                    this->nextObjectToClean = left - 1;
            } else {
                ++idx;
            }
            idx = (idx < *size) ? idx : 0u;
            if (idx == this->nextObjectToClean)
                break;
            if (budgetScale > 0.0f) {
                if (BSPrecisionTimer_GetTimer() - start > budget)
                    done = true;
            }
        } while (!done);
    }
    this->nextObjectToClean = idx;
    if (lock && (_mm_lfence(), *lock == GetCurrentThreadId())) {
        if (lock[1] == 1) {
            *lock = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}

// sub_1414bc440  name: BSScript::Internal::VirtualMachine::GetObjectTypeImpl  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSScript::Internal::VirtualMachine::GetObjectTypeImpl: looks a type up by its name into a smart pointer; GetScriptObjectType calls nothing else)
char BSScript__Internal__VirtualMachine::RefreshBoundObjectSlot(void** key /* src: GUESS (low) */, volatile long** slot /* src: GUESS (medium) */) {
    SKD_FN(1414bc440);
    volatile long* reacquired;  // src: GUESS (medium)
    volatile long* held = *slot;  // src: GUESS (medium)
    if (held) {
        *slot = 0;
        rel_slot(held);
    }
    if (BSTHashMap_GetAt_ca0d0(&this->objectTypeMap, key, slot) && *slot && (((*slot)[8] & 3u) - 2) <= 1)
        return 1;
    this->linkerForceReload = 0;
    // vtable predicate at +0xC8 decides whether to re-query the slot
    if (((BSScript__IObjectProcessor*)&this->linker)->Process(key)) {
        BSTHashMap_GetAt_ca0d0(&this->objectTypeMap, key, slot);
        reacquired = *slot;
        if ((reacquired[8] & 3) == 3)
            return 1;
    } else {
        reacquired = *slot;
    }
    if (reacquired) {
        *slot = 0;
        rel_slot(reacquired);
    }
    return 0;
}

// sub_1414bc7c0  name: BSScript::Internal::VirtualMachine::SuspendStack  // src: FO4_PDB (order: between 1414bb630 and 1414bcf20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 573, here 516)
// Refcounted BSTArray insert under a spin lock with a TLS scope tag; returns success flag.
unsigned char BSScript__Internal__VirtualMachine::SuspendStack(volatile long* stackRef /* src: GUESS (medium) */, void** queryHolder /* src: GUESS (medium) */) {
    SKD_FN(1414bc7c0);
    TagScope_1414bc7c0 tag(0x14);  // src: GUESS (low)
    volatile long* lock = (volatile long*)&this->suspendQueueLock;  // src: GUESS (medium)
    BSRecursiveLock_Lock((unsigned*)lock, 0);
    // SuspendedStack {stack, query}: ONE 16-byte object -- the push copies both halves from &ss
    struct {
        volatile long* stack;  // src: GUESS (medium)
        char* query;  // src: GUESS (medium)
    } suspended;  // src: GUESS (medium)
    suspended.stack = stackRef;
    if (stackRef)
        _InterlockedIncrement(stackRef);
    Struct_1414bc7c0_query* query = (Struct_1414bc7c0_query*)*queryHolder;  // src: GUESS (medium)
    suspended.query = (char*)query;
    if (query)
        _InterlockedIncrement((volatile long*)&query->refCount);
    BSTMessageQueue* obj = this->stacksToSuspend;  // src: GUESS (medium)
    unsigned char result = ((BSTCommonStaticMessageQueue*)obj)->Push(&suspended);  // src: GUESS (medium)
    if (query && _InterlockedExchangeAdd((volatile long*)&query->refCount, -1) == 1)
        ((PolymorphicObject*)query)->DeletingDtor(1);  // deleting dtor: retail +0xae..bb edx = the old count (1) = delete flag
    volatile long* stackOwned = suspended.stack;  // src: GUESS (medium)
    if (stackOwned)
        releaseObj(stackOwned);
    if (!result) {
        void* args[5];  // src: GUESS (medium)
        args[2] = (void*)stackRef;
        if (stackRef)
            _InterlockedIncrement(stackRef);
        Struct_1414bc7c0_queryCopy* queryCopy = (Struct_1414bc7c0_queryCopy*)*queryHolder;  // src: GUESS (medium)
        args[3] = queryCopy;
        if (queryCopy)
            _InterlockedIncrement((volatile long*)&queryCopy->refCount);
        Struct_1414bc7c0* container = (Struct_1414bc7c0*)*(char**)&this->stacksToSuspendOverflow;  // src: GUESS (medium)
        args[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        args[1] = container;
        unsigned index = BSTArrayBase_AddUninitialized(&container->stackEntryCount, (IAllocatorFunctor*)args,  // src: GUESS (low)
                                                       container->unk08, 0x10);  // src: GUESS (low)
        void** data = (void**)container->stackEntries;  // src: GUESS (medium)
        u64 slotIdx = 2ULL * index;  // src: GUESS (low)
        data[slotIdx] = (void*)stackRef;
        if (stackRef)
            _InterlockedIncrement(stackRef);
        data[slotIdx + 1] = queryCopy;
        if (queryCopy) {
            _InterlockedIncrement((volatile long*)&queryCopy->refCount);
            if (_InterlockedExchangeAdd((volatile long*)&queryCopy->refCount, -1) == 1)
                ((PolymorphicObject*)queryCopy)->DeletingDtor(1);
        }
        if (stackRef)
            releaseObj(stackRef);
        result = 1;
    }
    if (lock) {
        _mm_lfence();
        if ((unsigned long)*lock == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                *lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(lock + 1, 0, 1);
            } else {
                _InterlockedDecrement(lock + 1);
            }
        }
    }
    return result;
}

// sub_1414bc9d0  name: BSScript::Internal::VirtualMachine::PopPendingEvent  // src: GUESS (confidence: low) (pops a 0x10-byte element from a list at +0x9300, front or back by flag +0x827C, after a queue-done v)
// sub_1414bc9d0: (alloc tag 0x14 for the duration) if the queue object at +0x92F8 does not report itself done
// (vslot 4, +0x20), pop one 0x10-byte element from the list at +0x9300 {data +0, ?, size +0x10} into *out: the
// front (shift via sub_1414ccb40) when the flag byte +0x827C is set, otherwise the back (destroy it, size--).
// When the list empties, its storage is released. Returns true when an element was popped or the queue was done.
bool BSScript__Internal__VirtualMachine::PopPendingEvent(char* out /* src: GUESS (medium) */) {
    SKD_FN(1414bc9d0);
    TagScope_1414bc9d0 tag;  // src: GUESS (medium) RAII alloc-tag guard for the call
    BSTMessageQueue* queue = this->stacksToResume;  // src: GUESS (medium) queue object at +0x92F8
    // The vslot call takes out as its second argument; out is also where the popped element is written.
    bool popped = (unsigned char)((BSTCommonStaticMessageQueue*)queue)->TryPop(out) != 0;  // src: GUESS (medium)
    if (!popped) {
        Struct_1414bc7c0* list = (Struct_1414bc7c0*)*(char**)&this->stacksToResumeOverflow;  // src: GUESS (medium) element list
        unsigned count = list->stackEntryCount;  // src: GUESS (medium) element count
        if (count) {
            popped = true;
            if (*(unsigned char*)&this->overstressed) {
                BSScript_Stack_CopyAssign(out, (char*)list->stackEntries);
                BSTArray_RemoveRange_ccb40((char*)this->stacksToResumeOverflow, 0, 1);
            } else {
                BSScript_Stack_CopyAssign(out, (char*)((Struct_1414bc9d0_unk00_el*)list->stackEntries)[count - 1].stack);
                Struct_1414bc7c0* list2 = (Struct_1414bc7c0*)*(char**)&this->stacksToResumeOverflow;  // src: GUESS (medium) same list, re-read
                BSScript_Internal_SuspendedStack_dtor((char*)((Struct_1414bc9d0_unk00_el*)list2->stackEntries)[list2->stackEntryCount - 1].stack);
                --list2->stackEntryCount;
            }
            Struct_1414bc7c0* list3 = (Struct_1414bc7c0*)*(char**)&this->stacksToResumeOverflow;  // src: GUESS (medium) same list, re-read
            if (!list3->stackEntryCount && list3->stackEntries) {
                BSTArrayHeapAllocator_Deallocate((void**)list3);
                list3->stackEntryCount = 0;
            }
        }
    }
    return popped;  // src: GUESS (low)
}

// sub_1414bcb20  name: BSScript::Internal::VirtualMachine::CreateStack  // src: LE_MAP (?CreateStack@VirtualMachine@Internal@BSScript@@AAEXW4StackType@Stack@3@ABV?$BSTSmartPointer@VIStackCallbackFunctor@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414bcb20: under the object's recursive lock (+0x9318), register an entry for the current stack id
// (+0x9380) via sub_1414bcd00, advance the id, then keep advancing while the id is already present in the
// id->ref hash table (+0x9348), logging a warning each time.
void BSScript__Internal__VirtualMachine::CreateStack(int stackType /* src: GUESS (medium) */, void** callbackFunctor /* src: GUESS (medium) */, void* stackRef /* src: GUESS (medium) */) {
    SKD_FN(1414bcb20);
    LockGuard guard((unsigned*)&this->runningStacksLock);
    this->GetOrCreateStack(this->nextStackID, stackType, callbackFunctor, (volatile long**)stackRef);
    unsigned id = ++*(int*)&this->nextStackID;
    RefSlot ref;
    char Buffer[1024];
    for (;;) {
        unsigned hash;
        BSCRC32_CRC_4Bytes(&hash, id);
        char* table = (char*)this->allRunningStacks.entries;
        if (!table)
            break;
        Struct_1414bcb20_e* e = &((Struct_1414bcb20_e*)table)[(unsigned long long)(hash & (unsigned)(this->allRunningStacks.capacity - 1))];
        if (!e->next)
            break;
        while (e->stackId != this->nextStackID) {
            e = (Struct_1414bcb20_e*)e->next;
            if ((char*)e == (char*)this->allRunningStacks.sentinel)
                return;
        }
        ref.assign((volatile long*)e->stack);
        if (!ref.p)
            break;
        crt_sprintf_s_18990(Buffer, 0x400, "warning: stack id %d already used - checking next one", this->nextStackID);
        ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError(Buffer, 1);
        id = ++*(int*)&this->nextStackID;
    }
}

// sub_1414bcd00  name: BSScript::Internal::VirtualMachine::CreateStack  // src: LE_MAP (?CreateStack@VirtualMachine@Internal@BSScript@@AAEXIW4StackType@Stack@3@ABV?$BSTSmartPointer@VIStackCallbackFunctor@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Lock-guarded lookup/create of a cached object (refcounted swap into *a5), with TLS tag scope and lock release.
int BSScript__Internal__VirtualMachine::GetOrCreateStack(int keyIndex /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */, void** userData /* src: GUESS (low) */, volatile long** outRef /* src: GUESS (medium) */) {
    SKD_FN(1414bcd00);
    int key = keyIndex;  // src: GUESS (medium) copy passed by address to the lookup helpers
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {cached +0x0, lockState +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char stackRecord[0x8 + 0x10];  // src: GUESS (medium)
    using stackRecord_t0 = volatile long*;  // src: GUESS (low)
    stackRecord_t0& cached = *(stackRecord_t0*)&((Struct_1414bcd00_stackRecord*)stackRecord)->stack[0];  // src: GUESS (medium)
    static_assert(sizeof(stackRecord_t0) <= 0x8, "splitlocal_fix: cached overruns its retail slot");
    using stackRecord_t1 = char*;  // src: GUESS (low)
    stackRecord_t1& lockState = *(stackRecord_t1*)&((Struct_1414bcd00_stackRecord*)stackRecord)->lock[0];  // src: GUESS (medium)
    static_assert(sizeof(stackRecord_t1) <= 0x8, "splitlocal_fix: lockState overruns its retail slot");
    cached = nullptr;
    lockState = (char*)&this->runningStacksLock;
    BSRecursiveLock_Lock((unsigned*)lockState, 0);
    if (!((unsigned char (*)(char* self, int* key, volatile long** out))BSTHashMap_GetAt_c9f60)((char*)&this->allRunningStacks, &key, &cached) || !cached) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium)
        unsigned* tag = &tls->memContext;  // src: GUESS (medium)
        TagScope_1414bcd00 scope(tag, 0x14);  // src: GUESS (medium) tag scope held for the create path only
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        Opaque_1414bcd00_newObj* newObj = (Opaque_1414bcd00_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, 0);  // src: GUESS (medium)
        volatile long* created = nullptr;  // src: GUESS (medium)
        if (newObj)
            created = BSScript_Stack_ctor(newObj, this->memoryPagePolicy, this->profilePolicy, keyIndex, flags, userData);
        if (created)
            _InterlockedIncrement(created);
        volatile long** outSlot = outRef;  // src: GUESS (medium)
        volatile long* prev = *outRef;  // src: GUESS (medium)
        if (created != *outRef) {
            if (created)
                _InterlockedIncrement(created);
            *outSlot = created;
            ReleaseRef(prev);
        }
        ReleaseRef(created);
        BSTHashMap_Insert_c5120((char*)SCATTER_BODY(&this->allRunningStacks), &key, outSlot, &newObj);
    }
    int result = (int)(intptr_t)cached;  // src: GUESS (medium)
    ReleaseRef(cached);
    volatile long* lock = (volatile long*)lockState;  // src: GUESS (medium)
    if (lock) {
        _mm_lfence();
        result = GetCurrentThreadId();
        if (*(volatile long*)lock == result) {
            if (((volatile clib::BSSpinLock*)lock)->lockCount == 1) {
                *(volatile long*)lock = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)lock + 1, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)lock + 1);
            }
        }
    }
    return result;
}

// sub_1414bcf80  name: BSScript::Internal::VirtualMachine::CleanUpStack  // src: LE_MAP (?CleanUpStack@VirtualMachine@Internal@BSScript@@AAEXPAVStack@3@@Z, matched by unique string "warning: stack id %d has already been cleaned up...")
void BSScript__Internal__VirtualMachine::CleanupStackRequest(char* cleanupReq /* src: GUESS (medium) */) {
    SKD_FN(1414bcf80);
    if (!cleanupReq)
        return;
    void* resultSlots[2];  // src: GUESS (medium) out-params for sub_1414c2c50
    resultSlots[1] = (void*)(intptr_t)-2;
    volatile long* outRef = nullptr;  // src: GUESS (medium) receives the looked-up entry
    volatile long* ref;  // src: GUESS (medium) entry to release
    unsigned stackId = ((Struct_1414bcf80_cleanupReq*)cleanupReq)->stackId;  // src: GUESS (high) stack id at +0x80
    unsigned keyCopy = stackId;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (medium) id converted by sub_140ce2570
    char Buffer[1064];  // src: GUESS (medium) warning text buffer

    BSRecursiveLock_Lock((unsigned*)&this->runningStacksLock, 0);
    BSCRC32_CRC_4Bytes(&key, stackId);
    resultSlots[0] = &outRef;
    unsigned char ok = BSTHashMap_RemoveAndCopyValue((char*)SCATTER_BODY(&this->allRunningStacks), this->allRunningStacks.entries, key, &keyCopy, resultSlots);  // src: GUESS (medium) lookup succeeded
    if (!ok || outRef == nullptr) {
        // Per-thread block lookup; the log level is raised so the warning is not itself logged.
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) thread-local storage array
        Struct_1414bcf80_blk* blk = (Struct_1414bcf80_blk*)tls[(g_tls_index)];  // src: GUESS (medium) this thread's block
        int* savedState = &blk->memContext;  // src: GUESS (medium) thread-local log level
        int savedValue = *savedState;  // src: GUESS (medium)
        *savedState = 0x14;  // suppress logging while warning
        crt_sprintf_s_18990(Buffer, 0x400, "warning: stack id %d has already been cleaned up - ignoring cleanup request", stackId);
        ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError(Buffer, 1);
        *savedState = savedValue;
    }
    ref = outRef;
    if (ref) {
        if (_InterlockedExchangeAdd(ref, -1) == 1) {
            ((BSScript__Stack*)ref)->Dtor();
            ((void (*)(void*, unsigned))operator_delete_sized)((void*)ref, 0xa0);
        }
    }
    volatile long* lock = (volatile long*)&this->runningStacksLock;  // src: GUESS (medium) spin lock word
    if (lock) {
        _mm_lfence();
        if (*(volatile unsigned*)lock == GetCurrentThreadId()) {
            if (lock[1] == 1) {
                *(volatile unsigned*)lock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&lock[1], 0, 1);
            } else {
                _InterlockedDecrement(&lock[1]);
            }
        }
    }
}

// sub_1414bd180  name: BSScript::Internal::VirtualMachine::CallOnInit  // src: LE_MAP (?CallOnInit@VirtualMachine@Internal@BSScript@@AAEXABV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "error: Unable to call member function OnInit on ...")
// sub_1414bd180: dispatches OnInit on a Papyrus object or marks it with flag 2
void BSScript__Internal__VirtualMachine::SendOnInitEvent(ScriptBoundObjectRef** src /* src: GUESS (medium) */) {
    SKD_FN(1414bd180);
    Ref38 objRefGuard;  // src: GUESS (medium)
    Ref38 scriptRefGuard;  // src: GUESS (medium)
    VRef scriptObj;  // src: GUESS (medium)

    ScriptBoundObjectRef* objPtr = *src;  // src: GUESS (medium)
    volatile long* objRef = (volatile long*)objPtr->object;  // src: GUESS (medium)
    if (objRef) {
        _InterlockedIncrement(objRef);
        objRefGuard.p = objRef;
        objPtr = *src;
    }

    if (::BSScript_Internal_VirtualMachine_GetMethod(this, &objRefGuard.p, &g_strOnInit, (void**)&(*(unsigned char(*)[8])((Struct_1414bd180_objPtr_2*)objPtr)->stateName), &scriptRefGuard.p, (void**)&scriptObj.p) &&
        scriptObj.p &&
        !((BSScript__IFunction*)scriptObj.p)->GetIsEmpty()) {
        // Tag slot is thread-local; saved and restored around the dispatch
        unsigned int* tlsSlot = &core1_tlsAllocTag;
        unsigned int oldTag = *tlsSlot;
        *tlsSlot = 0x14;

        {
            AutoScrapArray arr;
            AutoVariant srcVariant(((long long*)src), (char*)this);  // src: GUESS (medium)

            MsgObj* onInitMsg = new MsgObj(0, &objRefGuard.p, &g_strOnInit, (unsigned long long*)&srcVariant, (char*)&arr);  // src: GUESS (medium)
            VRef msgRef((char*)onInitMsg);  // src: GUESS (medium)

            RefA0 stackRefGuard;  // src: GUESS (medium)
            {
                VRef tmpRef;  // src: GUESS (low)
                this->CreateStack(2, (void**)&tmpRef.p, &stackRefGuard.p);
            }

            volatile long* stack = stackRefGuard.p;  // src: GUESS (medium)
            // Stack creation failed or queue full: log the error and mark the call as ignored
            if (!stack || !BSScript_Internal_VirtualMachine_QueueFunctionCall(this, (char*)stack, &msgRef.p)) {
                char buffer[0x400];
                crt_sprintf_s_18990(
                    buffer,
                    0x400,
                    "error: Unable to call member function OnInit on object %s due to stack creation failure or queue full, call ignored.",
                    *(const char**)&((BSScript__ObjectTypeInfo*)objRefGuard.p)->name);
                ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError(buffer, 2);
                this->CleanupStackRequest((char*)stack);
            }
        }

        *tlsSlot = oldTag;
    } else {
        *(unsigned int*)(*src) |= 2u;
    }
}

// sub_1414bd670  name: BSScript::Internal::VirtualMachine::CreateArrayImpl  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSScript::Internal::VirtualMachine::CreateArrayImpl: makes an array of a type and a length and stores it in the smart pointer; CreateArray and LoadArrayTable call it)
// sub_1414bd670: TLS-guarded refcounted slot update; allocates 16*(n+2) block, stores ref into BSTArray, returns bool.
bool BSScript__Internal__VirtualMachine::CreateArrayImpl(long long* src /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */, volatile int** slot /* src: GUESS (medium) */) {
    SKD_FN(1414bd670);
    u64 count64 = count;  // src: GUESS (low)
    // TLS slot holding the per-thread tag value, restored on scope exit
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(g_tls_index) * 8) + 0x768);  // src: GUESS (low)
    TagScope_1414bd670 tag(tagSlot);  // src: GUESS (low)
    volatile int* oldRef = *slot;  // src: GUESS (medium)
    volatile int* newRef = 0;  // src: GUESS (medium)
    if (oldRef) {
        *slot = 0;
        ReleaseRefCountedObject_cc9e0((Struct_14149bce0*)oldRef);
    }
    bool result = true;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)unk_14369A810)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void* block = MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369A810, (count64 + 2) << 4, 0, false);  // src: GUESS (medium)
    long long allocArgs[2];  // src: GUESS (medium)
    allocArgs[0] = (long long)block;
    if (block)
        newRef = BSScript_InitVariantArray(block, src, count64);
    volatile int* prevRef = *slot;  // src: GUESS (medium)
    if (newRef != prevRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)newRef);
        *slot = newRef;
        ReleaseRefCountedObject_cc9e0((Struct_14149bce0*)prevRef);
    }
    if (*slot) {
        allocArgs[0] = (long long)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = (long long)&this->arrays;
        unsigned index = BSTArrayBase_AddUninitialized(&this->arrays.size, (IAllocatorFunctor*)allocArgs,  // src: GUESS (medium)
                                                       this->arrays.capacity, 8);
        if (index != 0xFFFFFFFFu) {
            ((long long*)this->arrays.data)[index] = (long long)*slot;
            if (*slot)
                _InterlockedIncrement((volatile long*)*slot);
        }
    } else {
        result = false;
    }
    return result;
}

// sub_1414bd7d0  name: BSScript::Internal::VirtualMachine::AllStacksFrozen  // src: FO4_PDB (order: between 1414bd180 and 1414bd970; position, no other candidate close, 2 direct neighbours paired; FO4 size 447, here 406)
// Acquires four locks (spins=0), computes a bool budget check, then releases the four locks owned by the current thread.
bool BSScript__Internal__VirtualMachine::HasSpareStackBudget() {
    SKD_FN(1414bd7d0);
    unsigned* lock9384 = (unsigned*)&this->frozenStacksLock;  // src: GUESS (low)
    BSRecursiveLock_Lock(lock9384, 0);
    unsigned* lock9318 = (unsigned*)&this->runningStacksLock;  // src: GUESS (low)
    BSRecursiveLock_Lock(lock9318, 0);
    unsigned* lock92f0 = (unsigned*)&this->suspendQueueLock;  // src: GUESS (low)
    BSRecursiveLock_Lock(lock92f0, 0);
    unsigned* lock200 = (unsigned*)&this->funcQueueLock;  // src: GUESS (low)
    BSRecursiveLock_Lock(lock200, 0);

    // Budget: sum of per-subsystem counters, less one counter (0x9360), compared against a limit.
    unsigned budget = ((Struct_1414bb8b0_stacksToResume*)this->stacksToSuspend)->count;  // src: GUESS (low)
    budget += ((Struct_1414bb8b0_stacksToResume*)this->stacksToResume)->count;
    budget -= this->waitingLatentReturns.free;
    budget += ((clib::BSTArray<void>*)this->stacksToSuspendOverflow)->size;
    budget += ((clib::BSTArray<void>*)this->stacksToResumeOverflow)->size;
    budget += this->frozenStacksCount;
    budget += this->waitingLatentReturns.capacity;
    budget += this->uiWaitingFunctionMessages;
    unsigned limit = this->allRunningStacks.capacity - this->allRunningStacks.free;  // src: GUESS (low)
    bool withinBudget = budget >= limit;  // src: GUESS (low)

    release_lock(lock200);
    release_lock(lock92f0);
    release_lock(lock9318);
    release_lock(lock9384);
    return withinBudget;  // src: GUESS (low)
}

// sub_1414bd970  name: BSScript::Internal::VirtualMachine::PopNextFunctionMessage  // src: LE_MAP (?PopNextFunctionMessage@VirtualMachine@Internal@BSScript@@AAE_NAAUFunctionMessage@23@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414bd970: (alloc tag 0x14 for the duration) if the object at +0x8220 does not report itself done (vslot 4,
// +0x20), pop the last 0x18-byte element of the array at +0x8248 {data +0, ?, size +0x10 (mirrored at +0x8258)}
// into *out (sub_1414c7eb0), destroy it (sub_1414c7950) and release the storage once it empties. The pending
// counter at +0x8278 is decremented whenever the object was done or an element was popped.
bool BSScript__Internal__VirtualMachine::PopPendingMessage(char* out /* src: GUESS (medium) */) {
    SKD_FN(1414bd970);
    TagScope_1414bd970 tag;  // src: GUESS (low) RAII alloc tag restore
    BSTCommonLLMessageQueue* queue = (BSTCommonLLMessageQueue*)&this->funcMsgQueue;  // src: GUESS (medium) pending-message queue at +0x8220
    // vslot +0x20 receives the message pointer (out) as its second argument; keep it as-is.
    bool ok = (unsigned char)queue->TryPop(out) != 0;  // src: GUESS (medium) done flag
    if (ok) {
        --this->uiWaitingFunctionMessages;
        return ok;  // src: GUESS (low)
    }
    if (this->overflowFuncMsgs.size != 0) {
        ok = true;
        void** arr = (void**)&this->overflowFuncMsgs;  // src: GUESS (medium) element array holder
        BSScript_Internal_FunctionMessage_assign(out, (char*)&((Struct_1414bd970_arr_el*)(*arr))[(this->overflowFuncMsgs.size - 1)]);
        BSScript_Internal_FunctionMessage_dtor((char*)&((Struct_1414bd970_arr_el*)(*arr))[(this->overflowFuncMsgs.size - 1)]);
        unsigned remaining = this->overflowFuncMsgs.size - 1;  // src: GUESS (medium) new element count
        this->overflowFuncMsgs.size = remaining;
        if (this->overflowFuncMsgs.size == 0) {
            char* elem = (char*)*arr;  // src: GUESS (low) element data base
            if (elem) {
                if (remaining) {
                    u64 count = remaining;  // src: GUESS (low) elements left to destroy
                    do {
                        BSScript_Internal_FunctionMessage_dtor(elem);
                        elem += 0x18;
                        --count;
                    } while (count);
                }
                BSTArrayHeapAllocator_Deallocate(arr);
                this->overflowFuncMsgs.size = 0;
            }
        }
        --this->uiWaitingFunctionMessages;
    }
    return ok;  // src: GUESS (low)
}

// sub_1414bda90  name: BSScript::Internal::VirtualMachine::GetObjectByName  // src: GUESS (confidence: medium) (looks up a cache at self+0x93a8, builds a name-keyed object, and writes it into outObj with IncRef a)
// sub_1414bda90: cache lookup via sub_1414ca280; on hit, build string-keyed object and store result into *outObj, else clear *outObj.
bool BSScript__Internal__VirtualMachine::GetObjectByName(void* key /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, void** outObj /* src: GUESS (high) */) {
    SKD_FN(1414bda90);
    Opaque_1414bda90_keyPtr* keyPtr = (Opaque_1414bda90_keyPtr*)key;  // src: GUESS (medium) copy of key taken by address for the lookup
    bool result = false;  // src: GUESS (medium) return value, set only on the hit path
    long long cacheSlot[2];  // src: GUESS (medium) cache output slot
    cacheSlot[0] = 0;
    SlotGuard guard;  // src: GUESS (high) RAII release of cacheSlot on scope exit
    guard.s = cacheSlot;
    if (BSTHashMap_GetAt_ca280(&this->attachedScripts, &keyPtr, &cacheSlot[0])) {
        void* nameStr;  // src: GUESS (medium) string built from name
        // splitlocal_fix: retail stack record rsp+0x40..0x49 {v16 +0x0, v17 +0x8, v18 +0x10} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v16[0x0 + 0x18];  // 0x18: sub_1414c3130 reads/writes +0x10 (v18, retail rsp0-0x28)
        using slf_v16_t0 = void*;
        slf_v16_t0& pairVal = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);  // src: GUESS (medium) string pair value
        static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
        using slf_v16_t1 = char;
        slf_v16_t1& pairFlag = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x8);  // src: GUESS (medium) flag stored with the pair
        static_assert(sizeof(slf_v16_t1) <= 0x1, "splitlocal_fix: v17 overruns its retail slot");
        void*& newObj = *reinterpret_cast<void**>(slf_v16 + 0x10);  // src: GUESS (medium) new object handed to outObj
        BSFixedString_ctor_b0f90((char**)&nameStr, name);
        if (!name) {
            void* defaultName = InputEvent_QUserEvent_7eed0();  // src: GUESS (medium) fallback name source when name is null
            BSFixedString_assign_b11e0((char**)&nameStr, (char**)defaultName);
        }
        BSFixedString_ctor_b1040(&pairVal, &nameStr);
        pairFlag = flag;
        newObj = 0;
        sub_1414c3130(&cacheSlot[0], slf_v16);
        Struct_1414bb8b0_pp* outRef = (Struct_1414bb8b0_pp*)outObj;  // src: GUESS (medium) alias of outObj
        BSScript__Object* oldObj = (BSScript__Object*)*outObj;  // src: GUESS (medium) previous value of *outObj
        BSScript__Object* curObj = (BSScript__Object*)newObj;  // src: GUESS (medium) newly built object
        if (curObj != oldObj) {
            if (curObj)
                curObj->IncRef();
            outRef->scriptObject = curObj;
            oldObj->ReleaseAndFree();
        }
        result = outRef->scriptObject != 0;
        BSScript_Object_ReleaseHeld(&newObj);
        BSFixedString_Release((clib::BSFixedString*)&pairVal);
        BSFixedString_Release((clib::BSFixedString*)&nameStr);
    } else {
        BSScript__Object* oldVal = (BSScript__Object*)(*outObj);  // src: GUESS (medium) previous value to release on miss
        if (oldVal) {
            *outObj = 0;
            oldVal->ReleaseAndFree();
        }
    }
    return result;
}

// sub_1414bdbe0  name: BSScript::Internal::VirtualMachine::DispatchPropCallImpl  // src: LE_MAP (?DispatchPropCallImpl@VirtualMachine@Internal@BSScript@@AAE_N_NABV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABVBSFixedStringCI@@ABVIFunctionArguments@3@ABV?$BSTSmartPointer@VIStackCallbackFunctor@BSScript@@UBS..., matched by unique string "error: Unable to call %s on property %s on objec...")
// sub_1414bdbe0: Papyrus VM property getter/setter call dispatch
bool BSScript__Internal__VirtualMachine::DispatchPropertyCall(bool isGetter /* src: GUESS (high) */, long long* objHandle /* src: GUESS (medium) */, void* const* propNameRef /* src: GUESS (medium) */, void* argSource /* src: GUESS (medium) */, void** ctx /* src: GUESS (low) */) {
    SKD_FN(1414bdbe0);
    bool res = false;  // src: GUESS (medium)
    Struct_1414b40e0* obj = (Struct_1414b40e0*)*objHandle;  // src: GUESS (medium)
    if (obj) {
        ObjTypePtr typePtr((volatile long*)obj->typeInfo);  // src: GUESS (medium)
        TagScope_1414bdbe0 tagScope(0x14);  // src: GUESS (medium)
        ScrapArray_1414bdbe0 args;  // src: GUESS (medium)
        if ((*(bool (**)(void*, ScrapArray_1414bdbe0*))(*(void***)argSource + 1))(argSource, &args)) {
            Variant_1414bdbe0 selfVar(objHandle, (char*)this);  // src: GUESS (medium)
            Tasklet* rawTask = new Tasklet(((unsigned int)isGetter ^ 1u) + 2, &typePtr.p, propNameRef, selfVar.data, (char*)&args);  // src: GUESS (medium)
            TaskletPtr taskPtr((char*)rawTask);  // src: GUESS (medium)
            StackPtr_1414bdbe0 stackPtr;  // src: GUESS (medium)
            this->CreateStack(0, ctx, &stackPtr.p);
            volatile long* stk = stackPtr.p;  // src: GUESS (medium)
            if (stk && BSScript_Internal_VirtualMachine_QueueFunctionCall(this, (char*)stk, &taskPtr.p)) {
                res = true;
            } else {
                res = false;
                char buf[1024];  // src: GUESS (medium)
                const char* kindStr = isGetter ? "getter" : "setter";  // src: GUESS (high)
                // Error text is reported to the VM log when the stack or queue is unavailable.
                crt_sprintf_s_18990(
                    buf,
                    0x400,
                    "error: Unable to call %s on property %s on object %s due to stack creation failure or queue full, call ignored.",
                    kindStr,
                    *(const char**)propNameRef,
                    ((const char**)typePtr.p)[1]);
                ((BSScript__ErrorLogger*)*(char**)&this->errorLogger)->RecordError(buf, 2);
                this->CleanupStackRequest((char*)stk);
            }
        }
    }
    return res;
}

// sub_1414be790  name: BSScript::Internal::VirtualMachine::LoadObjectTable  // src: LE_MAP (?LoadObjectTable@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@ABUIHandleReaderWriter@3@AAIAA_N@Z, matched by unique string "Unable to restore a function call request - an o...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414be790: loads attached/detached script objects and function call requests from save game
unsigned char BSScript__Internal__VirtualMachine::LoadObjectTable(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IHandleReaderWriter* resolver /* src: GUESS (low) */, unsigned int* count /* src: GUESS (high) */, unsigned char* okFlag /* src: GUESS (medium) */) {
    SKD_FN(1414be790);
    DummyEH eh_guard;
    unsigned* tlsSlot = &core1_tlsAllocTag;
    unsigned oldTag = *tlsSlot;
    *tlsSlot = 0x16;

    unsigned int tmpCount = 0;
    int readRes = stream->Read(4, (void*)&tmpCount);
    bool ok = (readRes == 0);
    if (!readRes) {
        *count = tmpCount;
        if (stream->swapBytes)
            *count = _byteswap_ulong(*count);
        ok = true;
    }
    unsigned char status = ok ? 1 : 0;

    unsigned long long handle = 0;
    char* typeName = nullptr;
    BSFixedString_ctor_b1040((void**)&typeName, (void* const*)InputEvent_QUserEvent_7eed0());

    BSScript__Object* obj = nullptr;
    BSScript__Object* foundObj = nullptr;

    BSScript__IObjectHandlePolicy* policy = this->handlePolicy;
    void* curHandle = (void*)policy->EmptyHandle();
    policy = this->handlePolicy;
    (void*)policy->EmptyHandle();

    BTreeSet btree;
    MemoryManager_GetThreadScrapHeap_e3f00(&btree.pad0);
    btree.unk8 = 0;
    btree.unkC = 6;
    btree.root = nullptr;
    btree.unk18 = nullptr;
    Struct_1414be790_rootNode* rootNode = (Struct_1414be790_rootNode*)AllocateFromScrapHeap((char*)&btree, 0x80u);
    rootNode->count = 0;
    rootNode->children = nullptr;
    btree.root = rootNode;

    unsigned* tableLock = (unsigned*)&this->objectLock;
    BSRecursiveLock_Lock(tableLock, 0);
    unsigned int cap = this->objectTable.capacity;
    if (cap == this->objectTable.free) {
        unsigned int target = *count;
        if (target && !this->objectTable.entries && !cap) {
            unsigned int newCap = 1;
            for (int bits = 0x1F; newCap < target; newCap += newCap) {
                if (!bits--)
                    break;
            }
            Struct_1414be790_tableMem* tableMem = (Struct_1414be790_tableMem*)MemoryManager_AllocArray24(((Struct_1414be790_this*)this)->tableAllocator, newCap);
            this->objectTable.entries = tableMem;
            if (tableMem) {
                this->objectTable.capacity = newCap;
                this->objectTable.free = newCap;
                this->objectTable.good = newCap;
                if (newCap) {
                    void** pSlot = (void**)&tableMem->nextInChain;
                    do {
                        *pSlot = nullptr;
                        pSlot += 3;
                        --newCap;
                    } while (newCap);
                }
            }
        }
    }
    UnlockSpin_1414be790(tableLock);

    unsigned int i = 0;
    if (*count > 0) {
        while (true) {
            if (!status) {
                status = 0;
                goto AFTER_LOOPS;
            }
            unsigned char flagByte = 0;
            void* sub18 = &static_cast<BSScript__IVMSaveLoadInterface&>(*this);
            if (!(*(bool(__fastcall**)(void*, unsigned char*, unsigned long long*))(*(char**)sub18 + 0x70))(sub18, (unsigned char*)stream, &handle) ||
                !BSScript_Internal_ReadableStringTable_ReadString((char*)&this->readableStringTable, stream, &typeName) ||
                !resolver->ReadHandle(stream, &curHandle) ||
                stream->Read(1, (void*)&flagByte) != 0) {
                status = 0;
                this->PostErrorToLogger_3((const char*)("Unable to load object table entry from save game"), 2);
                goto NEXT_ATTACHED;
            }
            status = 1;
            if (this->GetObjectByName(curHandle, typeName, 1, (void**)&obj)) {
                sub_1414c8ec0((char*)&btree, (char*)&obj);
            } else {
                void* pol = this->handlePolicy;
                void* altHandle = (*(void*(__fastcall**)(void*, void*))(*(char**)pol + 0x38))(pol, curHandle);
                pol = this->handlePolicy;
                void* nullHandle = (*(void*(__fastcall**)(void*))(*(char**)pol + 0x18))(pol);
                if (altHandle != nullHandle && this->GetObjectByName(altHandle, typeName, 1, (void**)&obj)) {
                    sub_1414c8ec0((char*)&btree, (char*)&obj);
                    BSScript_ObjectBindPolicy_HandleLoadedBinding((char*)this->objectBindPolicy, &obj, (unsigned long long)curHandle, flagByte != 0);
                } else {
                    BSScript__IVMObjectBindInterface* sub10 = &static_cast<BSScript__IVMObjectBindInterface&>(*this);
                    if (((bool (*)(void*, char**, void*, BSScript__Object**))(*(const BSScript__IVMObjectBindInterface_vtbl**)sub10)->CreateObject)(sub10, &typeName, nullptr, &obj)) {  // class: RECORDED (receiver seen in the original game)
                        if (!obj)
                            goto ATTACHED_CREATE_FAIL;
                        BSScript_ObjectBindPolicy_HandleLoadedBinding((char*)this->objectBindPolicy, &obj, (unsigned long long)curHandle, flagByte != 0);
                    }
                }
            }

            if (obj) {
                BSRecursiveLock_Lock(tableLock, 0);
                unsigned int hash = 0;
                BSCRC32_CRC_8Bytes(&hash, handle);
                char* buckets = (char*)this->objectTable.entries;
                if (buckets) {
                    unsigned long long* entry = (unsigned long long*)(buckets + 0x18ULL * (hash & (this->objectTable.capacity - 1)));
                    if (entry[2]) {
                        while (entry[0] != handle) {
                            entry = (unsigned long long*)entry[2];
                            if (entry == (unsigned long long*)this->objectTable.sentinel)
                                goto INSERT_ATTACHED;
                        }
                        BSScript__Object* existing = (BSScript__Object*)entry[1];
                        if (existing != foundObj) {
                            BSScript__Object* prev = foundObj;
                            foundObj = existing;
                            if (existing)
                                existing->IncRef();
                            prev->ReleaseAndFree();
                        }
                        if (foundObj) {
                            char buf1[1024];
                            crt_sprintf_s_18990(
                                buf1,
                                0x400u,
                                "Duplicate object handle 0x%X loaded from object handle table - second object ignored",
                                handle);
                            this->PostErrorToLogger_3((const char*)buf1, 2);
                            *okFlag = 0;
                            goto UNLOCK_ATTACHED;
                        }
                    }
                }
            INSERT_ATTACHED: {
                char dummyOut;
                BSScript_Internal_VirtualMachine_FindBoundObjectImpl((char*)SCATTER_BODY(&this->objectTable), &handle, &obj, &dummyOut);
            }
            UNLOCK_ATTACHED:
                UnlockSpin_1414be790(tableLock);
                goto NEXT_ATTACHED;
            }

        ATTACHED_CREATE_FAIL: {
            char* handleStr = nullptr;
            void* pol = this->handlePolicy;
            (*(void(__fastcall**)(void*, void*, char**))(*(char**)pol + 0x58))(pol, curHandle, &handleStr);
            char buf2[1024];
            crt_sprintf_s_18990(buf2, 0x400u, "Unable to re-create a %s object attached to", typeName, handleStr);
            this->PostErrorToLogger_3((const char*)buf2, 2);
            *okFlag = 0;
            BSFixedString_Release((clib::BSFixedString*)&handleStr);
        }

        NEXT_ATTACHED:
            ++i;
            if (i >= *count)
                break;
        }
    }

    if (status) {
        unsigned int detachedCount = 0;
        unsigned int rawDetached = 0;
        int res2 = stream->Read(4, (void*)&rawDetached);
        bool detachedReadOk = (res2 == 0);
        if (!res2) {
            detachedCount = rawDetached;
            if (stream->swapBytes)
                detachedCount = _byteswap_ulong(detachedCount);
            detachedReadOk = true;
        }
        status = detachedReadOk ? 1 : 0;
        *count += detachedCount;
        unsigned int j = 0;
        if (detachedCount > 0) {
            while (status) {
                void* sub18 = &static_cast<BSScript__IVMSaveLoadInterface&>(*this);
                if (!(*(bool(__fastcall**)(void*, unsigned char*, unsigned long long*))(*(char**)sub18 + 0x70))(sub18, (unsigned char*)stream, &handle) ||
                    !BSScript_Internal_ReadableStringTable_ReadString((char*)&this->readableStringTable, stream, &typeName)) {
                    status = 0;
                    this->PostErrorToLogger_3((const char*)("Unable to load object table entry from save game"), 2);
                    goto NEXT_DETACHED;
                }
                status = 1;
                unsigned oldTag2 = *tlsSlot;
                *tlsSlot = 0x16;

                if (obj) {
                    BSScript__Object* oldObj = obj;
                    obj = nullptr;
                    ReleaseObject(oldObj);
                }

                volatile long* typeInfo = nullptr;
                bool gotType = this->GetScriptObjectType1((void*)&typeName, (void*)&typeInfo);
                if (gotType) {
                    unsigned int numVars = BSScript_ObjectTypeInfo_GetVariableCount((const Node*)typeInfo);
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ScriptObjectHandleEntry* rawMem = (ScriptObjectHandleEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL * (numVars + 3), 0, false);
                    BSScript__Object* newObj = nullptr;
                    if (rawMem)
                        newObj = (BSScript__Object*)BSScript_Object_ctor(rawMem, &typeInfo, (char*)this->handlePolicy, 0);
                    BSScript__Object* prevObj = obj;
                    if (newObj != prevObj) {
                        if (newObj)
                            newObj->IncRef();
                        obj = newObj;
                        ReleaseObject(prevObj);
                    }
                    if (obj) {
                        FunctorWrap func;
                        func.vtbl = &vtbl_1417e16e8;
                        func.target = &this->objectsAwaitingCleanup.data;
                        unsigned int idx = BSTArrayBase_AddUninitialized(&this->objectsAwaitingCleanup.size, (IAllocatorFunctor*)&func, this->objectsAwaitingCleanup.capacity, 8u);
                        func.vtbl = &vtbl_1417e1408;
                        if (idx != 0xFFFFFFFFu) {
                            *((BSScript__Object**)(this->objectsAwaitingCleanup.data) + idx) = obj;
                            if (obj)
                                obj->IncRef();
                        }
                        BSScript_Object_Construct((char*)obj);
                    } else {
                        gotType = false;
                    }
                }

                if (typeInfo) {
                    if (_InterlockedExchangeAdd(typeInfo, -1) == 1) {
                        ((BSScript__ObjectTypeInfo*)typeInfo)->Destruct_141491e00();
                        ((void (*)(__int64 aw1, unsigned long long sz))operator_delete_sized)((__int64)typeInfo, 0x38);
                    }
                }
                *tlsSlot = oldTag2;

                if (gotType && obj) {
                    BSRecursiveLock_Lock(tableLock, 0);
                    unsigned int hash = 0;
                    BSCRC32_CRC_8Bytes(&hash, handle);
                    char* buckets = (char*)this->objectTable.entries;
                    if (buckets) {
                        unsigned long long* entry = (unsigned long long*)(buckets + 0x18ULL * (hash & (this->objectTable.capacity - 1)));
                        if (entry[2]) {
                            while (entry[0] != handle) {
                                entry = (unsigned long long*)entry[2];
                                if (entry == (unsigned long long*)this->objectTable.sentinel)
                                    goto INSERT_DETACHED;
                            }
                            BSScript__Object* existing = (BSScript__Object*)entry[1];
                            if (existing != foundObj) {
                                BSScript__Object* prev = foundObj;
                                foundObj = existing;
                                if (existing)
                                    existing->IncRef();
                                prev->ReleaseAndFree();
                            }
                            if (foundObj) {
                                bool forciblyDetached = false;
                                SkyrimScript__HandlePolicy* gPol = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                                void* defHandle = (void*)gPol->EmptyHandle();
                                if (foundObj->GetHandle() != defHandle) {
                                    SmallObjArr arr;
                                    arr.count = 0;
                                    arr.pad4 = 0;
                                    arr.dataOrInline = 0;
                                    unsigned long long objH = (unsigned long long)foundObj->GetHandle();
                                    if ((unsigned char)((int (*)(char* a1, unsigned long long* a2, int* a3))BSTHashMap_GetAt_ca280)((char*)&this->attachedScripts, &objH, (int*)&arr)) {
                                        BSScript__Object* held = foundObj;
                                        foundObj->IncRef();
                                        unsigned int foundIdx = 0xFFFFFFFFu;
                                        unsigned long long* elems = &arr.dataOrInline;
                                        if (arr.count > 1)
                                            elems = (unsigned long long*)arr.dataOrInline;
                                        if (arr.count) {
                                            unsigned int k = 0;
                                            bool searching = true;
                                            do {
                                                if (!searching)
                                                    break;
                                                if ((BSScript__Object*)(elems[k] & ~1ULL) == foundObj)
                                                    foundIdx = k;
                                                ++k;
                                                searching = (foundIdx == 0xFFFFFFFFu);
                                            } while (k < arr.count);
                                            if (foundIdx != 0xFFFFFFFFu) {
                                                BSTSmallSharedArray_RemoveFast(&arr.count, foundIdx);
                                                if (arr.count == 0) {
                                                    unsigned long long remH = (unsigned long long)foundObj->GetHandle();
                                                    BSTHashMap_Erase_ccd70(&this->attachedScripts, &remH);
                                                } else {
                                                    unsigned long long updH = (unsigned long long)foundObj->GetHandle();
                                                    char dummyC;
                                                    BSScatterTable_Insert_c5c50((char*)SCATTER_BODY(&this->attachedScripts), &updH, &arr, &dummyC);
                                                }
                                                char dummyD;
                                                BSScript_Internal_VirtualMachine_FindBoundObjectImpl((char*)SCATTER_BODY(&this->objectTable), &handle, &obj, &dummyD);
                                                forciblyDetached = true;
                                            }
                                        }
                                        BSScript_Object_ReleaseHeld((void**)&held);
                                    }
                                    if (arr.count == 1) {
                                        arr.dataOrInline &= ~1ULL;
                                        BSScript_Object_ReleaseHeld((void**)&arr.dataOrInline);
                                    }
                                }
                                if (forciblyDetached) {
                                    char buf3[1024];
                                    crt_sprintf_s_18990(
                                        buf3,
                                        0x400u,
                                        "Object handle 0x%X is in the detached array but is already attached to a C object. Object has been forcibly detached.",
                                        handle);
                                    this->PostErrorToLogger_3((const char*)buf3, 1);
                                } else {
                                    char buf4[1024];
                                    crt_sprintf_s_18990(
                                        buf4,
                                        0x400u,
                                        "Duplicate object handle 0x%X loaded from object handle table (detached section) - second object ignored",
                                        handle);
                                    this->PostErrorToLogger_3((const char*)buf4, 2);
                                    *okFlag = 0;
                                }
                                goto UNLOCK_DETACHED;
                            }
                        }
                    }
                INSERT_DETACHED: {
                    char dummyE;
                    BSScript_Internal_VirtualMachine_FindBoundObjectImpl((char*)SCATTER_BODY(&this->objectTable), &handle, &obj, &dummyE);
                }
                UNLOCK_DETACHED:
                    UnlockSpin_1414be790(tableLock);
                } else {
                    char buf5[1024];
                    crt_sprintf_s_18990(buf5, 0x400u, "Unable to re-create a %s object which is detached", typeName);
                    this->PostErrorToLogger_3((const char*)buf5, 2);
                    *okFlag = 0;
                }

            NEXT_DETACHED:
                ++j;
                if (j >= detachedCount)
                    break;
            }
        }
    }

AFTER_LOOPS:
    unsigned* queueLock = (unsigned*)&this->funcQueueLock;
    BSRecursiveLock_Lock(queueLock, 0);

    ScrapArr reqArr;
    reqArr.alloc = nullptr;
    reqArr.data = nullptr;
    reqArr.cap = 0;
    reqArr.pad14 = 0;
    BSTArrayBase_ctor((char*)&reqArr.size);

    CallReq req;
    req.unk0 = 0;
    req.pad4 = 0;
    req.stack = nullptr;
    req.functor = nullptr;

    if (this->PopPendingMessage((char*)&req)) {
        do {
            int reqUnk = 0;
            volatile long* reqType = nullptr;
            char* reqStr = nullptr;
            BSFixedString_ctor_b1040((void**)&reqStr, (void* const*)InputEvent_QUserEvent_7eed0());
            void* reqVar[2] = {nullptr, nullptr};
            ScrapArr argArr;
            argArr.alloc = nullptr;
            argArr.data = nullptr;
            argArr.cap = 0;
            argArr.pad14 = 0;
            BSTArrayBase_ctor((char*)&argArr.size);

            bool keepReq = false;
            if (req.functor &&
                (*(bool(__fastcall**)(volatile long*, int*, volatile long**, char**, void**, ScrapArr*))(*(char**)req.functor + 8))(
                    req.functor, &reqUnk, &reqType, &reqStr, reqVar, &argArr)) {
                BSScript__Object* varObj = *(BSScript__Object**)BSScript_Variable_AsObjectReference((unsigned*)reqVar);
                if (varObj) {
                    varObj->IncRef();
                    Struct_1414be790_node* node = (Struct_1414be790_node*)btree.root;
                    while (node) {
                        unsigned int cnt = node->count;
                        unsigned int lo = 0;
                        unsigned int hi = cnt;
                        unsigned int pos = cnt;
                        if (cnt) {
                            do {
                                unsigned int mid = (hi + lo) >> 1;
                                pos = mid;
                                if ((unsigned long long)varObj > *((unsigned long long*)node + mid))
                                    pos = hi;
                                hi = pos;
                                if ((unsigned long long)varObj > *((unsigned long long*)node + mid))
                                    lo = mid + 1;
                            } while (lo < pos);
                            if (pos < cnt && *((BSScript__Object**)node + pos) == varObj) {
                                keepReq = false;
                                goto DONE_SEARCH;
                            }
                        }
                        node = (Struct_1414be790_node*)*((char**)&node->children + pos);
                    }
                    keepReq = true;
                }
            DONE_SEARCH:
                ReleaseObject(varObj);
                if (keepReq) {
                    FunctorWrap sfunc;
                    sfunc.vtbl = &vtbl_1417efb40;
                    sfunc.target = &reqArr;
                    unsigned int idx = BSTArrayBase_AddUninitialized(&reqArr.size, (IAllocatorFunctor*)&sfunc, reqArr.cap, 0x18u);
                    sfunc.vtbl = &vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu) {
                        CallReq* dst = (CallReq*)(reqArr.data + 0x18ULL * idx);
                        dst->unk0 = req.unk0;
                        dst->stack = req.stack;
                        if (req.stack)
                            _InterlockedIncrement(req.stack);
                        dst->functor = req.functor;
                        if (req.functor)
                            _InterlockedIncrement(req.functor + 2);
                    }
                    goto CLEANUP_ITER;
                }
            }

            if (req.stack) {
                Struct_1414be790_frame* frame = (Struct_1414be790_frame*)*((char**)req.stack + 0xC);
                while (frame) {
                    Opaque_1414be790_fObj* fObj = (Opaque_1414be790_fObj*)*(char**)BSScript_Variable_AsObjectReference((unsigned*)&frame->selfVariable);
                    if (fObj)
                        BSScript_Object_UnlockForRunning((long long)fObj, req.stack);
                    frame = frame->next;
                    BSScript_Stack_PopFrame((Struct_14149c7d0*)req.stack);
                }
                unsigned int stackId = *((unsigned int*)req.stack + 0x20);
                unsigned int shash = 0;
                BSCRC32_CRC_4Bytes(&shash, stackId);
                char* sbuckets = (char*)this->allRunningStacks.entries;
                if (sbuckets) {
                    Struct_1414be790_sentry* sentry = (Struct_1414be790_sentry*)(sbuckets + 0x18ULL * (shash & (this->allRunningStacks.capacity - 1)));
                    if (sentry->next) {
                        Struct_1414be790_prevEntry* prevEntry = nullptr;
                        while (sentry->stackId != stackId) {
                            prevEntry = (Struct_1414be790_prevEntry*)sentry;
                            sentry = (Struct_1414be790_sentry*)sentry->next;
                            if ((char*)sentry == (char*)this->allRunningStacks.sentinel)
                                goto CLEANUP_ITER;
                        }
                        char* sentinel = (char*)this->allRunningStacks.sentinel;
                        Struct_1414be790_nextEntry* nextEntry = (Struct_1414be790_nextEntry*)sentry->next;
                        if ((char*)nextEntry == sentinel) {
                            if (prevEntry)
                                prevEntry->sentinel = sentinel;
                            sentry->next = nullptr;
                            volatile long* st = (volatile long*)sentry->stack;
                            if (st && _InterlockedExchangeAdd(st, -1) == 1) {
                                ((BSScript__Stack*)st)->Dtor();
                                ((void (*)(__int64 aw1, unsigned long long sz))operator_delete_sized)((__int64)st, 0xA0);
                            }
                        } else {
                            sentry->next = nullptr;
                            volatile long* st = (volatile long*)sentry->stack;
                            if (st && _InterlockedExchangeAdd(st, -1) == 1) {
                                ((BSScript__Stack*)st)->Dtor();
                                ((void (*)(__int64 aw1, unsigned long long sz))operator_delete_sized)((__int64)st, 0xA0);
                            }
                            if (nextEntry) {
                                *(__m128i*)sentry = _mm_loadu_si128((const __m128i*)nextEntry);
                                *(unsigned long long*)&sentry->next = nextEntry->next;
                            } else {
                                *(unsigned long long*)sentry = 0;
                                sentry->stack = 0;
                                sentry->next = 0;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            *(void**)&nextEntry->next = nullptr;
                        }
                        ++this->allRunningStacks.free;
                    }
                }
            }

        CLEANUP_ITER:
            if (argArr.data) {
                if (argArr.size) {
                    char* p = argArr.data;
                    unsigned long long rem = argArr.size;
                    do {
                        BSScript_Variable_Cleanup(p);
                        p += 0x10;
                        --rem;
                    } while (rem);
                }
                BSScrapArrayAllocator_Deallocate((ScrapArray_1414ba380*)&argArr);
                argArr.size = 0;
            }
            ((void (*)())BSTArrayBase_dtor_e0ca0)();
            BSScript_Variable_Cleanup(reqVar);
            BSFixedString_Release((clib::BSFixedString*)&reqStr);
            if (reqType && _InterlockedExchangeAdd(reqType, -1) == 1) {
                ((BSScript__ObjectTypeInfo*)reqType)->Destruct_141491e00();
                ((void (*)(__int64 aw1, unsigned long long sz))operator_delete_sized)((__int64)reqType, 0x38);
            }
        } while (this->PopPendingMessage((char*)&req));
    }

    for (unsigned int k = 0; k < reqArr.size; ++k) {
        CallReq* cur = (CallReq*)(reqArr.data + 0x18ULL * k);
        if (!BSScript_Internal_VirtualMachine_QueueFunctionCall(this, (char*)cur->stack, (char**)&cur->functor)) {
            this->PostErrorToLogger_3((const char*)("Unable to restore a function call request - an object may fail to be initialized"), 2);
            *okFlag = 0;
        }
    }

    if (req.functor) {
        if (_InterlockedExchangeAdd(req.functor + 2, -1) == 1)
            ((PolymorphicObject*)req.functor)->DeletingDtor(1);
    }
    if (req.stack) {
        if (_InterlockedExchangeAdd(req.stack, -1) == 1) {
            ((BSScript__Stack*)req.stack)->Dtor();
            ((void (*)(__int64 aw1, unsigned long long sz))operator_delete_sized)((__int64)req.stack, 0xA0);
        }
    }
    if (reqArr.data) {
        if (reqArr.size) {
            char* p = reqArr.data;
            unsigned long long rem = reqArr.size;
            do {
                BSScript_Internal_FunctionMessage_dtor(p);
                p += 0x18;
                --rem;
            } while (rem);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray_1414ba380*)&reqArr);
        reqArr.size = 0;
    }
    ((void (*)())BSTArrayBase_dtor_e0ca0)();
    UnlockSpin_1414be790(queueLock);

    sub_1414c6ff0((char*)&btree);
    ReleaseObject(foundObj);
    ReleaseObject(obj);
    BSFixedString_Release((clib::BSFixedString*)&typeName);
    *tlsSlot = oldTag;
    return status;
}

// sub_1414c0150  name: BSScript::Internal::VirtualMachine::LoadStackTable  // src: LE_MAP (?LoadStackTable@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@AAIAA_N@Z, matched by unique string "warning: stack id %d already used - checking nex...")
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1414c0150: BSScript::Internal::VirtualMachine::LoadAllStacks
unsigned char BSScript__Internal__VirtualMachine::LoadAllStacks(BSMemStorage* saveFile /* src: GUESS (medium) */, unsigned int* outStackCount /* src: GUESS (medium) */, unsigned char* outFailed /* src: GUESS (low) */) {
    SKD_FN(1414c0150);
    BSScript__Internal__VirtualMachine* const self_ = this;
    unsigned int used = self_->allRunningStacks.capacity - self_->allRunningStacks.free;
    unsigned int cap;
    if (used != 0) {
        cap = 1;
        for (int i = 0x1F; cap < used; cap += cap) {
            if (!i--)
                break;
        }
    } else {
        cap = 0;
    }

    TempTable tmp;
    tmp.cap = cap;
    tmp.freeCount = cap;
    tmp.freeOff = cap;
    tmp.sentinel = g_BSScript_Internal_VirtualMachine_LoadStackTable_data;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    tmp.heap = heap;

    Entry* entries;
    if (used != 0)
        entries = (Entry*)heap->Allocate(0x18ULL * cap, 8ULL);
    else
        entries = nullptr;
    tmp.entries = entries;

    if (used != 0 && entries != nullptr && cap != 0) {
        Entry* p = entries;
        unsigned int n = cap;
        do {
            p->next = nullptr;
            ++p;
            --n;
        } while (n != 0);
    }

    if ((char*)&this->allRunningStacks != (char*)&tmp) {
        BSTScatterTableBase_KillTable_void_cdecl(tmp.table, EmptyFunction_ca8f0, true);
        Entry* cur = nullptr;
        Entry* end = nullptr;
        Entry* srcEntries = (Entry*)self_->allRunningStacks.entries;
        Entry* loopEnd;
        if (srcEntries != nullptr) {
            end = srcEntries + self_->allRunningStacks.capacity;
            char found = 0;
            cur = srcEntries;
            do {
                if (cur >= end)
                    break;
                if (cur->next != nullptr)
                    found = 1;
                else
                    ++cur;
            } while (!found);
            loopEnd = srcEntries + self_->allRunningStacks.capacity;
        } else {
            loopEnd = nullptr;
        }
        while (cur != loopEnd) {
            BSTScatterTable_Insert_c5310(tmp.table, &cur->key, &cur->val);
            do {
                ++cur;
            } while (cur < end && cur->next == nullptr);
        }
    }

    Entry* mainEntries = (Entry*)self_->allRunningStacks.entries;
    unsigned int newFree;
    if (mainEntries != nullptr) {
        unsigned int count = self_->allRunningStacks.capacity;
        if (count != 0) {
            do {
                --count;
                if (mainEntries->next != nullptr) {
                    ((void (*)(void*, void*))BSTScatterTableKernel_NoOpFunctor_ca8e0)(mainEntries, &mainEntries->val);
                    mainEntries->next = nullptr;
                    volatile long* stack = mainEntries->val;
                    if (stack != nullptr) {
                        if (_InterlockedExchangeAdd(stack, -1) == 1) {
                            ((BSScript__Stack*)stack)->Dtor();
                            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)stack);
                        }
                    }
                }
                ++mainEntries;
            } while (count != 0);
            count = self_->allRunningStacks.capacity;
        }
        newFree = count;
    } else {
        self_->allRunningStacks.capacity = 0;
        newFree = 0;
    }
    self_->allRunningStacks.free = newFree;
    self_->allRunningStacks.good = newFree;

    // Loader runs under a fixed TLS tag; restored at the end.
    unsigned int* tlsSlot = &core1_tlsAllocTag;
    unsigned int oldTag = *tlsSlot;
    *tlsSlot = 0x14;

    typedef unsigned int (*ReadFn)(void*, unsigned long long, void*);
    typedef void (*LogFn)(void*, const char*, unsigned long long);

    int nextStackId = 0;
    unsigned int stackCount = 0;
    unsigned char ok;
    if (saveFile->Read(4, (void*)&nextStackId) != 0) {
        ok = 0;
        this->PostErrorToLogger_3((const char*)("Unable to load basic stack information from save game"), 2);
    } else {
        this->nextStackID = nextStackId;
        if (saveFile->swapBytes)
            this->nextStackID = _byteswap_ulong(this->nextStackID);
        if (saveFile->Read(4, (void*)&stackCount) != 0) {
            ok = 0;
            ((void (*)(void*, const char*, unsigned long long))(*(const BSScript__Internal__VirtualMachine_vtbl**)this)->PostErrorToLogger_3)(this, "Unable to load basic stack information from save game", 2);  // class: GUESS (confidence: medium) (read, not recorded)
        } else {
            *outStackCount = stackCount;
            if (saveFile->swapBytes)
                *outStackCount = _byteswap_ulong(*outStackCount);
            ok = 1;
        }
    }

    int stackId = 0;
    volatile long* loadedStack = nullptr;
    Struct_1414c0150_unkObj* unkObj = nullptr;
    char activeFlag = 0;
    char msgBuf1[1024];
    char msgBuf2[1024];

    for (unsigned int j = 0; j < *outStackCount; ++j) {
        if (!ok)
            break;
        unsigned int rawId = 0;
        if (saveFile->Read(4, (void*)&rawId) != 0) {
            ok = 0;
            this->PostErrorToLogger_3((const char*)("Unable to load stack table entry from save game"), 2);
        } else {
            stackId = rawId;
            if (saveFile->swapBytes)
                stackId = _byteswap_ulong((unsigned int)stackId);
            if (saveFile->Read(1, (void*)&activeFlag) != 0) {
                ok = 0;
                this->PostErrorToLogger_3((const char*)("Unable to load stack table entry from save game"), 2);
            } else {
                ok = 1;
                self_->GetOrCreateStack(stackId, 0, (void**)&unkObj, &loadedStack);
                if (loadedStack != nullptr) {
                    if (activeFlag != 0) {
                        int sId = *((int*)loadedStack + 0x20);
                        ((char (*)(char* a1, int* a2, volatile long** a3))BSTHashMap_Insert_c5120)((char*)SCATTER_BODY(&this->waitingLatentReturns), &sId, &loadedStack);
                    }
                } else {
                    crt_sprintf_s_18990(msgBuf1, 0x400u, "Unable to recreate stack %u from save game", (unsigned int)stackId);
                    this->PostErrorToLogger_3((const char*)msgBuf1, 2);
                    *outFailed = 0;
                }
            }
        }
    }

    Entry* it = nullptr;
    Entry* itEnd = nullptr;
    if (tmp.entries != nullptr) {
        itEnd = tmp.entries + tmp.cap;
        char found = 0;
        it = tmp.entries;
        do {
            if (it >= itEnd)
                break;
            if (it->next != nullptr)
                found = 1;
            else
                ++it;
        } while (!found);
    }

    while (true) {
        Entry* curEnd = tmp.entries ? (tmp.entries + tmp.cap) : nullptr;
        if (it == curEnd)
            break;

        volatile long* curStack = nullptr;
        if (it != nullptr) {
            stackId = it->key;
            volatile long* s = it->val;
            if (s != nullptr) {
                _InterlockedIncrement(s);
                curStack = s;
            }
        }

        volatile long* existingStack = nullptr;
        unsigned int hash1 = 0;
        BSCRC32_CRC_4Bytes(&hash1, (unsigned int)stackId);
        Entry* tableBase = (Entry*)self_->allRunningStacks.entries;
        bool handledCollision = false;
        if (tableBase != nullptr) {
            Entry* slot = tableBase + (hash1 & (self_->allRunningStacks.capacity - 1));
            if (slot->next != nullptr) {
                Entry* sentinel = (Entry*)self_->allRunningStacks.sentinel;
                do {
                    if ((int)slot->key == stackId) {
                        volatile long* foundStack = slot->val;
                        if (foundStack == nullptr)
                            break;
                        existingStack = foundStack;
                        _InterlockedIncrement(foundStack);

                        // Id collision: bump the next id until a free slot is found.
                        int* nextIdPtr = (int*)&this->nextStackID;
                        *((int*)curStack + 0x20) = *nextIdPtr;
                        ((char (*)(char* a1, int* a2, volatile long** a3))BSTHashMap_Insert_c5120)((char*)SCATTER_BODY(&this->allRunningStacks), nextIdPtr, &curStack);

                        while (true) {
                            unsigned int hash2 = 0;
                            ++*nextIdPtr;
                            BSCRC32_CRC_4Bytes(&hash2, (unsigned int)*nextIdPtr);
                            Entry* probeTable = (Entry*)self_->allRunningStacks.entries;
                            if (probeTable == nullptr)
                                break;
                            Entry* slot2 = probeTable + (hash2 & (self_->allRunningStacks.capacity - 1));
                            if (slot2->next == nullptr)
                                break;
                            Entry* sentinel2 = (Entry*)self_->allRunningStacks.sentinel;
                            bool notFound2 = false;
                            while ((int)slot2->key != *nextIdPtr) {
                                slot2 = slot2->next;
                                if (slot2 == sentinel2) {
                                    notFound2 = true;
                                    break;
                                }
                            }
                            if (notFound2)
                                break;

                            volatile long* probedStack = slot2->val;
                            if (probedStack != existingStack) {
                                volatile long* oldS = existingStack;
                                existingStack = probedStack;
                                if (probedStack != nullptr)
                                    _InterlockedIncrement(probedStack);
                                if (oldS != nullptr) {
                                    if (_InterlockedExchangeAdd(oldS, -1) == 1) {
                                        ((BSScript__Stack*)oldS)->Dtor();
                                        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)oldS);
                                    }
                                }
                            }
                            if (existingStack == nullptr)
                                break;
                            crt_sprintf_s_18990(msgBuf2, 0x400u, "warning: stack id %d already used - checking next one", *nextIdPtr);
                            ((BSScript__ErrorLogger*)*(char**)&self_->errorLogger)->RecordError(msgBuf2, 1u);
                        }
                        handledCollision = true;
                        break;
                    }
                    slot = slot->next;
                } while (slot != sentinel);
            }
        }

        if (!handledCollision) {
            ((char (*)(char* a1, int* a2, volatile long** a3))BSTHashMap_Insert_c5120)((char*)SCATTER_BODY(&this->allRunningStacks), &stackId, &curStack);
        }

        if (existingStack != nullptr && _InterlockedExchangeAdd(existingStack, -1) == 1) {
            ((BSScript__Stack*)existingStack)->Dtor();
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)existingStack);
        }
        if (curStack != nullptr && _InterlockedExchangeAdd(curStack, -1) == 1) {
            ((BSScript__Stack*)curStack)->Dtor();
            ((void (*)(__int64 aw1))operator_delete_sized)((__int64)curStack);
        }

        do {
            ++it;
        } while (it < itEnd && it->next == nullptr);
    }

    if (unkObj != nullptr && _InterlockedExchangeAdd((volatile long*)&unkObj->refCount, -1) == 1) {
        ((PolymorphicObject*)unkObj)->DeletingDtor(1);
    }
    if (loadedStack != nullptr && _InterlockedExchangeAdd(loadedStack, -1) == 1) {
        ((BSScript__Stack*)loadedStack)->Dtor();
        ((void (*)(__int64 aw1))operator_delete_sized)((__int64)loadedStack);
    }

    *tlsSlot = oldTag;
    BSTScatterTableBase_KillTable_void_cdecl(tmp.table, EmptyFunction_ca8f0, true);
    return ok;
}

// sub_1414c0920  name: BSScript::Internal::VirtualMachine::SaveObjects  // src: LE_MAP (?SaveObjects@VirtualMachine@Internal@BSScript@@ABE_NAAVBSStorage@@@Z, matched by unique string "Unable to write objects to save game")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414c0920: serializes active object table entries and extra objects via sub_1414ce020.
bool BSScript__Internal__VirtualMachine::SaveObjects(SaveStorageWrapper* stream /* src: GUESS (medium) */) {
    SKD_FN(1414c0920);
    BSScript__IObjectHandlePolicy* ctx90Obj = this->handlePolicy;  // src: GUESS (medium)
    TableSlot* slot = nullptr;  // src: GUESS (medium)
    TableSlot* end = nullptr;  // src: GUESS (medium)
    TableSlot* table = (TableSlot*)this->attachedScripts.entries;  // src: GUESS (medium)
    BSScript__IVMSaveLoadInterface* base18 = &static_cast<BSScript__IVMSaveLoadInterface&>(*this);  // src: COMMONLIB (IVMSaveLoadInterface base at +0x18)
    bool ok = true;  // src: GUESS (medium)
    TableSlot* stop = nullptr;  // src: GUESS (medium)

    if (table) {
        uint32_t cap = this->attachedScripts.capacity;  // src: GUESS (medium)
        slot = table;
        end = table + cap;
        bool found = false;  // src: GUESS (high)
        do {
            if (slot >= end)
                break;
            if (slot->occupied)
                found = true;
            else
                ++slot;
        } while (!found);
        stop = table + this->attachedScripts.capacity;
    }

    for (int cont = 1; slot != stop; base18 = &static_cast<BSScript__IVMSaveLoadInterface&>(*this)) {  // src: GUESS (medium)
        if (cont != 1)
            break;
        u64 vmHandle = slot->key;  // src: GUESS (medium) VMHandle
        u64* ptr = &slot->items;  // src: GUESS (medium) tagged object pointers (bit 0 = flag)
        uint32_t cnt = slot->count;  // src: GUESS (medium)

        SaveCtx ctx;  // src: GUESS (medium)
        ctx.stream = stream;
        ctx.unk90 = ctx90Obj;
        ctx.base18 = (char*)base18;
        ctx.self = (char*)this;
        ctx.key = vmHandle;
        ctx.ok = true;

        if (cnt > 1)
            ptr = (u64*)*ptr;

        uint32_t i = 0;  // src: GUESS (high)
        int stepOk = 1;  // src: GUESS (medium)
        if (cnt) {
            do {
                if (stepOk != 1)
                    break;
                BSScript_Internal_WriteSingleObjectFunctor_WriteObjectToDisk((char*)&ctx, (char*)(ptr[i] & ~uintptr_t(1)));
                stepOk = ctx.ok ? 1 : 0;
                ++i;
            } while (i < slot->count);
        }
        ok = ok && ctx.ok;
        cont = ok ? 1 : 0;
        do {
            ++slot;
        } while (slot < end && !slot->occupied);
    }

    if (ok) {
        BSScript__IObjectHandlePolicy* objectPolicy = this->handlePolicy;  // src: GUESS (medium)
        u64 k = objectPolicy->EmptyHandle();  // src: GUESS (medium) VMHandle
        ok = true;

        SaveCtx ctx;  // src: GUESS (medium)
        ctx.stream = stream;
        ctx.unk90 = this->handlePolicy;
        ctx.base18 = (char*)base18;
        ctx.self = (char*)this;
        ctx.key = k;
        ctx.ok = true;

        uint32_t extraCount = this->objectsAwaitingCleanup.size;  // src: GUESS (medium)
        if (!extraCount)
            return true;

        BSScript__Object** cur = (BSScript__Object**)this->objectsAwaitingCleanup.data;  // src: COMMONLIB (BSTArray<BSTSmartPointer<Object>>)
        BSScript__Object** last = cur + extraCount;  // src: GUESS (medium)
        while (cur != last) {
            BSScript_Internal_WriteSingleObjectFunctor_WriteObjectToDisk((char*)&ctx, (char*)*cur);
            ok = ctx.ok;
            if (!ok)
                break;
            ++cur;
        }
        if (ok)
            return ok;
    }

    this->PostErrorToLogger_3("Unable to write objects to save game", 2);
    return ok;
}

// sub_1414c0eb0  name: BSScript::Internal::VirtualMachine::LoadArrays  // src: LE_MAP (?LoadArrays@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@IAA_N@Z, matched by unique string "Unable to load array handle from save game")
// sub_1414c0eb0: loads BSScript array handles and contents from save game stream
bool BSScript__Internal__VirtualMachine::LoadArrays(BSMemStorage* stream /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, bool* loadedOk /* src: GUESS (medium) */) {
    SKD_FN(1414c0eb0);
    TagScope_1414c0eb0 tag(0x16);
    bool ok = true;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    unsigned long long handle = 0;  // src: GUESS (medium)
    SpinLockGuard_1414c0eb0 guard((unsigned*)&this->objectLock);

    if (count) {
        do {
            if (!ok)
                break;
            ok = (*(bool (**)(void*, unsigned char*, unsigned long long*))(*(char**)&static_cast<BSScript__IVMSaveLoadInterface&>(*this) + 0x70))(&static_cast<BSScript__IVMSaveLoadInterface&>(*this), (unsigned char*)stream, &handle);
            if (ok) {
                ArrayPtr arr;  // src: GUESS (low)
                volatile long* raw = nullptr;  // src: GUESS (medium)
                unsigned int hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, handle);
                Bucket* table = (Bucket*)this->arrayTable.entries;  // src: GUESS (medium)
                if (table) {
                    Bucket* b = &table[hash & (this->arrayTable.capacity - 1)];  // src: GUESS (medium)
                    if (b->next != nullptr) {
                        Bucket* sentinel = (Bucket*)this->arrayTable.sentinel;  // src: GUESS (medium)
                        while (b->key != handle) {
                            b = b->next;
                            if (b == sentinel)
                                goto not_found;
                        }
                        volatile long* v = b->val;  // src: GUESS (medium)
                        if (v) {
                            raw = v;
                            _InterlockedIncrement(v);
                            arr.p = v;
                            ReleaseRefCountedObject_cc9e0(nullptr);
                        }
                    }
                }
            not_found:
                bool valid = true;  // src: GUESS (medium)
                ok = BSScript_Array_LoadArray((char*)raw, stream, &static_cast<BSScript__IVMSaveLoadInterface&>(*this), this, &valid);
                if (raw) {
                    if (!ok || !valid) {
                        char buf1[1024];  // src: GUESS (high)
                        crt_sprintf_s_18990(buf1, 0x400, "Unable to load array 0x%08X from save game", handle);
                        this->PostErrorToLogger_3(buf1, 2);
                        *loadedOk = false;
                    }
                } else {
                    char buf2[1024];  // src: GUESS (high)
                    crt_sprintf_s_18990(buf2, 0x400, "Array 0x%08X not found on load", handle);
                    this->PostErrorToLogger_3(buf2, 2);
                    *loadedOk = false;
                }
            } else {
                this->PostErrorToLogger_3("Unable to load array handle from save game", 2);
            }
            ++i;
        } while (i < count);
    }
    return ok;
}

// sub_1414c1c60  name: BSScript::Internal::VirtualMachine::LoadQueuedUnbindArray  // src: LE_MAP (?LoadQueuedUnbindArray@VirtualMachine@Internal@BSScript@@AAE_NABVBSStorage@@AA_N@Z, matched by unique string "Failed to read queued unbind array from save gam...")
// Reads a queued unbind array from a save-game stream and releases the entries; restores a TLS tag on exit.
bool BSScript__Internal__VirtualMachine::LoadUnbindQueue(BSMemStorage* stream /* src: GUESS (medium) */, bool* keepGoing /* src: GUESS (medium) */) {
    SKD_FN(1414c1c60);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    // splitlocal_fix: retail stack record rsp+0x38..0x48 {handle +0x0, tlsSlot +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_handle[0x8 + 0x10];
    using slf_handle_t0 = long long;  // src: GUESS (low)
    slf_handle_t0& handle = *reinterpret_cast<slf_handle_t0*>(slf_handle + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_handle_t0) <= 0x8, "splitlocal_fix: handle overruns its retail slot");
    using slf_handle_t1 = int*;  // src: GUESS (low)
    slf_handle_t1& tlsSlot = *reinterpret_cast<slf_handle_t1*>(slf_handle + 0x8 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_handle_t1) <= 0x8, "splitlocal_fix: tlsSlot overruns its retail slot");
    tlsSlot = (int*)&tls->memContext;
    TagScope_1414c1c60 tag(tlsSlot, 0x18);

    unsigned rawCount = 0;  // src: GUESS (medium)
    unsigned rawEntryCount = 0;  // src: GUESS (medium)
    unsigned entryCount = 0;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (medium)
    unsigned swappedCount = 0;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x50..0x5c {ref +0x0, refCount +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_ref[0x0 + 0x10];
    using slf_ref_t0 = void*;  // src: GUESS (low)
    slf_ref_t0& ref = *reinterpret_cast<slf_ref_t0*>(slf_ref + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_ref_t0) <= 0x8, "splitlocal_fix: ref overruns its retail slot");
    using slf_ref_t1 = unsigned;  // src: GUESS (low)
    slf_ref_t1& refCount = *reinterpret_cast<slf_ref_t1*>(slf_ref + 0x0 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_ref_t1) <= 0x4, "splitlocal_fix: refCount overruns its retail slot");
    refCount = 0;
    handle = 0;
    BSScript__Object* pendingObj = nullptr;  // src: GUESS (medium)
    ref = nullptr;
    BSScript__Object* entry = nullptr;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)

    int readResult = stream->Read(4, &rawCount);  // src: GUESS (medium)
    bool readOk = (readResult == 0);  // src: GUESS (medium)
    if (!readResult) {
        count = rawCount;
        swappedCount = rawCount;
        if (((char*)stream)[0xC]) {
            // stream is byte-swapped (big-endian save)
            swappedCount = _byteswap_ulong(rawCount);
            count = swappedCount;
        }
    }

    if (count) {
        while (readOk) {
            bool ok = (*(unsigned char (**)(void*, void*, long long*))(*(char**)(&static_cast<BSScript__IVMSaveLoadInterface&>(*this)) + 0x70))(&static_cast<BSScript__IVMSaveLoadInterface&>(*this), stream, &handle) != 0;
            if (!ok || stream->Read(4, &rawEntryCount)) {
                readOk = false;
            } else {
                entryCount = rawEntryCount;
                if (((char*)stream)[0xC]) {
                    count = swappedCount;
                    entryCount = _byteswap_ulong(rawEntryCount);
                }
                readOk = true;
            }
            bool keep = (static_cast<BSScript__IVMSaveLoadInterface&>(*this).Unk_0A(handle, &pendingObj) != 0) && *keepGoing;  // src: GUESS (medium)
            *keepGoing = keep;
            entry = pendingObj;
            if (readOk && pendingObj) {
                ref = pendingObj;
                pendingObj->IncRef();
                refCount = entryCount;
                sub_1414c8ca0((char*)&this->queuedUnbinds, &ref);
                BSScript_Object_ReleaseHeld(&ref);
                entry = pendingObj;
            }
            if (++index >= count) break;
        }
    }
    if (!readOk) {
        this->PostErrorToLogger_3(str_FailedToReadQueuedUnbindArrayFromSaveGame, 2);
    }
    entry = pendingObj;
    if (entry && !entry->DecRef()) {
        entry->Dtor();
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
    }
    return readOk;  // src: GUESS (low)
}

// sub_1414caf90  name: BSScript::Internal::VirtualMachine::PushTask  // src: FO4_PDB (?PushTask@VirtualMachine@Internal@BSScript@@QEAAXPEAVCodeTasklet@23@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.4, gap 13.2)
// sub_1414caf90: under the per-object spin lock at +0x200, append a2 into the BSTArray at +0x8260 (via allocator functor)
void BSScript__Internal__VirtualMachine::PushTask(BSScript__Internal__CodeTasklet* item /* src: GUESS (medium) */) {
    SKD_FN(1414caf90);
    LockGuard_1414caf90 lock((unsigned*)&this->funcQueueLock);  // src: GUESS (medium)
    Struct_1414caf90_arr* arr = (Struct_1414caf90_arr*)&this->vmTasks;  // src: GUESS (medium)
    AllocFunctor alloc;  // src: GUESS (medium)
    alloc.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc.self = (char*)arr;
    unsigned index = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, (IAllocatorFunctor*)&alloc, arr->capacity, 8);  // src: GUESS (medium)
    // index == ~0u means no slot was reserved, so nothing is stored
    if (index != 0xFFFFFFFFu)
        ((void**)(*(char**)arr))[(unsigned long long)index] = item;
}
