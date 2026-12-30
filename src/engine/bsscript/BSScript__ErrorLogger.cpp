// BSScript__ErrorLogger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ErrorLogger.h
#include "types/BSScript__ErrorLogger.h"
#include <new>
#include "pex1_common.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_141499f20.h"
#include <windows.h>
#include <intrin.h>
#include "types/MemoryManager.h"

namespace {
// Struct_Arr_d: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Arr_d {
    unsigned char _pad_0[0xF];
    unsigned char unk0F;  // 0F
};
}

namespace {
// Struct_141499c90_eventSource: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141499c90_eventSource {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;           // 48
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_141499c90_eventSource) == 0x58, "Struct_141499c90_eventSource layout");
}
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" char vtbl_141b23e38[];
extern "C" char DAT_1420d64f0[];
namespace {
struct A {
    A() { BSTArrayHeapAllocator_ctor(this); }
    ~A() { BSTArrayHeapAllocator_dtor(this); }
};
struct B {
    B() { BSTArrayBase_ctor(this); }
    ~B() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : A {
    char d[0x10];
    B b;
    char pad[7];
    Arr() {}
    ~Arr() {
        if (*(void**)this) {
            BSTArrayHeapAllocator_Deallocate(this);
            *(unsigned*)&((Struct_Arr_d*)this->d)->unk0F = 0;
        }
    }
};
struct Sink {
    Arr a, b, c;
};
}
struct Sink_141499d60;
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b23e38[];
extern "C" void BSTHashMap_Destroy(void* self);  // 14149b5d0
extern "C" void BSScript_ErrorLogger_EventSinkSet_dtor(void* self);  // 14149b510
namespace {
// Struct_141499f20_n_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141499f20_n_2 {
    unsigned char _pad_0[0x4];
    unsigned char counts[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141499f20_n_2) == 0x8, "Struct_141499f20_n_2 layout");
}
namespace {
struct Struct_141499f20_n;
}
namespace {
// Struct_141499f20_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141499f20_n {
    unsigned int threadID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_141499f20_n* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141499f20_n) == 0x18, "Struct_141499f20_n layout");
}
namespace {
// Struct_141499f20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141499f20_self {
    void* sinks;                        // 00  src: GUESS (low) (field of BSScript__ErrorLogger)
    unsigned char eventSource[0x58];          // 08  src: GUESS (medium)
    unsigned char threadErrorsLock[0x10];          // 60  src: GUESS (low) (field of BSScript__ErrorLogger)
    unsigned char counterMap[0x4];           // 70  src: GUESS (medium)
    unsigned int capacity;                 // 74  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    void* sentinel;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    void* buckets;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_141499f20_self) == 0x98, "Struct_141499f20_self layout");
}
extern "C" int crt_sprintf_s_18990(char* buf, unsigned size, const char* fmt, ...);  // 140118990
extern "C" void BSScript_ErrorLogger_SeverityAsString(int sev, void* out);  // 14149a8a0
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" bool ErrorLogger_CounterMap_Insert(void*, void*, void*, void*);  // 14149b2d0
extern "C" void BSTEventSource_SendEvent_9b770(void*, void*);  // 14149b770
// 14149b770
namespace {
struct Counts {
    int c0, c1, c2;
};
struct Rec {
    const char* msg;
    unsigned sev;
};
}
extern "C" void BSScript_ErrorLogger_PostError_99f20(void* self, const char* file, const char* msg, unsigned int sev);  // 141499f20
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_141b23e5c[];
namespace {
struct TagScope_14149a140 {
    unsigned* p;
    unsigned old;
    TagScope_14149a140(unsigned* q, unsigned v) : p(q), old(*q) { *q = v; }
    ~TagScope_14149a140() { *p = old; }
};
}
namespace {
// Struct_14149a790_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149a790_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14149a790_entry_2) == 0x8, "Struct_14149a790_entry_2 layout");
}
namespace {
// Struct_14149a790_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149a790_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a790_entry) == 0x18, "Struct_14149a790_entry layout");
}
namespace {
// Struct_14149a790_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149a790_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14149a790_unk00) == 0x18, "Struct_14149a790_unk00 layout");
}
namespace {
// Struct_14149a790_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149a790_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a790_guard) == 0x8, "Struct_14149a790_guard layout");
}
namespace {
// Struct_14149a790_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149a790_self {
    Struct_14149a790_unk00* sinks;  // 00  src: GUESS (low) (field of BSScript__ErrorLogger)
    unsigned char _pad_8[0x58];
    unsigned long lock;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x10];
    int count;                          // 74  src: GUESS (low)
    void* unk78;                        // 78
    unsigned char _pad_80[0x10];
    Struct_14149a790_entry* entries;  // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a790_self) == 0x98, "Struct_14149a790_self layout");
}
extern "C" void EmptyFunction_9b760(void*, void*);  // 14149b760
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
// Opaque_14149a8a0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14149a8a0_out;
extern "C" int DAT_1433d3828, DAT_1433d3838, DAT_1433d3848, DAT_1433d3858, DAT_1433d3868;
extern "C" char DAT_1433d3820[], DAT_1433d3830[], DAT_1433d3840[], DAT_1433d3850[], DAT_1433d3860[];
extern "C" void ReleaseStaticBSFixedString_c05f0(void);  // 1417c05f0
extern "C" void AtexitReleaseStaticBSFixedString(void);  // 1417c05d0
extern "C" void sub_1417c0610(void);
extern "C" void ReleaseStaticFixedString_AtExit(void);  // 1417c05e0
extern "C" void ReleaseStaticBSFixedString_c0600(void);  // 1417c0600
namespace {
// Struct_14149a3c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149a3c0_self {
    unsigned char _pad_0[0x60];
    unsigned long lock;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x10];
    unsigned int capacity;  // 74  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    void* sentinel;  // 80  src: GUESS (medium)
    unsigned char _pad_88[0x8];
    unsigned long long slots;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_14149a3c0_self) == 0x98, "Struct_14149a3c0_self layout");
}
namespace {
// Struct_14149a3c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149a3c0_node {
    unsigned int threadID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    unsigned int count;                 // 0C  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a3c0_node) == 0x18, "Struct_14149a3c0_node layout");
}
// 140ce2570
namespace {
struct Release {
    void** p;
    ~Release() {
        if (p) {
            unsigned* record = (unsigned*)p;  // src: GUESS (medium) lock record: [0]=owner tid, [1]=recursion count
            _mm_lfence();
            if (record[0] == GetCurrentThreadId()) {
                if (record[1] == 1) {
                    record[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(record + 1), 0, 1);
                    return;
                }
                _InterlockedDecrement((volatile long*)(record + 1));
            }
        }
    }
};
}

