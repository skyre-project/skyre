// BSScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript.h
#include "types/BSScript.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SkyrimScript__Profiler.h"
#include "types/BSScript__ISavePatcherInterface.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Logger.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSScript__SimpleAllocMemoryPagePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "skd_ints.h"
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_14149e920.h"
#include <string.h>
#include "types/BSScript__IVirtualMachine.h"
#include "types/Struct_1409bfad0.h"
#include "types/BSScript__Object.h"
#include "types/BGSKeyword.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/_nested.h"
#include "types/BSScript__IFunction.h"
#include "types/Struct_141492010.h"
#include "global_names.h"  // global names

namespace {
// Struct_141496e70_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141496e70_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
extern "C" unsigned long DAT_14369a278;
extern "C" int DAT_14369ac98;
struct BSScript__Internal__VirtualMachine;
struct MemoryManager;
namespace {
// Struct_141496e70_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141496e70_refHolder {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSScript::IVirtualMachine,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_141496e70_refHolder) == 0x8, "Struct_141496e70_refHolder layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned char BSScript_Internal_VirtualMachine_Initialize(BSScript__Internal__VirtualMachine* a);
// 1414b01c0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}
namespace {
struct IAllocatorFunctor {
    void** vptr;
    void* allocator;
};

struct ScrapArray {
    void* unk00;
    char** data;
    unsigned capacity;
    unsigned pad0C;
    unsigned size;
    unsigned pad14;
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void BSFixedString_Release(void* s);
extern "C" void BSScript_ErrorLogger_SeverityAsString(int sev, void* out);
extern "C" void BSScript_Stack_ConvertToStackTrace(void* ctx, void* out);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" __declspec(dllimport) int strncpy_s(char* dst, size_t dstSize, const char* src, size_t count);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t dstSize, const char* src);
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" const char DAT_141b23ec0[];
extern "C" const char* DAT_1420d64d0;
extern "C" const char* DAT_1420d64d8;
extern "C" void* DAT_1433d3818;
extern "C" unsigned long long DAT_1433d3870;
extern "C" int DAT_1433d3878;
extern "C" unsigned long long DAT_1433d3880;
extern "C" int DAT_1433d3888;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {
__forceinline unsigned long long slen(const char* s) {
    unsigned long long i = ~0ull;
    do {
        ++i;
    } while (s[i] != '\0');
    return i;
}

struct TagGuard {
    unsigned* slot;
    unsigned old;
    __forceinline TagGuard(unsigned* p, unsigned v) : slot(p), old(*p) { *p = v; }
    __forceinline ~TagGuard() { *slot = old; }
};

struct FixedStr {
    const char* data;
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};

struct AllocFuncScope {
    IAllocatorFunctor f;
    __forceinline AllocFuncScope(ScrapArray* arr) {
        f.vptr = vtbl_1417efb40;
        f.allocator = arr;
    }
    __forceinline ~AllocFuncScope() {
        f.vptr = vtbl_1417e1408;
    }
};

struct ScrapArrayScope {
    ScrapArray arr;
    __forceinline ScrapArrayScope() {
        arr.unk00 = nullptr;
        arr.data = nullptr;
        arr.capacity = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~ScrapArrayScope() {
        char** p = arr.data;
        if (p) {
            unsigned n = arr.size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    BSFixedString_Release(p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};
}
extern "C" const char* off_1420D64E0;
extern "C" unsigned long long DAT_1433d3890;
extern "C" int DAT_1433d3898;
namespace {
struct StrHolder {
    char* str;
    StrHolder() : str(nullptr) {}
    ~StrHolder() { ((void (*)(char** str))BSFixedString_Release)(&str); }
};

struct TagScope_14149aef0 {
    unsigned* slot;
    unsigned old;
    TagScope_14149aef0() {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = 0x14;
    }
    ~TagScope_14149aef0() {
        *slot = old;
    }
};
}
// sub_1414acfb0: Papyrus VM type descriptor -> display name. *a1 is a type tag: values < 0x10 are simple
// types (0 none, 2 int, 3 float, 4 bool, 5 ... plus 0xc..0xf arrays of the simple types); larger values are a
// class-info pointer (bit 0 set = array-of-class). The name is written into the BSFixedString at a2
// (sub_140eb11e0 = assign from fixed string, sub_140eb1120 = assign from c-string). Returns false only
// for an unrecognised tag.
namespace {
// Struct_1414acfb0_classPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414acfb0_classPtr {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1414acfb0_classPtr) == 0x10, "Struct_1414acfb0_classPtr layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);
extern "C" char DAT_1433d3a40[];
extern "C" char DAT_1433d3a48[];
extern "C" char DAT_1433d3a50[];
extern "C" char DAT_1433d3a58[];
extern "C" char DAT_1433d3a60[];
extern "C" char DAT_1433d3a68[];
extern "C" char DAT_1433d3a70[];
extern "C" char DAT_1433d3a78[];
extern "C" char DAT_1433d3a80[];
extern "C" char DAT_1433d3a88[];
struct BSScript__ObjectTypeInfo;
namespace {
// Struct_1414ad1e0_resolved: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSScript::ObjectTypeInfo, field names from there)
struct Struct_1414ad1e0_resolved {
    unsigned char _pad_0[0x20];
    unsigned int linkedValid;  // 20
};
static_assert(sizeof(Struct_1414ad1e0_resolved) == 0x24, "Struct_1414ad1e0_resolved layout");
}
extern "C" long long DAT_1433d3aa0;
extern "C" long long DAT_1420d65a0;
extern "C" long long DAT_1420d65a8;
extern "C" long long DAT_1420d65b0;
extern "C" long long DAT_1420d65b8;
extern "C" long long DAT_1420d65c0;
extern "C" long long DAT_1420d65c8;
extern "C" long long DAT_1420d65d0;
extern "C" long long DAT_1420d65d8;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(void* out, unsigned long long size, unsigned long long align);
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);
extern "C" void operator_delete_sized(void*, unsigned long long);
extern "C" char DAT_1417c91e0[];
// api-ms-win-crt-string-l1-1-0.dll strncpy_s
typedef int (*sub_100000000000001bd_fn)(char* dst, unsigned long long n, const char* src, unsigned int cnt);
#define sub_100000000000001bd ((sub_100000000000001bd_fn) * (void**)import_strncpy_s)
namespace {
struct StrGuard {
    void* s;
    explicit StrGuard(long long* src) { BSFixedString_ctor_b1040(&s, src); }
    ~StrGuard() { BSFixedString_Release(&s); }
};
}
extern "C" void BSScript_Array_dtor(void* a1) throw(...);
namespace {
struct ReleaseGuard {
    ~ReleaseGuard() {}
};
}
namespace {
// Struct_1409c0d30_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c0d30_src {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1409c0d30_src) == 0x20, "Struct_1409c0d30_src layout");
}
struct BSScript__Object;
namespace {
// Struct_1409d1c20_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d1c20_p {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1409d1c20_p) == 0x10, "Struct_1409d1c20_p layout");
}
namespace {
// Struct_1409d1c20_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409d1c20_key {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_1409d1c20_key) == 0x10, "Struct_1409d1c20_key layout");
}
struct Rec;
struct Variant;
extern "C" void BSScript_Object_Dtor(void* r);
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* param_2);
extern "C" void BSScript_Variable_Cleanup(void* v);
extern "C" void BSScript_Variable_Assign(void* dst, void* src);
namespace {

struct RefStr {
    volatile long rc;
    int pad;
    uint64_t data;
};

struct RefStrGuard {
    RefStr* p;
    __forceinline RefStrGuard() : p(nullptr) {}
    __forceinline ~RefStrGuard() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, 0x38);
        }
    }
};

struct TempVariant {
    unsigned long long v[2];
    __forceinline TempVariant(uint64_t a, uint64_t b) {
        v[0] = a;
        v[1] = b;
    }
    __forceinline ~TempVariant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct ObjGuard {
    long long p;
    __forceinline ObjGuard() : p(0) {}
    __forceinline ~ObjGuard() {
        long long b = p;
        if (b && !BSScript_Object_DecRef((BSScript__Object*)b)) {
            BSScript_Object_Dtor((Rec*)b);
            if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
            MemoryManager_Instance_cbuffer.Deallocate((void*)b, false);
        }
    }
};

}
namespace {
// Struct_140a18520_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a18520_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a18520_entries_2) == 0x10, "Struct_140a18520_entries_2 layout");
}
namespace {
// Struct_140a18520_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a18520_entries {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140a18520_entries) == 0x18, "Struct_140a18520_entries layout");
}
namespace {
// Struct_140a18520_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a18520_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140a18520_self) == 0x28, "Struct_140a18520_self layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_19420(void*, void*);
extern "C" void* sub_141496290(void* dst, const void* src);
extern "C" char* BSScript_PropertyLink_assign(const char* dst, const void* src);
extern "C" void BSScript_PropertyTypeInfo_dtor(void* self);
// 140383dd0
namespace {
struct TmpV5 {
    void* v;
    ~TmpV5() { BSFixedString_Release(&v); }
};
struct TmpV6 {
    char buf[72];
    ~TmpV6() { BSScript_PropertyTypeInfo_dtor(buf); }
};
}

// sub_141496e70  name: BSScript::CreateVirtualMachine  // src: LE_MAP (?CreateVirtualMachine@BSScript@@YA_NAAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAPAVIVMSaveLoadInterface@1@AAPAVIVMDebugInterface@1@AAVErrorLogger@1@AAUIMemoryPagePolicy@1@AAUIObjectHandlePolicy@1@AAVObjectBindPolicy@1@AAVIFreezeQuery@1@AAVIStackCallbackSaveInterface@1@PAVIProfilePolicy@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Resolves a shared-ref object via sub_1414af8d0/sub_1414b01c0, swaps the held ref, and writes out-pointers.
// static
unsigned char BSScript::CreateVirtualMachine(void* refHolder__p, s64* outA /* src: GUESS (medium) */, s64* outB /* src: GUESS (medium) */, SkyrimScript__Logger* logger /* src: GUESS (low) */, BSScript__SimpleAllocMemoryPagePolicy* pagePolicy /* src: GUESS (high) */, SkyrimScript__HandlePolicy* handlePolicy /* src: GUESS (high) */, SkyrimScript__ObjectBindPolicy* bindPolicy /* src: GUESS (high) */, __int64 freezeQuery /* src: GUESS (high) */, __int64 stackCallbacks /* src: GUESS (high) */, SkyrimScript__Profiler* profiler /* src: GUESS (high) */, BSScript__ISavePatcherInterface* savePatcher /* src: GUESS (high) */) {
    SKD_FN(141496e70);
    Struct_141496e70_refHolder* refHolder /* src: GUESS (medium) */ = (Struct_141496e70_refHolder*)refHolder__p;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    TagScope tag((unsigned*)&tls->allocTag, 0x14);  // src: GUESS (low) RAII save/restore of a TLS slot
    unsigned char result = 1;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager allocation of the shared-ref object
    BSScript__Internal__VirtualMachine* sharedAlloc = (BSScript__Internal__VirtualMachine*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x9518, 0, 0);  // src: GUESS (medium)
    BSScript__Internal__VirtualMachine* obj;  // src: GUESS (medium)
    if (sharedAlloc)
        obj = sharedAlloc->VirtualMachine(logger, pagePolicy, handlePolicy, (__int64)bindPolicy, freezeQuery, stackCallbacks, (__int64)profiler, (__int64)savePatcher);
    else
        obj = 0;
    if (obj && BSScript_Internal_VirtualMachine_Initialize(obj)) {
        __int64 oldRef = (long long)refHolder->ptr;  // src: GUESS (medium)
        if ((__int64)obj != oldRef) {
            _InterlockedIncrement((volatile long*)&obj->_refCount);
            refHolder->ptr = obj;
            if (oldRef) {
                if (_InterlockedExchangeAdd((volatile long*)&((Struct_141496e70_unk00*)oldRef)->unk08[0], -1) == 1)
                    ((PolymorphicObject*)oldRef)->DeletingDtor(1);
            }
        }
        *outA = (__int64)&static_cast<BSScript__IVMSaveLoadInterface&>(*obj);
        *outB = (__int64)&static_cast<BSScript__IVMDebugInterface&>(*obj);
    } else {
        result = 0;
        __int64 oldRef = (long long)refHolder->ptr;  // src: GUESS (medium)
        if (oldRef) {
            refHolder->ptr = 0;
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_141496e70_unk00*)oldRef)->unk08[0], -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
        *outA = 0;
        *outB = 0;
        if (obj)
            ((void (*)(void*, int))(*(BSScript__Internal__VirtualMachine_vtbl**)obj)->__vecDelDtor)(obj, 1);
    }
    return result;
}

// sub_14149ab10  name: BSScript::FormatError  // src: LE_MAP (?FormatError@BSScript@@YAXPAVStack@1@PBDW4Severity@ErrorLogger@1@PADI@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_14149ab10 -- format "<sev>: <msg>\nstack:" and append stack frames into caller buffer
// static
void BSScript::FormatError(Struct_14149e920* apStack /* name src: FO4_PDB */, const char* asText /* name src: FO4_PDB */, int aeSeverity /* name src: FO4_PDB */, char* apOut /* name src: FO4_PDB */, unsigned auiStringSize /* name src: FO4_PDB */) {
    SKD_FN(14149ab10);
    if (BSScript_FormatError_9ab10_guard > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_FormatError_9ab10_guard);
        if (BSScript_FormatError_9ab10_guard == -1) {
            BSScript_FormatError_9ab10_static_qword = slen(g_BSScript_FormatError_9ab10_ptr);
            crt_Init_thread_footer(&BSScript_FormatError_9ab10_guard);
        }
    }
    if (BSScript_FormatError_9ab10_guard_2 > boot_tls2a08) {
        crt_Init_thread_header(&BSScript_FormatError_9ab10_guard_2);
        if (BSScript_FormatError_9ab10_guard_2 == -1) {
            g_BSScript_FormatError_9ab10_qword = slen(g_BSScript_FormatError_9ab10_ptr_2);
            crt_Init_thread_footer(&BSScript_FormatError_9ab10_guard_2);
        }
    }
    if (!apOut)
        return;

    TagGuard tag(&core1_tlsAllocTag, 0x14);  // src: GUESS (low) temporary TLS tag while formatting
    FixedStr sevStr;  // src: GUESS (medium) severity label buffer
    BSScript_ErrorLogger_SeverityAsString(aeSeverity, &sevStr.data);

    u64 sevLen = slen(sevStr.data);  // src: GUESS (medium) length of severity label
    u64 minNeed = g_BSScript_FormatError_9ab10_qword + BSScript_FormatError_9ab10_static_qword + sevLen;  // src: GUESS (medium) space for fixed text
    u64 cap = auiStringSize;  // src: GUESS (medium) buffer capacity
    if (cap < minNeed) {
        if (auiStringSize)
            *apOut = '\0';
        return;
    }

    u64 rem = cap - minNeed;  // src: GUESS (medium) room left for message
    unsigned long long msgLen = slen(asText);  // src: GUESS (medium) message length
    char truncBuf[1024];  // src: GUESS (medium) truncated message copy
    const char* msg = asText;  // src: GUESS (medium) message to format
    if (msgLen >= rem) {
        u64 copyLen = 0x3ff;  // src: GUESS (medium) clamped copy length
        if (rem < 0x3ff)
            copyLen = rem;
        strncpy_s(truncBuf, copyLen + 1, asText, copyLen);
        truncBuf[copyLen] = '\0';
        msg = truncBuf;
    }
    crt_sprintf_s_18990(apOut, cap, "%s: %s\nstack:", sevStr.data, msg);

    ScrapArrayScope frames;  // src: GUESS (medium) collected stack frame entries
    if (!apStack) {
        AllocFuncScope fn(&frames.arr);
        unsigned idx = BSTArrayBase_AddUninitialized(&frames.arr.size, &fn.f, frames.arr.capacity, 8u);  // src: GUESS (low) slot index
        if (idx != 0xffffffffu)
            BSFixedString_ctor_b1040(frames.arr.data + idx, &g_strEmptyStack);
    } else {
        BSScript_Stack_ConvertToStackTrace(apStack, &frames.arr);
    }

    unsigned long long curLen = slen(apOut);  // src: GUESS (medium) current output length
    u64 maxLen = cap - BSScript_FormatError_9ab10_static_qword;  // src: GUESS (medium) limit for appended frames
    bool overflow = curLen >= maxLen;  // src: GUESS (medium) true once no more text fits
    unsigned i = 0;  // src: GUESS (medium) frame loop index
    if (frames.arr.size > 0) {
        do {
            if (overflow)
                break;
            curLen += 2;
            overflow = curLen >= maxLen;
            if (!overflow) {
                strcat_s(apOut, cap, Table_BSScript_FormatError_9ab10);
                const char* entry = frames.arr.data[i];  // src: GUESS (medium) current frame text
                curLen += slen(entry);
                overflow = curLen >= maxLen;
                if (!overflow)
                    strcat_s(apOut, cap, entry);
            }
            ++i;
        } while (i < frames.arr.size);
    }
    if (overflow) {
        unsigned long long endLen = slen(apOut);  // src: GUESS (medium) length after frames
        if (endLen < maxLen)
            strcat_s(apOut, cap, g_BSScript_FormatError_9ab10_ptr);
    }
}

// sub_14149aef0  name: BSScript::FormatError  // src: FO4_PDB (?FormatError@BSScript@@YAXPEBD000W4Severity@ErrorLogger@1@PEADI@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Formats a log message with severity string and truncation into Buffer.
// static
void BSScript::FormatError_14149aef0(const char* part1 /* src: GUESS (low) */, const char* part2 /* src: GUESS (low) */, const char* part3 /* src: GUESS (low) */, const char* message /* src: GUESS (medium) */, int severity /* src: GUESS (medium) */, char* Buffer /* src: GUESS (high) */, unsigned int BufferCount /* src: GUESS (high) */) {
    SKD_FN(14149aef0);
    // One-time lazy init of the cached length of the format prefix.
    if (BSScript_FormatError_9aef0_guard > boot_tls2a08) {
        ((void (*)(int* guard))crt_Init_thread_header)(&BSScript_FormatError_9aef0_guard);
        if (BSScript_FormatError_9aef0_guard == -1) {
            BSScript_FormatError_9aef0_static_qword = strlen(off_1420D64E0);
            ((void (*)(int* guard))crt_Init_thread_footer)(&BSScript_FormatError_9aef0_guard);
        }
    }
    if (Buffer) {
        TagScope_14149aef0 tag;  // src: GUESS (low)
        StrHolder sevStr;  // src: GUESS (low)
        BSScript_ErrorLogger_SeverityAsString(severity, &sevStr.str);
        size_t lenSev = strlen(sevStr.str);  // src: GUESS (low)
        size_t len1 = strlen(part1);  // src: GUESS (low)
        size_t len2 = strlen(part2);  // src: GUESS (low)
        size_t len3 = strlen(part3);  // src: GUESS (low)
        size_t baseLen = BSScript_FormatError_9aef0_static_qword + len2 + len1 + lenSev + len3;  // src: GUESS (low)
        size_t cap = BufferCount;  // src: GUESS (medium)
        if (cap < baseLen) {
            if (BufferCount)
                *Buffer = 0;
        } else {
            size_t rem = cap - baseLen;  // src: GUESS (medium)
            size_t len4 = strlen(message);  // src: GUESS (low)
            if (len4 < rem) {
                crt_sprintf_s_18990(Buffer, cap, off_1420D64E0, sevStr.str, message, part1, part2, part3);
            } else {
                // Truncate the message to fit the remaining space.
                size_t copyLen = 0x3FF;  // src: GUESS (medium)
                if (rem < 0x3FF)
                    copyLen = rem;
                char Destination[1024];  // src: GUESS (medium)
                strncpy_s(Destination, copyLen + 1, message, copyLen);
                Destination[copyLen] = 0;
                crt_sprintf_s_18990(Buffer, cap, off_1420D64E0, sevStr.str, Destination, part1, part2, part3);
            }
        }
    }
}

// sub_1414acfb0  name: BSScript::TypeAsString  // src: LE_MAP (?TypeAsString@BSScript@@YA_NABVTypeInfo@1@AAVBSFixedStringCI@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414acfb0: Papyrus VM type descriptor -> display name. *a1 is a type tag: values < 0x10 are simple
// types (0 none, 2 int, 3 float, 4 bool, 5 ... plus 0xc..0xf arrays of the simple types); larger values are a
// class-info pointer (bit 0 set = array-of-class). The name is written into the BSFixedString at a2
// (sub_140eb11e0 = assign from fixed string, sub_140eb1120 = assign from c-string). Returns false only
// for an unrecognised tag.
// static
bool BSScript::TypeAsString(unsigned int* typeTag /* src: GUESS (high) */, u64* outName /* src: GUESS (high) */) {
    SKD_FN(1414acfb0);
    bool ok = true;  // src: GUESS (medium)
    char buf[0x400];  // src: GUESS (medium)
    unsigned rawTag = *typeTag;  // src: GUESS (medium)
    unsigned kind;  // src: GUESS (medium)
    u64 tagBits;  // src: GUESS (medium)
    if (rawTag >= 0x10) {
        bool isClassArray;  // src: GUESS (medium)
        if (rawTag - 0xb > 4) {
            tagBits = *(u64*)typeTag;
            isClassArray = (tagBits & 1) != 0;
        } else {
            tagBits = rawTag;
            isClassArray = true;
        }
        kind = isClassArray ? 0xb : 1;
    } else {
        kind = rawTag;
        tagBits = rawTag;
    }
    switch (kind) {
    case 0:
        BSFixedString_assign_b11e0(outName, g_strNone_4);
        break;
    case 1: {
        // class pointer: must be a valid non-array class-info
        if (rawTag < 0x10 || rawTag - 0xb <= 4)
            goto unknown;
        u64 classInfo = *(u64*)typeTag;  // src: GUESS (medium)
        if ((classInfo & 1) || !classInfo)
            goto unknown;
        BSFixedString_assign_b11e0(outName, (char**)(classInfo + 8));
        break;
    }
    case 2:
        BSFixedString_assign_b11e0(outName, g_strString);
        break;
    case 3:
        BSFixedString_assign_b11e0(outName, g_strInt);
        break;
    case 4:
        BSFixedString_assign_b11e0(outName, g_strFloat);
        break;
    case 5:
        BSFixedString_assign_b11e0(outName, g_strBool);
        break;
    case 0xb:
        if ((unsigned)tagBits - 0xb > 4) {
            if (rawTag < 0x10)
                goto unknown;
            u64 classWord = *(u64*)typeTag;  // src: GUESS (medium)
            if (!(classWord & 1))
                goto unknown;
            u64 classPtr = classWord & ~1ull;  // src: GUESS (medium)
            if (!classPtr)
                goto unknown;
            crt_sprintf_s_18990(buf, 0x400, "%s%s", ((Struct_1414acfb0_classPtr*)classPtr)->unk08, "[]");
            BSFixedString_write(outName, buf);
            break;
        }
        goto unknown;
    case 0xc:
        BSFixedString_assign_b11e0(outName, g_strString_2);
        break;
    case 0xd:
        BSFixedString_assign_b11e0(outName, g_strInt_2);
        break;
    case 0xe:
        BSFixedString_assign_b11e0(outName, g_strFloat_2);
        break;
    case 0xf:
        BSFixedString_assign_b11e0(outName, g_strBool_2);
        break;
    default:
        BSFixedString_assign_b11e0(outName, g_strBadType);
        ok = false;
        break;
    }
    return ok;
unknown:
    BSFixedString_assign_b11e0(outName, g_strBadType);
    return true;
}

// sub_1414ad1e0  name: BSScript::StringAsType  // src: LE_MAP (?StringAsType@BSScript@@YA_NABVBSFixedStringCI@@AAVIVirtualMachine@1@AAVTypeInfo@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 3.1)
// sub_1414ad1e0: resolve a name key (table lookup or "[x]" bracket parse via vtable +0x48), store result in *a3, return success flag.
// static
unsigned char BSScript::StringAsType(s64* nameKey /* src: GUESS (medium) */, BSScript__IVirtualMachine* resolver /* src: GUESS (low) */, s64* outResult /* src: GUESS (medium) */) {
    SKD_FN(1414ad1e0);
    unsigned char success = 1;  // src: GUESS (high)
    long long keyValue = *nameKey;  // src: GUESS (medium)
    if (keyValue == (*(long long*)&g_strNone_4)) {
        *outResult = g_BSScript_StringAsType_qword_9;
    } else if (keyValue == (*(long long*)&g_strString)) {
        *outResult = g_BSScript_StringAsType_qword;
    } else if (keyValue == (*(long long*)&g_strString_2)) {
        *outResult = g_BSScript_StringAsType_qword_2;
    } else if (keyValue == (*(long long*)&g_strInt)) {
        *outResult = g_BSScript_StringAsType_qword_3;
    } else if (keyValue == (*(long long*)&g_strInt_2)) {
        *outResult = g_BSScript_StringAsType_qword_4;
    } else if (keyValue == (*(long long*)&g_strFloat)) {
        *outResult = g_BSScript_StringAsType_qword_5;
    } else if (keyValue == (*(long long*)&g_strFloat_2)) {
        *outResult = g_BSScript_StringAsType_qword_6;
    } else if (keyValue == (*(long long*)&g_strBool)) {
        *outResult = g_BSScript_StringAsType_qword_7;
    } else if (keyValue == (*(long long*)&g_strBool_2)) {
        *outResult = g_BSScript_StringAsType_qword_8;
    } else {
        StrGuard sg((nameKey));
        char* keyStr = (char*)(*nameKey);  // src: GUESS (high)
        u64 keyLen = ~0ULL;  // src: GUESS (high)
        do {
            ++keyLen;
        } while (keyStr[keyLen]);
        unsigned char isBracketed;  // src: GUESS (high)
        u64 bracketIdx = 0;  // src: GUESS (medium)
        if ((unsigned int)keyLen > 2 &&
            (bracketIdx = (unsigned int)(keyLen - 2), keyStr[bracketIdx] == 0x5B) &&
            keyStr[(unsigned int)(keyLen - 1)] == 0x5D) {
            isBracketed = 1;
            char* Destination = 0;
            MemoryManager_AutoScrapBuffer_ctor(&Destination, (unsigned long long)(unsigned int)keyLen, 8);
            sub_100000000000001bd(Destination, bracketIdx + 1, (const char*)(*nameKey), bracketIdx);
            Destination[bracketIdx] = 0;
            BSFixedString_write(&sg.s, Destination);
            MemoryManager_AutoScrapBuffer_dtor(&Destination);
        } else {
            isBracketed = 0;
        }
        // splitlocal_fix: retail stack record rsp+0x20..0x30 {v17 +0x0, v18 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v17[0x0 + 0x10];
        using slf_v17_t0 = long long;
        slf_v17_t0& resultObj = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
        using slf_v17_t1 = volatile long long;
        slf_v17_t1& taggedResult = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x8);  // src: GUESS (medium)
        static_assert(sizeof(slf_v17_t1) <= 0x8, "splitlocal_fix: v18 overruns its retail slot");
        resultObj = 0;
        unsigned char ok = resolver->GetScriptObjectType1(&sg.s, &resultObj);  // src: GUESS (high)
        Struct_1414ad1e0_resolved* resolved = (Struct_1414ad1e0_resolved*)resultObj;  // src: GUESS (medium)
        if (ok && resolved && (resolved->linkedValid & 3) == 3) {
            if (isBracketed) {
                taggedResult = (long long)resolved | 1;
            } else {
                taggedResult = (long long)resolved;
            }
            *outResult = taggedResult;
        } else {
            *outResult = g_BSScript_StringAsType_qword_9;
            success = 0;
        }
        if (resolved && _InterlockedExchangeAdd((volatile long*)resolved, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)resolved);
            ((void (*)(void*, int))operator_delete_sized)(resolved, 0x38);
        }
    }
    return success;  // src: GUESS (low)
}

namespace {
// the one-time memory manager init, run before a block is returned to it; its call is the last statement of this inlined body
inline void EnsureCbufferInit_1409c00e0() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
}

// runs the one-time init when its scope ends
struct InitScope_1409c00e0 {
    ~InitScope_1409c00e0() { EnsureCbufferInit_1409c00e0(); }
};
// what `delete` does with the last reference: the array's destructor, then the block goes back to the memory manager
struct RefBlock_1409c00e0 {
    volatile long references;
    ~RefBlock_1409c00e0() throw(...) { BSScript_Array_dtor((void*)this); }
    static void operator delete(void* block) {
        { InitScope_1409c00e0 init; }
        MemoryManager_Instance_cbuffer.Deallocate(block, false);
    }
};
}

// sub_1409c00e0  name: BSScript::RefCountedRelease  // src: GUESS (confidence: medium) (atomic decrement, free on last ref)
// static
// body: MUDCRAB (unmapped/support/FreeFunction_9c00e0.cpp)
void BSScript::RefCountedRelease(volatile signed __int32** handle /* src: GUESS (medium) */) {
    SKD_FN(1409c00e0);
    RefBlock_1409c00e0* block = (RefBlock_1409c00e0*)*handle;  // src: GUESS (high)
    if (block && _InterlockedExchangeAdd(&block->references, -1) == 1) {
        delete block;
    }
}

// sub_1409c0d30  name: BSScript::CopyTaggedValue  // src: GUESS (confidence: medium) (copies key and type tag, then IncRefs the object slots when tag is 1; sole caller unknown)
// static
volatile long* BSScript::CopyTaggedValue(Struct_1409bfad0* dst /* src: GUESS (medium) */, long long tail /* src: GUESS (low) */, u64* srcKey /* src: GUESS (medium) */, void* src__p) {
    SKD_FN(1409c0d30);
    Struct_1409c0d30_src* src /* src: GUESS (medium) */ = (Struct_1409c0d30_src*)src__p;
    dst->unk00 = *srcKey;
    int kind = *(int*)src;  // src: GUESS (medium)
    dst->unk08 = kind;
    volatile long* refOut = *(volatile long**)&src->unk08;  // src: GUESS (low)
    *(volatile long**)&dst->unk10 = refOut;
    if (kind == 1) {
        BSScript__Object* obj = (BSScript__Object*)(*(char**)&src->unk08);  // src: GUESS (medium)
        if (obj)
            obj->IncRef();  // BSScript::Object::IncRef
        dst->unk18 = src->unk10;
        volatile long* ref1 = *(volatile long**)&src->unk10;  // src: GUESS (low)
        if (ref1)
            _InterlockedIncrement(ref1);
        dst->unk20 = src->unk18;
        refOut = *(volatile long**)&src->unk18;  // src: GUESS (low)
        if (refOut)
            _InterlockedIncrement(refOut);
        *(long long*)&dst->unk28 = tail;
    } else {
        *(long long*)&dst->unk28 = tail;
    }
    return refOut;  // src: GUESS (low)
}

// sub_1409d1c20  name: BSScript::LoadVariant  // src: GUESS (confidence: medium) (reads a typed key and object from a stream, binds it, and fills an out Variant)
// sub_1409d1c20: BSScript variable/object stream loader
// static
uint64_t* BSScript::LoadVariant(uint64_t* out /* src: GUESS (medium) */, BGSKeyword* handle /* src: GUESS (low) */, BSScript__IVirtualMachine* stream /* src: GUESS (low) */) {
    SKD_FN(1409d1c20);
    *out = 0;
    *(uint32_t*)out = 0;
    out[1] = 0;
    if (!handle)
        return out;  // src: GUESS (low)

    Struct_1409d1c20_key* key;  // src: GUESS (low)
    {
        RefStrGuard nameGuard;  // src: GUESS (low)
        bool loaded = stream->GetScriptObjectType2(4, &nameGuard.p);  // src: GUESS (low)
        RefStr* nameStr = nameGuard.p;  // src: GUESS (low)
        if (loaded) {
            uint64_t tmp = 0;  // src: GUESS (low)
            if (nameStr) {
                key = (Struct_1409d1c20_key*)nameStr;
            } else {
                *(uint32_t*)&tmp = 1;
                key = (Struct_1409d1c20_key*)tmp;
            }
        } else {
            uint64_t tmp = 0;  // src: GUESS (low)
            *(uint32_t*)&tmp = 1;
            key = (Struct_1409d1c20_key*)tmp;
        }
    }

    // Keys below 0x10, in 0xB..0xF, or odd are treated as invalid.
    if ((uint32_t)(uint64_t)key < 0x10 || (uint32_t)((uint64_t)key - 0xB) <= 4 || ((uint64_t)key & 1) != 0)
        key = 0;

    ObjGuard objGuard;  // src: GUESS (medium)
    void* subStream = stream->GetObjectHandlePolicy1();  // src: GUESS (low)
    void* buf = (*(void*(__fastcall**)(void*, uint32_t, uint64_t))(*(uint64_t*)subStream + 0x20))(subStream, 4, (uint64_t)handle);  // src: GUESS (low)
    if (!stream->FindBoundObject((uint64_t)buf, (const char*)(key->unk08), &objGuard.p)) {
        if (stream->CreateObject2(&key->unk08, &objGuard.p)) {
            if (!objGuard.p)
                return out;  // src: GUESS (low)

            unsigned long long* subFactory = (unsigned long long*)stream->GetObjectHandlePolicy1();  // src: GUESS (low)
            uint32_t typeId = 0;  // src: GUESS (low)
            {
                RefStrGuard keyGuard;  // src: GUESS (low)
                RefStr* keyStr = nullptr;  // src: GUESS (low)
                RefStr* keyStrTmp = (RefStr*)((Struct_1409d1c20_p*)objGuard.p)->unk08;  // src: GUESS (low)
                if (keyStrTmp) {
                    keyStr = keyStrTmp;
                    _InterlockedIncrement(&keyStrTmp->rc);
                    keyGuard.p = keyStrTmp;
                }
                if (stream->GetTypeIDForScriptObject(&keyStr->data, &typeId)) {
                    void* valBuf = (*(void*(__fastcall**)(void*, uint32_t, uint64_t))(*subFactory + 0x20))(subFactory, 4, (uint64_t)handle);  // src: GUESS (low)
                    if ((*(bool(__fastcall**)(void*, uint32_t, void*))(*subFactory + 0x8))(subFactory, typeId, valBuf) ||
                        valBuf == (*(void*(__fastcall**)(void*))(*subFactory + 0x18))(subFactory)) {
                        BSScript__ObjectBindPolicy* bindTarget = (BSScript__ObjectBindPolicy*)(stream->GetObjectBindPolicy1());  // src: GUESS (low)
                        bindTarget->BindObject(&objGuard.p, valBuf);
                    }
                }
            }
        }
    }

    if (objGuard.p) {
        {
            TempVariant tv(((uint64_t)key), 0);
            BSScript_Variable_Assign(out, tv.v);  // src: GUESS (low)
        }
        BSScript_Variable_FromObject_90830(out, &objGuard.p);  // src: GUESS (low)
    }

    return out;  // src: GUESS (low)
}

// sub_140a13500  name: BSScript::DecRefAndFree  // src: GUESS (confidence: medium) (atomic decrement, destructor call and 0x38-byte free when count hits zero; called from ReleaseData)
// static
// body: MUDCRAB (unmapped/support/Obja13500.cpp)
void BSScript::DecRefAndFree(volatile long* refCount /* src: GUESS (medium) */) {
    SKD_FN(140a13500);
    if (refCount) {
        const long result = _InterlockedExchangeAdd(refCount, -1);
        if (result == 1) {
            // Last reference released: run destructor, then free.
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
            operator_delete_sized((void*)refCount, 0x38);
        }
    }
}

// sub_140a18520  name: BSScript::ClearEntries  // src: GUESS (confidence: medium) (releases per-entry handles at +0x10, frees the array via MemoryManager::Deallocate, zeroes count and)
// Tears down a 0x18-stride entry array at a1+0x20 (per-entry release via sub_140a19420), then releases the array via the MM allocator.
// static
long long BSScript::ClearEntries(void* self__p) {
    SKD_FN(140a18520);
    Struct_140a18520_self* self /* src: GUESS (medium) */ = (Struct_140a18520_self*)self__p;
    s64 ret_value;  // src: GUESS (low) unused return slot
    Struct_140a18520_entries* entries = (Struct_140a18520_entries*)self->unk20;  // src: GUESS (medium) entry array base
    if (entries) {
        unsigned count = self->unk04;  // src: GUESS (medium) entry count
        if (count) {
            do {
                --count;
                // Entries with a live handle at +0x10 are released first.
                if (entries->unk10) {
                    BSTScatterTableKernel_NoOpFunctor_19420(entries, ((Struct_140a18520_entries_2*)entries)->unk08);
                    entries->unk10 = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_140a18520_entries*)self->unk20;
        }
        // One-time init guard for the memory manager.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
    return ret_value;  // src: GUESS (low)
}

// sub_141495340  name: BSScript::SwapEntries  // src: GUESS (confidence: medium) (swaps a BSFixedString at offset 0 and a 72-byte record at offset 8 via temporaries)
// Swaps a BSFixedString (8 bytes at +0) and a 72-byte record (at +8) via temporaries; temps are cleaned up on unwind.
// static
void BSScript::SwapEntries(void** lhs /* src: GUESS (high) */, void** rhs /* src: GUESS (high) */) {
    SKD_FN(141495340);
    TmpV5 tmpPtr;  // src: GUESS (medium)
    TmpV6 tmpBuf;  // src: GUESS (medium)
    BSFixedString_ctor_b1040(&tmpPtr.v, rhs);
    sub_141496290(tmpBuf.buf, rhs + 1);
    BSFixedString_assign_b11e0(rhs, lhs);
    BSScript_PropertyLink_assign((const char*)(rhs + 1), lhs + 1);
    BSFixedString_assign_b11e0(lhs, &tmpPtr.v);
    BSScript_PropertyLink_assign((const char*)(lhs + 1), tmpBuf.buf);
}

// sub_141495500  name: BSScript::ObjectTypeInfo::BinarySearch<BSTSmartPointer<BSScript::IFunction,BSTSmartPointerIntrusiveRefCount> >  // src: FO4_PDB (BSScript::ObjectTypeInfo::BinarySearch<BSTSmartPointer<BSScript::IFunction,BSTSmartPointerIntrusiveRefCount> >, confidence: high; stands at the same place in 4 paired functions; 6 neighbours of the same source file paired; size 0.96; callees same 0, other 0)
// static
void* BSScript::FindEntryByName(Struct_141492010* self /* src: GUESS (low) */, void** entries /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    SKD_FN(141495500);
    void** match = 0;  // src: GUESS (medium) slot of the matching entry, or null
    unsigned int upper = count;  // src: GUESS (medium)
    unsigned int lower = 0;  // src: GUESS (medium)
    if (count) {
        do {
            unsigned int middle = (upper + lower) >> 1;  // src: GUESS (medium)
            BSScript__IFunction* entry = (BSScript__IFunction*)entries[middle];  // src: GUESS (medium)
            // vtable slot at offset 8 yields the entry's name object
            void* entryName = entry->GetName();  // src: GUESS (medium)
            int cmp = _stricmp(name, *(const char**)entryName);  // src: GUESS (medium)
            if (cmp >= 0) {
                if (cmp <= 0)
                    match = &entries[middle];
                else
                    lower = middle + 1;
            } else {
                upper = middle;
            }
        } while (lower < upper && !match);
    }
    return match;  // src: GUESS (low)
}