// sub_141499c90  name: BSScript::ErrorLogger::ErrorLogger  // src: GUESS (confidence: high) (constructor pattern; sets vtable at self, builds event source sub-object, zeroes lock and per-thread)
// sub_141499c90 -- BSScript::ErrorLogger constructor. Event source sub-object at +8 (three 0x18-byte arrays built with
// sub_140ce0cb0 + sub_140ce0970 at +8/+0x20/+0x38, then qword +0x50 and byte +0x58 cleared), vtable 0x141B23E38, lock
// (+0x60), per-thread counter map (+0x74 mask/+0x7C/+0x80 end sentinel = unk_1420D64F0/+0x90 buckets) zeroed.
BSScript__ErrorLogger* BSScript__ErrorLogger::ErrorLogger() {
    SKD_FN(141499c90);
    Struct_141499c90_eventSource* eventSource = (Struct_141499c90_eventSource*)&this->sinks;  // src: GUESS (medium) (event source sub-object at +8)
    new ((char*)eventSource) Sink;
    eventSource->unk48 = 0;
    eventSource->unk50 = 0;
    // vtable is installed after the event source sub-object is built
    *(void**)this = vtbl_141b23e38;
    *(unsigned long long*)&this->threadErrorsLock.owningThread = 0;
    *(unsigned long long*)&this->threadErrors.capacity = 0;
    this->threadErrors.good = 0;
    this->threadErrors.sentinel = g_BSScript_ErrorLogger_ctor_data;
    this->threadErrors.entries = nullptr;
    return this;
}

// sub_141499d60  name: BSScript::ErrorLogger::~ErrorLogger  // src: EXE (RTTI BSScript::ErrorLogger; destructor stores vtbl_141b23e38)
// BSScript::ErrorLogger dtor: set vptr, destroy member at +0x70, tail-call base dtor at +8.
void BSScript__ErrorLogger::Destruct_141499d60() {
    SKD_FN(141499d60);
    *(void**)this = BSScript_ErrorLogger_vftable;
    BSTHashMap_Destroy((clib::BSTScatterTableBody*)SCATTER_BODY(&this->threadErrors));
    BSScript_ErrorLogger_EventSinkSet_dtor(&this->sinks);
}

// sub_14149b6d0  name: BSScript::ErrorLogger::`scalar deleting destructor'  // src: FO4_PDB (BSScript::ErrorLogger::`scalar deleting destructor', vtable sim 0.72)
// sub_14149b6d0 -- BSScript::ErrorLogger deleting destructor (vslot 0): restore the ErrorLogger vptr, tear down the
// per-thread counter map (+0x70) and the event source (+8), and free the 0x98-byte object when bit0 of the flag is set.
BSScript__ErrorLogger* BSScript__ErrorLogger::Destruct_14149b6d0(unsigned flags /* src: GUESS (medium) (bit0 = free-storage flag) */) {
    SKD_FN(14149b6d0);
    *(void**)this = vtbl_141b23e38;
    // sub_14149b5d0 = BSTHashMap::Destroy on the thread error table (+0x70, not a header member)
    BSTHashMap_Destroy((clib::BSTScatterTableBody*)SCATTER_BODY(&this->threadErrors));
    // sub_14149b510 = BSScript::ErrorLogger::EventSinkSet::~EventSinkSet
    BSScript_ErrorLogger_EventSinkSet_dtor(&this->sinks);
    if (flags & 1) operator_delete_sized(this, 0x98);
    return this;
}

// sub_141499f20  name: BSScript::ErrorLogger::PostError  // src: LE_MAP (?PostError@ErrorLogger@BSScript@@QAEXPBD0W4Severity@12@@Z, matched by unique string "%s : %s: %s")
// sub_141499f20 -- BSScript::ErrorLogger::Log(this, fileName, msg, severity): under allocation tag 0x14 format
// sprintf_s(buf[0x400], "%s : %s: %s", fileName, severityName(sev), msg); for severity 1..3 bump this thread's counter
// (info -> c2, warning -> c1, error -> c0) in the per-thread map (+0x70) under the recursive lock (+0x60) via
// sub_14149b2d0; then call the logger's virtual slot 1 Log(buf, sev) and push {buf, sev} to the event source (+8) with
// sub_14149b770.
void BSScript__ErrorLogger::PostError(const char* file /* src: GUESS (high) */, const char* msg /* src: GUESS (high) */, unsigned sev /* src: GUESS (high) */) {
    SKD_FN(141499f20);
    Struct_141499f20_self* self = (Struct_141499f20_self*)this;
    TagScope tag(0x14);  // src: GUESS (low) allocation tag for the format buffer
    FS0 name;  // src: GUESS (medium) severity name string holder
    BSScript_ErrorLogger_SeverityAsString(sev, &name.p);
    char buf[0x400];  // src: GUESS (high) formatted "file : severity: msg" line
    crt_sprintf_s_18990(buf, 0x400, "%s : %s: %s", file, (const char*)name.p, msg);
    if (sev - 1 < 3) {
        Guard g;  // src: GUESS (medium) recursive lock on self+0x60
        BSAutoLock_BSSpinLock_ctor(&g, &self->threadErrorsLock);
        Counts cnt = {0, 0, 0};  // src: GUESS (medium) per-thread counter record
        unsigned tid = GetCurrentThreadId();  // src: GUESS (high) thread id used as map key
        unsigned hash;  // src: GUESS (medium) hash of tid
        BSCRC32_CRC_4Bytes(&hash, tid);
        char* buckets = (char*)self->buckets;  // src: GUESS (low) hash bucket array
        if (buckets) {
            Struct_141499f20_n* n = (Struct_141499f20_n*)(buckets + (unsigned long long)(self->capacity - 1 & hash) * 0x18);  // src: GUESS (low) current map node
            bool end = n->next == nullptr;  // src: GUESS (low) end-of-chain flag
            while (!end) {
                if (n->threadID == tid) {
                    cnt = *(Counts*)((Struct_141499f20_n_2*)n)->counts;
                    break;
                }
                n = n->next;
                end = (char*)n == (char*)self->sentinel;
            }
        }
        if (sev == 1)
            cnt.c2 = cnt.c2 + 1;
        else if (sev == 2)
            cnt.c1 = cnt.c1 + 1;
        else
            cnt.c0 = cnt.c0 + 1;
        char dummy[8];  // src: GUESS (low) unused out-buffer for the insert call
        ErrorLogger_CounterMap_Insert(&self->counterMap, &tid, &cnt, dummy);
    }
    ((void (*)(void*, const char*, unsigned))((void**)self->sinks)[1])(self, buf, sev);
    Rec rec = {buf, sev};  // src: GUESS (medium) {message, severity} pair pushed to the event source
    BSTEventSource_SendEvent_9b770(&self->eventSource, &rec);
}

// sub_14149a140  name: BSScript::ErrorLogger::PostError  // src: LE_MAP (?PostError@ErrorLogger@BSScript@@QAEXPBDI0W4Severity@12@@Z, matched by unique string "%s(%u)")
// sub_14149a140: save TLS tag 0x768 = 0x14, format "%s(%u)" into a 1 KiB buffer, forward to sub_141499f20, restore tag.
void BSScript__ErrorLogger::PostError_14149a140(const char* file /* src: GUESS (medium) */, int line /* src: GUESS (medium) */, const char* msg /* src: GUESS (medium) */, unsigned sev /* src: GUESS (low) */) {
    SKD_FN(14149a140);
    Struct_141499f20* self = (Struct_141499f20*)this;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_14149a140 g((unsigned*)&tls->memContext, 0x14);  // RAII restore of the TLS error-context tag
    char buf[1024];  // src: GUESS (medium)
    ((int (*)(char* dst, unsigned long long cap, const char* fmt, ...))crt_sprintf_s_18990)(buf, 0x400, str_SU, file, line);
    BSScript_ErrorLogger_PostError_99f20(self, buf, msg, sev);
}

// sub_14149a790  name: BSScript::ErrorLogger::Reset  // src: FO4_PDB (order: between 14149a1f0 and 14149a8a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 246, here 256)
unsigned int BSScript__ErrorLogger::Reset() {
    SKD_FN(14149a790);
    Struct_14149a790_self* self /* src: GUESS (medium) */ = (Struct_14149a790_self*)this;
    Struct_14149a790_guard* guard;  // src: GUESS (high) passed as out-param to the lock ctor
    BSAutoLock_BSSpinLock_ctor(&guard, &self->lock);
    Struct_14149a790_entry* entry = self->entries;  // src: GUESS (medium) entry array base
    unsigned int ret;  // src: GUESS (medium) vfunc return value, later reused for lock release
    if (entry) {
        int count = self->count;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_9b760(entry, ((Struct_14149a790_entry_2*)entry)->unk04);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        self->entries = 0;
    }
    self->count = 0;
    self->unk78 = 0;
    ret = ((unsigned int (*)(char*))(*(const BSScript__ErrorLogger_vtbl**)self)->ResetImpl)((char*)self);
    Struct_14149a790_guard* recursiveLock = guard;  // src: GUESS (medium) recursive lock record: owner tid at +0, count at +4
    if (recursiveLock) {
        // recursive lock: only the owning thread decrements/releases it
        _mm_lfence();
        ret = GetCurrentThreadId();
        if (recursiveLock->ownerThread == ret) {
            if (recursiveLock->lockCount == 1) {
                recursiveLock->ownerThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&recursiveLock->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&recursiveLock->lockCount);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_14149a8a0  name: BSScript::ErrorLogger::SeverityAsString  // src: LE_MAP (?SeverityAsString@ErrorLogger@BSScript@@SAXW4Severity@12@AAVBSFixedString@@@Z, matched by unique string "invalid severity")
// sub_14149a8a0 -- ErrorLogger: severity -> name. Five function-local static BSFixedStrings (qword_1433D3820 "info",
// 3830 "error", 3840 "warning", 3850 "fatal", 3860 "invalid severity"; guards at +8 each, atexit releases) are all
// initialised first, then *out = names[severity]: 0 info, 1 warning, 2 error, 3 fatal, 4 invalid; anything else leaves
// *out untouched.
// static
void BSScript__ErrorLogger::SeverityAsString(int aeSeverity /* name src: FO4_PDB */, void* arsString__p) {
    SKD_FN(14149a8a0);
    Opaque_14149a8a0_out* arsString /* name src: FO4_PDB */ = (Opaque_14149a8a0_out*)arsString__p;
    // Each static guard is checked before use; the slow paths run the one-time init and return here.
    int* epoch_ptr = &_Init_thread_epoch;  // src: GUESS (medium)
    if (BSScript_ErrorLogger_SeverityAsString_guard > *epoch_ptr) goto slow1;
b1:
    if (BSScript_ErrorLogger_SeverityAsString_guard_2 > *epoch_ptr) goto slow2;
b2:
    if (BSScript_ErrorLogger_SeverityAsString_guard_3 > *epoch_ptr) goto slow3;
b3:
    if (BSScript_ErrorLogger_SeverityAsString_guard_4 > *epoch_ptr) goto slow4;
b4:
    if (BSScript_ErrorLogger_SeverityAsString_guard_5 > *epoch_ptr) goto slow5;
b5:
    char* name;  // src: GUESS (medium)
    if (aeSeverity) {
        int sev_minus_1 = aeSeverity - 1;  // src: GUESS (low)
        if (sev_minus_1) {
            int sev_minus_2 = sev_minus_1 - 1;  // src: GUESS (low)
            if (sev_minus_2) {
                int sev_minus_3 = sev_minus_2 - 1;  // src: GUESS (low)
                if (sev_minus_3) {
                    if (sev_minus_3 != 1) return;  // out-of-range severity leaves *out untouched
                    name = g_strInvalidSeverity;
                } else {
                    name = g_strfatal;  // fatal
                }
            } else {
                name = g_strerror;  // error
            }
        } else {
            name = g_strwarning;  // warning
        }
    } else {
        name = g_strinfo;  // info
    }
    BSFixedString_assign_b11e0(arsString, name);
    return;
slow5:
    crt_Init_thread_header(&BSScript_ErrorLogger_SeverityAsString_guard_5);
    if (BSScript_ErrorLogger_SeverityAsString_guard_5 == -1) {
        BSFixedString_ctor_b0f90(g_strInvalidSeverity, "invalid severity");
        crt_atexit((void*)ReleaseStaticBSFixedString_c0600);
        crt_Init_thread_footer(&BSScript_ErrorLogger_SeverityAsString_guard_5);
    }
    goto b5;
slow1:
    crt_Init_thread_header(&BSScript_ErrorLogger_SeverityAsString_guard);
    if (BSScript_ErrorLogger_SeverityAsString_guard == -1) {
        BSFixedString_ctor_b0f90(g_strinfo, "info");
        crt_atexit((void*)ReleaseStaticBSFixedString_c05f0);
        crt_Init_thread_footer(&BSScript_ErrorLogger_SeverityAsString_guard);
    }
    goto b1;
slow2:
    crt_Init_thread_header(&BSScript_ErrorLogger_SeverityAsString_guard_2);
    if (BSScript_ErrorLogger_SeverityAsString_guard_2 == -1) {
        BSFixedString_ctor_b0f90(g_strerror, "error");
        crt_atexit((void*)AtexitReleaseStaticBSFixedString);
        crt_Init_thread_footer(&BSScript_ErrorLogger_SeverityAsString_guard_2);
    }
    goto b2;
slow3:
    crt_Init_thread_header(&BSScript_ErrorLogger_SeverityAsString_guard_3);
    if (BSScript_ErrorLogger_SeverityAsString_guard_3 == -1) {
        BSFixedString_ctor_b0f90(g_strwarning, "warning");
        crt_atexit((void*)sub_1417c0610);
        crt_Init_thread_footer(&BSScript_ErrorLogger_SeverityAsString_guard_3);
    }
    goto b3;
slow4:
    crt_Init_thread_header(&BSScript_ErrorLogger_SeverityAsString_guard_4);
    if (BSScript_ErrorLogger_SeverityAsString_guard_4 == -1) {
        BSFixedString_ctor_b0f90(g_strfatal, "fatal");
        crt_atexit((void*)ReleaseStaticFixedString_AtExit);
        crt_Init_thread_footer(&BSScript_ErrorLogger_SeverityAsString_guard_4);
    }
    goto b4;
}

// sub_14149a3c0  name: BSScript::ErrorLogger::GetCurrentThreadSlotValue  // src: GUESS (confidence: low) (takes recursive spin lock, hashes current thread id, walks bucket chain at self+0x90 for matching ti)
// Recursive-lock guarded per-thread slot lookup: returns the slot value for the current thread id (0 if absent), then releases the guard.
unsigned int BSScript__ErrorLogger::GetCurrentThreadSlotValue() {
    SKD_FN(14149a3c0);
    Struct_14149a3c0_self* self /* src: GUESS (medium) */ = (Struct_14149a3c0_self*)this;
    Release g;  // src: GUESS (low) RAII guard that releases the recursive lock on return
    unsigned int result = 0;  // src: GUESS (high) returned slot value, 0 if not found
    BSAutoLock_BSSpinLock_ctor(&g.p, &self->lock);
    unsigned int tid = GetCurrentThreadId();  // src: GUESS (medium) current thread id, the key being searched
    unsigned hashed;  // src: GUESS (medium) hash of thread id used as bucket index
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hashed, tid);
    Struct_14149a3c0_node* slots = (Struct_14149a3c0_node*)self->slots;  // src: GUESS (medium) bucket array base
    if (slots) {
        unsigned long long idx = (unsigned long long)(self->capacity - 1) & (unsigned long long)hashed;  // src: GUESS (medium) bucket index mask
        Struct_14149a3c0_node* node = &slots[idx];  // src: GUESS (medium) current chain node
        if (node->next != 0) {
            for (;;) {
                if (node->threadID == tid) {
                    result = node->count;
                    break;
                }
                node = (Struct_14149a3c0_node*)node->next;
                if ((char*)node == (char*)self->sentinel) break;
            }
        }
    }
    return result;
}
