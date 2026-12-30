// SkyrimScript__ObjectBindPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__ObjectBindPolicy.h
#include "types/TESForm.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/BSStorage.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include <windows.h>
#include <intrin.h>
#include <new>
#include <stdint.h>
#include <stddef.h>
#include "types/BSMemStorage.h"
#include "types/SkyrimScript__DataFileHandleReaderWriter.h"
#include "types/ScrapHeap.h"
#include "types/SkyrimVM.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "bs_spin_lock.h"
#include "types/Struct_1409bc3f0.h"
#include "types/_enums.h"

namespace {
// Struct_1409bcf60_packed: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1409bcf60_packed {
    unsigned char _pad_0[0x4];
    unsigned short entryCount;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1409bd3b0_srcRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409bd3b0_srcRef {
    unsigned char _pad_0[0x10];
    unsigned int dataSize;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1409bd3b0_src_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409bd3b0_src_el {
    unsigned char _pad_0[0x18];
    unsigned char entries[0x8];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_1409bd3b0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bd3b0_elem {
    unsigned char _pad_0[0x8];
    unsigned char propValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bd3b0_elem) == 0x10, "Struct_1409bd3b0_elem layout");
}

namespace {
// Struct_1409bbec0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bbec0_elem {
    unsigned char _pad_0[0x8];
    void* boundScript;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bbec0_elem) == 0x10, "Struct_1409bbec0_elem layout");
}

namespace {
// Struct_1409bd3b0_val: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1409bd3b0_val {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1409bd3b0_val) == 0x20, "Struct_1409bd3b0_val layout");
}

namespace {
// Struct_1409be250_entryList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409be250_entryList {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409be250_entryList) == 0x20, "Struct_1409be250_entryList layout");
}

namespace {
// Struct_1409bd3b0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bd3b0_src {
    unsigned char _pad_0[0x10];
    unsigned int dataSize;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bd3b0_src) == 0x14, "Struct_1409bd3b0_src layout");
}

namespace {
struct Struct_1409bc830_node;
}

// Opaque_1409bc980_slotRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bc980_slotRef;

// Opaque_1409bce70_unkHolder: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bce70_unkHolder;

// Opaque_1409bd1a0_guard: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bd1a0_guard;

namespace {
// Struct_1409bc830_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bc830_node {
    long long handle;                    // 00  src: GUESS (medium)
    Struct_1409bc830_node* next;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bc830_node) == 0x10, "Struct_1409bc830_node layout");
}

namespace {
// Struct_1409bc980_guardRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bc980_guardRec {
    int owningThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bc980_guardRec) == 0x8, "Struct_1409bc980_guardRec layout");
}

namespace {
// Struct_1409bcba0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bcba0_node {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bcba0_node) == 0x18, "Struct_1409bcba0_node layout");
}

namespace {
// Struct_1409bce70_guardHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bce70_guardHolder {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bce70_guardHolder) == 0x8, "Struct_1409bce70_guardHolder layout");
}

namespace {
// Struct_1409be250_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409be250_ent {
    unsigned char _pad_0[0x8];
    void* scriptName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409be250_ent) == 0x10, "Struct_1409be250_ent layout");
}

// Opaque_1409b3140_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b3140_self;

// Opaque_1409b3640_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409b3640_self;

namespace {
// Struct_1409bcba0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bcba0_list {
    unsigned char _pad_0[0x58];
    void* aliases;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned int count;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_1409bcba0_list) == 0x70, "Struct_1409bcba0_list layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
struct ScrapArray;
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSScript_BoundScript_DecRef(int* self);  // 140630200
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void SkyrimScript_ObjectBindPolicy_InitScriptsImpl(SkyrimScript__ObjectBindPolicy* self, unsigned long long thing, char* a3);  // 1409bd960
namespace {
struct SA {
    void* heap;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
}
extern "C" char BSTScatterTable_Insert_4f8c0(long long param_1, long long* param_2);  // 14014f8c0
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "array_element.h"
struct BSStringPool__Entry;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char sub_1409bbec0(SkyrimScript__ObjectBindPolicy*, long long);
namespace {
struct Guard {
    void* p;
    ~Guard() {
        char* lk = (char*)p;
        if (lk) {
            _mm_lfence();
            if (((clib::BSSpinLock*)lk)->owningThread == (unsigned)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)lk)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)lk)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)lk)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)lk)->lockCount);
                }
            }
        }
    }
};
}
extern "C" unsigned DAT_14369a278;
extern "C" void BSScript_Object_ReleaseHeld(void** pp) noexcept;  // 140383b70
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned char BSScatterTable_Erase(void* table, char* buckets, int hash, void** keyPtr, void** valuePtr);  // 1409bf4c0
extern "C" void ClearRefCountedEntryArray(char* table);  // 1409c0c40
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x18; }
    ~TagScope() { *p = old; }
};
}
extern "C" SkyrimVM* DAT_1421a36e0;  // class: SkyrimVM (te: singleton (methods retail calls on it + heap scan))
extern "C" void sub_1409b5670(char* self, unsigned int val);
namespace {

struct TagScope_1409bcba0 {
    unsigned old;
    __forceinline TagScope_1409bcba0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1409bcba0() {
        core1_tlsAllocTag = old;
    }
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

struct SubPtr1 {
    void* p;
    __forceinline ~SubPtr1() noexcept {
        BSScript_Object_ReleaseHeld(&p);
    }
};

struct SubPtr2 {
    int* p;
    __forceinline ~SubPtr2() {
        BSScript_BoundScript_DecRef(p);
    }
};

struct InnerEntry {
    SubPtr1 s1;
    SubPtr2 s2;
    SubPtr2 s3;
};

struct OptionalEntry {
    uint64_t valid;
    union {
        char raw[24];
        InnerEntry entry;
    };
    __forceinline OptionalEntry() : valid(0) {}
    __forceinline ~OptionalEntry() {
        if ((uint32_t)valid == 1) {
            entry.~InnerEntry();
        }
    }
};

}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTScatterTable_Clear_bf770(char* a, void** out, bool b);  // 1409bf770
namespace {
struct Scope {
    ~Scope() {}
};
}
extern "C" long long BSScript_ObjectBindPolicy_LoadFromBoundInfoBuffer(BSScript__ObjectBindPolicy* a, long long b, SkyrimScript__DataFileHandleReaderWriter* c, BSMemStorage* d);  // 14148a0c0
extern "C" void ReadVersionedUInt64_8ada0(BSMemStorage* a, SkyrimScript__DataFileHandleReaderWriter* b, unsigned short c, long long* d);  // 14148ada0
extern "C" long long sub_1409bdee0(SkyrimScript__ObjectBindPolicy* a, unsigned b, BSMemStorage* c);
extern "C" long long sub_1409be250(SkyrimScript__ObjectBindPolicy* a, unsigned b, BSMemStorage* c, long long d);
extern "C" long long sub_1409be660(SkyrimScript__ObjectBindPolicy* a, unsigned b, BSMemStorage* c);
extern "C" long long sub_1409beb10(SkyrimScript__ObjectBindPolicy* a, unsigned b, BSMemStorage* c);
extern "C" long long sub_1409beea0(SkyrimScript__ObjectBindPolicy* a, unsigned b, BSMemStorage* c);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" long long SkyrimScript_ObjectBindPolicy_ClearAttachedTable(void* p);  // 1409bffc0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420bca24[];
#pragma pack(push, 1)
namespace {
struct Frame {
    char pad0[4];
    unsigned long long f44;
    unsigned int f4c;
    void* f50;
    void* f58;
    unsigned long long f60;
    ~Frame() {}
};
}
#pragma pack(pop)
extern "C" unsigned int BSScript_MergedBoundScript_GetMaxPropertyCount(long long);  // 141498f90
extern "C" char* BSTScatterTable_Initialize(clib::BSTScatterTable* self, unsigned int entryCount);  // 1409bfc70
namespace {
// retail object 0x38 at rsp0-0x40: sub_1409bfc70 writes its +0x8..0x30 part, which is what sub_1409bffc0 finalizes
// (retail rcx = rsp0-0x38 = +0x8)
struct Guard8 {
    alignas(8) char d[0x38];
    Guard8(unsigned int v) { BSTScatterTable_Initialize((clib::BSTScatterTable*)this, v); }
    ~Guard8() {}
};
static_assert(sizeof(Guard8) == 0x38, "retail size");
}
typedef uint64_t u64;
struct Variant;
extern "C" int SkyrimScript_ConvertPropertyFunctor_call(void* visitor, void* key, void* val);  // 1409c02d0
extern "C" void EmptyFunction_c1390(void* a1, void* a2);  // 1409c1390
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
namespace {

struct TagScope_1409bd3b0 {
    unsigned int* ptr;
    unsigned int old;
    __forceinline TagScope_1409bd3b0(unsigned int tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope_1409bd3b0() {
        *ptr = old;
    }
};

struct RefObj {
    volatile long refCount;
    char pad[0x34];
    __forceinline ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((char*)this);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x38);
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline RefPtr(RefObj* o) : p(o) {
        if (o) _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
};

struct TableObj {
    uint64_t vtable;
    uint32_t pad08;
    uint32_t count;
    uint32_t f10;
    uint32_t f14;
    uint64_t f18;
    char* heap;
    char* entries;
};

struct TempTable {
    TableObj t;
    __forceinline TempTable(unsigned int n) {
        BSTScatterTable_Initialize((clib::BSTScatterTable*)&t, n);
    }
    __forceinline ~TempTable() {
        SkyrimScript_ObjectBindPolicy_ClearAttachedTable((char*)&t + 8);
    }
};

struct Visitor {
    uint64_t a2;
    RefPtr obj;
    uint64_t f10;
    uint64_t f18;
    void* table;
    unsigned int result;
    __forceinline Visitor(uint64_t in_a2, RefObj* in_obj, uint64_t in_f10, uint64_t in_f18, void* in_table)
        : a2(in_a2), obj(in_obj), f10(in_f10), f18(in_f18), table(in_table), result(0) {}
};

struct EntryKeyGuard {
    char* entry;
    __forceinline ~EntryKeyGuard() {
        BSFixedString_Release((clib::BSFixedString*)entry);
    }
};

}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" bool BSScript_ObjectBindPolicy_ReadString(BSMemStorage* self, uint64_t* outString);  // 14148aba0
extern "C" void sub_1409b2b40(char* table, unsigned keyA, unsigned keyB, unsigned keyC, void* const* srcA, void* const* srcB);
namespace {
inline void ReadNameInto(char* stream /* src: GUESS (high) */, char** dst /* src: GUESS (high) */) {
    unsigned long long raw = 0;  // src: GUESS (medium) raw read buffer
    BSScript_ObjectBindPolicy_ReadString((BSMemStorage*)stream, &raw);
    char* tmp;  // src: GUESS (medium) converted name
    BSFixedString_ctor_b1040((void**)&tmp, (void* const*)&raw);
    BSFixedString_assign_b11e0(dst, &tmp);
    BSFixedString_Release((clib::BSFixedString*)&tmp);
    BSFixedString_Release((clib::BSFixedString*)&raw);
}
}
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void sub_1409b3140(char* self, unsigned int key, volatile signed __int32** newRef, char** a4, char** a5);
namespace {
// read one BSFixedString via sub_14148aba0 into a temporary, copy it, assign it into dst
inline void ReadNameInto_1409be250(char* stream /* src: GUESS (high) */, char** dst /* src: GUESS (medium) */) {
    unsigned long long raw = 0;
    BSScript_ObjectBindPolicy_ReadString((BSMemStorage*)stream, &raw);
    char* tmp;
    BSFixedString_ctor_b1040((void**)&tmp, (void* const*)&raw);
    BSFixedString_assign_b11e0(dst, &tmp);
    BSFixedString_Release((clib::BSFixedString*)&tmp);
    BSFixedString_Release((clib::BSFixedString*)&raw);
}
}
extern "C" unsigned sub_1409b3640(char* self, unsigned a2, void* a3, void* a4);
extern "C" unsigned sub_1409b37f0(char* self, unsigned a2, void* const* a3, void* const* a4);
extern "C" void sub_1409b3b60(char* a1, unsigned int a2, unsigned int key, void* const* str1Src, void* const* str2Src);
extern "C" void sub_1409b3e00(char* map, unsigned int a2, unsigned int key, void* const* str1Src, void* const* str2Src);
extern "C" unsigned sub_1409b39a0(char* self, unsigned id, int a3, void* a4, void* a5);
namespace {
// Reads one name from the stream and stores the resulting string into *dst.
inline void ReadNameInto_1409be660(char* stream /* src: GUESS (medium) */, char** dst /* src: GUESS (medium) */) {
    unsigned long long raw = 0;  // src: GUESS (medium) raw name word read from stream
    BSScript_ObjectBindPolicy_ReadString((BSMemStorage*)stream, &raw);
    char* tmp;  // src: GUESS (medium) temporary string
    BSFixedString_ctor_b1040((void**)&tmp, (void* const*)&raw);
    BSFixedString_assign_b11e0(dst, &tmp);
    BSFixedString_Release((clib::BSFixedString*)&tmp);
    BSFixedString_Release((clib::BSFixedString*)&raw);
}
}
extern "C" unsigned int sub_1409b48c0(char* self, unsigned a2, void* const* a3, void* const* a4);
extern "C" unsigned int sub_1409b4a70(char* self, unsigned a2, void* const* a3, void* const* a4);
extern "C" unsigned int sub_1409b4c20(char* self, unsigned a2, void* const* a3, void* const* a4);
namespace {

struct TagScope_1409beb10 {
    unsigned old;
    __forceinline TagScope_1409beb10() : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = 0x18;
    }
    __forceinline ~TagScope_1409beb10() {
        core1_tlsAllocTag = old;
    }
};

struct RawStr {
    void* data;
    __forceinline RawStr() : data(0) {}
    __forceinline ~RawStr() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

struct FixedStr {
    void* data;
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline FixedStr(const RawStr& src) {
        BSFixedString_ctor_b1040(&data, &src.data);
    }
    __forceinline FixedStr& operator=(const FixedStr& other) {
        BSFixedString_assign_b11e0((char**)&data, (char**)&other.data);
        return *this;
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)this);
    }
};

__forceinline void ReadStreamString(void* stream, FixedStr& target) {
    RawStr raw;
    BSScript_ObjectBindPolicy_ReadString((BSMemStorage*)stream, (uint64_t*)&raw.data);
    FixedStr tmp(raw);
    target = tmp;
}

}
extern "C" void sub_1409b51f0(char* self, int tableKey, unsigned subKey, void* const* valueA, void* const* valueB);
namespace {
struct TagScope_1409beea0 {
    unsigned* p;
    unsigned old;
    __forceinline TagScope_1409beea0(unsigned tag) {
        unsigned* s = &core1_tlsAllocTag;
        p = s;
        old = *s;
        *s = tag;
    }
    __forceinline ~TagScope_1409beea0() {
        *p = old;
    }
};

struct RawStr_1409beea0 {
    void* p;
    __forceinline RawStr_1409beea0() : p(nullptr) {}
    __forceinline ~RawStr_1409beea0() { BSFixedString_Release((clib::BSFixedString*)&p); }
};

struct Str {
    void* p;
    __forceinline Str(void* const* src) { BSFixedString_ctor_b1040(&p, src); }
    __forceinline ~Str() { BSFixedString_Release((clib::BSFixedString*)&p); }
    __forceinline void assign(Str& o) { BSFixedString_assign_b11e0((char**)&p, (char**)&o.p); }
};
}
extern "C" void BSTHashMap_Clear_4fa20(void* p);  // 14014fa20
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void sub_1409ecbc0(void* p) throw(...);
struct Opaque_1409bfad0_value;
namespace {
struct Rec;
struct IAllocatorFunctor;
struct Struct_1409bd960_scriptList;
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void sub_1409bf350(void* array, void* head, void* tail);
extern "C" void sub_1409bf630(void* self, void* entries, unsigned hash, void* key, void* outVal);
extern "C" char BSScatterTable_Insert_bfad0(clib::BSTScatterTableBody* self, unsigned long long* key, Opaque_1409bfad0_value* value);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSScript_Object_Dtor(Rec* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(char* self);  // 14148ef60
extern "C" void BSScript_IForEachScriptObjectFunctor_dtor(void** a);  // 141496d90
extern "C" void** sub_141498b60(void** a1);
extern "C" unsigned BSScript_MergedBoundScript_GetDiffType(void* self);  // 141498c10
extern "C" unsigned BSScript_MergedBoundScript_GetPropertyCount(void* self);  // 141498c90
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_14198b890[];
namespace {

struct IAllocatorFunctor {
    const void* vtable;
    void* array;
};

struct Text {  // BSFixedString
    void* text = nullptr;
    __forceinline Text() {}
    __forceinline explicit Text(void* const* other) { BSFixedString_ctor_b1040(&text, other); }
    Text(const Text&) = delete;
    __forceinline ~Text() { ((void (*)(void** text))BSFixedString_Release)(&text); }
};

struct ScriptObject {  // BSTSmartPointer<BSScript::Object>
    Rec* object = nullptr;
    __forceinline ~ScriptObject() {
        if (!object || BSScript_Object_DecRef((char*)object)) return;
        BSScript_Object_Dtor(object);
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(object, false);
    }
};

// The objects of one thing whose properties have no values yet, each with its script. Count and capacity both have to begin with 0: sub_1409bf630 copies
// only the count, and with a wrong capacity sub_1409bf350 writes over the first object. Its scripts would then wait for their properties for ever.
struct WaitingObjects {
    unsigned count = 0, capacity = 0;
    void* object;
    int* script;
    int* more;
    __forceinline ~WaitingObjects() {
        if (count != 1) return;  // more than one are on the heap; src: GUESS (medium)
        BSScript_BoundScript_DecRef(more);
        BSScript_BoundScript_DecRef(script);
        BSScript_Object_ReleaseHeld(&object);
    }
};

// Looks through the objects that a thing has already for one of this script.
struct FindScript {
    const void* vtable;
    void* name;
    bool isFound;
    __forceinline explicit FindScript(const Text& script) : vtable(vtbl_14198b890) {
        BSFixedString_ctor_b1040(&name, &script.text);
        isFound = false;
    }
    __forceinline ~FindScript() {
        ((void (*)(void** text))BSFixedString_Release)(&name);
        BSScript_IForEachScriptObjectFunctor_dtor((void**)this);
    }
};

struct SpinLock : spinlock::ScopedUnlock {
    __forceinline explicit SpinLock(clib::BSSpinLock* itsLock) { BSAutoLock_BSSpinLock_ctor((void**)&lock, (volatile unsigned long*)itsLock); }
};
struct MemoryTag {
    unsigned old;
    __forceinline explicit MemoryTag(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~MemoryTag() { core1_tlsAllocTag = old; }
};

struct Script {  // BSScript::MergedBoundScript
    void* unk00;
    void* unk08;
};
struct ScriptList {
    unsigned char _pad_0[8];
    Script* scripts;  // 08
    unsigned char _pad_10[8];
    unsigned count;  // 18
};

struct Handles {
    unsigned long long* items;
    unsigned capacity;
    unsigned _pad_C;
    unsigned size;
};

__forceinline void AddOnce(Handles* handles, unsigned long long handle) {
    for (unsigned i = 0; i < handles->size; ++i)
        if (handles->items[i] == handle) return;
    IAllocatorFunctor allocator = {vtbl_1417e16e8, handles};
    const unsigned index = BSTArrayBase_AddUninitialized(&handles->size, &allocator, handles->capacity, sizeof(handle));
    allocator.vtable = vtbl_1417e1408;
    if (index != 0xFFFFFFFF) handles->items[index] = handle;
}

// Numbers of the script machine for kinds of things: those of forms are the form types. src: COMMONLIB (VMTYPEID)
const unsigned kForm = 0, kAlias = 139, kActiveEffect = 142;

__forceinline void Complain(SkyrimScript__ObjectBindPolicy* self, BSScript__IObjectHandlePolicy* things, unsigned long long handle, const Text& script) {
    const auto isOf = [&](unsigned type) { return things->HandleIsType(type, handle); };
    if (!isOf(FormType::kQuest) && !isOf(FormType::kInfo) && !isOf(FormType::kScene) && !isOf(FormType::kPackage) && !isOf(kAlias) &&
        !isOf(FormType::kReference) && !isOf(kActiveEffect) && !isOf(FormType::kPerk))
        return;
    Text thing;
    things->ConvertHandleToString(handle, &thing.text);
    const int kError = 2;
    char message[0x200];
    crt_sprintf_s_18990(message, sizeof(message), "Unable to bind script %s to %s because their base types do not match", script.text, thing.text);
    self->vm->PostErrorToLogger_3(message, kError);
}

// True when there is something new on the list.
__forceinline bool Bind(
    SkyrimScript__ObjectBindPolicy* self, unsigned long long handle, Script* script, const Text& name, ScriptObject* object, WaitingObjects* waiting) {
    const unsigned propertyCount = BSScript_MergedBoundScript_GetPropertyCount(script);
    if (!self->bindInterface->CreateObject((void*)&name.text, propertyCount, &object->object)) return false;
    self->bindInterface->BindObject(&object->object, handle, true);
    if (self->initializesImmediately) {  // no waiting; src: GUESS (low)
        typedef void (*InitProperties)(void*, unsigned long long, Rec**, Script*);
        ((InitProperties)(*(const BSScript__ObjectBindPolicy_vtbl**)self)->Unk_09)(self, handle, &object->object, script);  // class: GUESS (confidence: medium) (read, not recorded)
        return false;
    }
    sub_1409bf350(waiting, &object->object, script);
    return true;
}

// Remembers a thing that has scripts from a plugin file. src: GUESS (low)
__forceinline void NoteThing(SkyrimScript__ObjectBindPolicy* self, BSScript__IObjectHandlePolicy* things, unsigned long long* handle) {
    struct Entry {
        unsigned long long handle;
        const Entry* next;
    };
    const unsigned kUnk22 = 1 << 22;  // of the form flags
    if (TESForm* const form = (TESForm*)things->GetObjectForHandle(kForm, *handle)) form->formFlags |= kUnk22;
    if (self->boundHandleTrackingStopped) return;
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, *handle);
    const Entry* const entries = (const Entry*)self->boundHandles.entries;
    if (entries) {
        const Entry* entry = &entries[hash & (self->boundHandles.capacity - 1)];
        const void* const end = self->boundHandles.sentinel;
        if (entry->next)
            for (; entry != end; entry = entry->next)
                if (entry->handle == *handle) return;
    }
    MemoryTag tag(0x18);
    BSTScatterTable_Insert_4f8c0((long long)SCATTER_BODY(&self->boundHandles), (long long*)handle);
}

}
namespace {
// Struct_1409bc300_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bc300_entry {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bc300_entry) == 0x8, "Struct_1409bc300_entry layout");
}
// Opaque_1409bc3f0_guardLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bc3f0_guardLock;
struct BSMemStorage;
struct SkyrimScript__DataFileHandleReaderWriter;

// sub_1409bbec0  name: SkyrimScript::ObjectBindPolicy::InitScripts  // src: GUESS (confidence: high) (rebinds the handle, then runs InitScriptsImpl on the collected objects; the InitQueuedObjects functor calls it)
// sub_1409bbec0: under TLS alloc tag 0x18, builds a temporary BSScrapArray of {NiPointer, NiPointer} pairs (16-byte elements):
// sub_14148ae90(a1, a2, 0, &arr) collects them, sub_1409bd960(a1, a2, &arr) consumes them, then both refs of every element are
// released (sub_140630200) and the scrap array is freed. The array is ONE object {heap, data, cap, pad, size}.
void SkyrimScript__ObjectBindPolicy::sub_1409bbec0(char* target /* src: GUESS (low) second argument passed through to the collect and consume calls */) {
    SKD_FN(1409bbec0);
    unsigned savedTlsAllocTag = core1_tlsAllocTag;  // src: GUESS (medium) saved so it can be restored at exit
    core1_tlsAllocTag = 0x18;
    SA arr;  // src: GUESS (medium) temporary scrap array of pair elements
    arr.heap = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    this->RebindHandle((long long)target, 0, &arr);
    SkyrimScript_ObjectBindPolicy_InitScriptsImpl(this, (unsigned long long)target, (char*)&arr);
    Struct_1409bbec0_elem* elem = (Struct_1409bbec0_elem*)arr.data;  // src: GUESS (medium) cursor over the 16-byte pair elements
    if (elem) {
        if (arr.size) {
            u64 remaining = arr.size;  // src: GUESS (medium) elements left to release
            do {
                BSScript_BoundScript_DecRef((int*)elem->boundScript);
                BSScript_BoundScript_DecRef(*(int**)elem);
                ++elem;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate((ScrapArray*)&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    core1_tlsAllocTag = savedTlsAllocTag;
}

// sub_1409bc830  name: SkyrimScript::ObjectBindPolicy::AddBoundInfoImpl  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1 of BSScript::ObjectBindPolicy; the first slot after the destructor in LE; adds a handle to the table of bound handles)
// sub_1409bc830: if a2 is the null id of the service a1->+8->vfn+0x168() (vtable +0x18) or that service accepts it (vtable +0x28),
// registers a2 in the hash set at a1+0xb0 (unless already present / flag a1+0x5a) under the recursive lock a1+0x50 and
// TLS alloc tag 0x18; otherwise tail-calls sub_1409bbec0(a1, a2). Retail leaves a garbage AL on the locked path.
int SkyrimScript__ObjectBindPolicy::RegisterBoundHandle(long long handleId /* src: GUESS (medium) */) {
    SKD_FN(1409bc830);
    long long argId = handleId;  // src: GUESS (low) copy of handleId whose address is passed to sub_14014f8c0
    BSScript__Internal__VirtualMachine* vmObj = (BSScript__Internal__VirtualMachine*)this->vm;  // src: GUESS (medium) IVirtualMachine*
    BSScript__IObjectHandlePolicy* service = (BSScript__IObjectHandlePolicy*)vmObj->GetObjectHandlePolicy1();  // src: GUESS (medium) service object
    if (handleId == (long long)service->EmptyHandle() || service->HasParent(handleId)) {
        {
            Guard g;
            BSAutoLock_BSSpinLock_ctor((void**)&g, (volatile unsigned long*)&this->lock);
            if (!this->boundHandleTrackingStopped) {
                unsigned key[2];
                BSCRC32_CRC_8Bytes(key, handleId);
                char* bucket = (char*)this->boundHandles.entries;  // src: GUESS (low) hash bucket array
                bool found = false;
                if (bucket) {
                    Struct_1409bc830_node* node = ARRAY_ELEMENT(Struct_1409bc830_node, bucket, (key[0] & (this->boundHandles.capacity - 1)));
                    if (node->next) {
                        do {
                            if (node->handle == handleId) {
                                found = true;
                                break;
                            }
                            node = node->next;
                        } while ((char*)node != (char*)this->boundHandles.sentinel);
                    }
                }
                if (!found) {
                    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) saved TLS tag
                    core1_tlsAllocTag = 0x18;
                    BSTScatterTable_Insert_4f8c0((unsigned long long)&this->boundHandles.pad08, &argId);
                    core1_tlsAllocTag = savedTag;
                }
            }
        }
        return 1;
    }
    return ::sub_1409bbec0(this, handleId);
}

// sub_1409bc980  name: SkyrimScript::ObjectBindPolicy::ClearBoundInfoImpl  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x2 of BSScript::ObjectBindPolicy; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409bc980: TLS-tagged lock-guard routine (set tag 0x18, lookup/remove key in array, release guard, restore tag).
void SkyrimScript__ObjectBindPolicy::RemoveHandle(void* handle /* src: GUESS (medium) */) {
    SKD_FN(1409bc980);
    void* guard[2];  // src: GUESS (medium)
    long long keyVal;  // src: GUESS (medium)
    unsigned crcKey;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x40..0x98 {refCount +0x0, heldObjects +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x60];
    using slf_v12_t0 = long long;
    slf_v12_t0& refCount = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: refCount overruns its retail slot");
    using slf_v12_t1 = void* [10];
    slf_v12_t1& heldObjects = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);
    static_assert(sizeof(slf_v12_t1) <= 0x50, "splitlocal_fix: heldObjects overruns its retail slot");
    Opaque_1409bc980_slotRef* slotRef;  // src: GUESS (low)
    unsigned foundIdx;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    Struct_1409bc980_guardRec* guardRec;  // src: GUESS (medium)

    keyVal = (long long)handle;
    guard[1] = (void*)0xFFFFFFFFFFFFFFFEULL;

    // TLS slot holds the per-thread tag; saved here and restored by TagScope
    int* tagPtr = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (high)
    TagScope ts(tagPtr);

    BSScript__IVirtualMachine* obj = this->vm;
    BSScript__IObjectHandlePolicy* owner = (BSScript__IObjectHandlePolicy*)obj->GetObjectHandlePolicy1();  // src: GUESS (low)

    BSAutoLock_BSSpinLock_ctor(guard, (volatile unsigned long*)(&this->lock));

    if (handle != (void*)owner->EmptyHandle() &&
        !owner->HasParent((uint64_t)handle)) {
        refCount = 0;
        BSCRC32_CRC_8Bytes(&crcKey, (unsigned long long)handle);
        slotRef = (Opaque_1409bc980_slotRef*)&refCount;
        if (BSScatterTable_Erase(&this->waitingScripts.pad08, (char*)this->waitingScripts.entries, crcKey, (void**)&keyVal, (void**)&slotRef))
            ClearRefCountedEntryArray((char*)&refCount);
        if ((int)refCount == 1) {
            BSScript_BoundScript_DecRef((int*)heldObjects[2]);
            BSScript_BoundScript_DecRef((int*)heldObjects[1]);
            BSScript_Object_ReleaseHeld(heldObjects);
        }
    }

    // scan the attached-handle array for the key and remove it
    foundIdx = 0xFFFFFFFF;
    count = this->unfilledAliasHandles.size;
    idx = 0;
    if (count) {
        while (foundIdx == 0xFFFFFFFF) {
            if (((void**)(*(char**)&this->unfilledAliasHandles))[idx] == handle)
                foundIdx = idx;
            if (++idx >= count) {
                if (foundIdx == 0xFFFFFFFF)
                    goto LABEL_17;
                break;
            }
        }
        if (count == 1) {
            if (*(void**)&this->unfilledAliasHandles)
                this->unfilledAliasHandles.size = 0;
        } else {
            BSTArrayBase_MoveItems(&this->unfilledAliasHandles.size, *(char**)&this->unfilledAliasHandles, foundIdx, foundIdx + 1, count - foundIdx - 1, 8);
            --*(int*)&this->unfilledAliasHandles.size;
        }
    }
LABEL_17:
    guardRec = (Struct_1409bc980_guardRec*)guard[0];
    if (guardRec && (_mm_lfence(), guardRec->owningThread == (int)GetCurrentThreadId())) {
        if (guardRec->lockCount == 1) {
            guardRec->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&guardRec->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&guardRec->lockCount);
        }
    }
}

// sub_1409bcba0  name: SkyrimScript::ObjectBindPolicy::ClearDiskLoadedBoundInfoImpl  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x3 of BSScript::ObjectBindPolicy; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1409bcba0: removes a node/entry from a manager's scatter table and array under a lock
void SkyrimScript__ObjectBindPolicy::RemoveBinding(unsigned long long key /* src: GUESS (medium) */) {
    SKD_FN(1409bcba0);
    BSScript__IVirtualMachine* vm = this->vm;
    char* registry = (char*)vm->GetObjectHandlePolicy1();  // src: GUESS (low)

    if (((BSScript__IObjectHandlePolicy*)registry)->HandleIsType(0, key)) {
        Struct_1409bcba0_node* node = (Struct_1409bcba0_node*)(char*)((BSScript__IObjectHandlePolicy*)registry)->GetObjectForHandle(0, key);  // src: GUESS (low)
        if (node) {
            sub_1409b5670((char*)&GameVM_pInstance->fragmentSystem, node->formID);
        }
    }

    if (((BSScript__IObjectHandlePolicy*)registry)->HandleIsType(0x4D, key)) {
        Struct_1409bcba0_list* list = (Struct_1409bcba0_list*)(char*)((BSScript__IObjectHandlePolicy*)registry)->GetObjectForHandle(0x4D, key);  // src: GUESS (low)
        if (list) {
            unsigned int count = list->count;  // src: GUESS (medium)
            if (count) {
                unsigned long long* p = (unsigned long long*)list->aliases;
                unsigned long long* end = p + count;  // src: GUESS (medium)
                for (; p != end; ++p) {
                    if (*p) {
                        unsigned long long refKey = (unsigned long long)((BSScript__IObjectHandlePolicy*)registry)->GetHandleForObject(0x8B, (void*)(*p));  // src: GUESS (low)
                        this->RemoveAttachedScript_141489930(refKey);
                    }
                }
            }
        }
    }

    TagScope_1409bcba0 tag(0x18);
    LockGuard guard((volatile unsigned long*)&this->lock);

    unsigned long long root = (unsigned long long)((BSScript__IObjectHandlePolicy*)registry)->EmptyHandle();  // src: GUESS (low)
    if (key != root && !((BSScript__IObjectHandlePolicy*)registry)->HasParent(key)) {
        OptionalEntry opt;
        unsigned int hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, key);
        OptionalEntry* optPtr = &opt;  // src: GUESS (medium)
        if (BSScatterTable_Erase((char*)SCATTER_BODY(&this->waitingScripts), (char*)this->waitingScripts.entries, hash, (void**)&key, (void**)&optPtr)) {
            ClearRefCountedEntryArray((char*)&opt);
        }
    }

    unsigned int idx = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int size = this->unfilledAliasHandles.size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    if (size) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            unsigned long long* data = *(unsigned long long**)&this->unfilledAliasHandles;  // src: GUESS (medium)
            if (data[i] == key)
                idx = i;
            ++i;
        } while (i < size);

        if (idx != 0xFFFFFFFF) {
            if (size == 1) {
                if (*(void**)&this->unfilledAliasHandles)
                    this->unfilledAliasHandles.size = 0;
            } else {
                BSTArrayBase_MoveItems(&this->unfilledAliasHandles.size, *(char**)&this->unfilledAliasHandles, idx, idx + 1, size - idx - 1, 8);
                --this->unfilledAliasHandles.size;
            }
        }
    }
}

// sub_1409bce70  name: SkyrimScript::ObjectBindPolicy::ClearAllBoundInfoImpl  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x4 of BSScript::ObjectBindPolicy; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1409bce70: cloned from sub_1409bc510 (same instruction shape; address references re-pointed by shapeclone.py)
// Save TLS tag word, take guard lock, release owned lock by thread id, restore tag.
unsigned int SkyrimScript__ObjectBindPolicy::Reset() {
    SKD_FN(1409bce70);
    Scope s;
    Opaque_1409bce70_unkHolder* unkHolder;  // src: GUESS (low)
    Struct_1409bce70_guardHolder* guardHolder;  // src: GUESS (medium)
    unsigned int result;  // src: GUESS (medium)
    // per-thread TLS slot holding the current thread's tag word
    unsigned int* tlsTag = (unsigned int*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x768);  // src: GUESS (high)
    unsigned int savedTag = *tlsTag;  // src: GUESS (medium)
    unsigned int restoreTag = savedTag;  // src: GUESS (medium)
    *tlsTag = 0x18;
    BSAutoLock_BSSpinLock_ctor((void**)&guardHolder, (volatile unsigned long*)&this->lock);
    BSTScatterTable_Clear_bf770((char*)SCATTER_BODY(&this->waitingScripts), (void**)&unkHolder, true);
    if (*(void**)&this->unfilledAliasHandles) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->unfilledAliasHandles);
        this->unfilledAliasHandles.size = 0;
    }
    // lock owner record: thread id at +0, recursion count at +4
    Struct_1409bce70_guardHolder* owner = guardHolder;  // src: GUESS (medium)
    if (owner && (_mm_lfence(), result = GetCurrentThreadId(), owner->owningThread == result)) {
        if ((long)owner->lockCount == 1) {
            owner->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&owner->lockCount);
        }
        result = restoreTag;
        *tlsTag = restoreTag;
    } else {
        *tlsTag = savedTag;
    }
    return result;
}

// sub_1409bcf60  name: SkyrimScript::ObjectBindPolicy::ReadExtraInfo  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x7 of BSScript::ObjectBindPolicy; LE has it in the same slot, before the slot where this table gets longer; reads the binding's record)
// sub_1409bcf60: tag-dispatched record handler (M/L/z/O/\ cases) with byte-swap loop.
long long SkyrimScript__ObjectBindPolicy::LoadBindingRecord(void* ctx /* src: GUESS (low) */, unsigned short swapKey /* src: GUESS (low) */, SkyrimScript__DataFileHandleReaderWriter* bindCtx /* src: GUESS (low) */, unsigned char* reader /* src: GUESS (medium) */, long long extra /* src: GUESS (low) */) {
    SKD_FN(1409bcf60);
    void* vmObj = this->vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    long long result = ((long long (*)(void*, int, void*))(*(const BSScript__IObjectHandlePolicy_vtbl**)vmObj)->HandleIsType)(vmObj, 0, ctx);
    if ((unsigned char)result) {
        result = (long long)((BSScript__IObjectHandlePolicy*)vmObj)->GetObjectForHandle(0, (uint64_t)ctx);
        if (result) {
            unsigned formId = ((TESForm*)result)->formID;  // src: GUESS (low)
            result = ((TESForm*)result)->formType;
            long long packed;  // src: GUESS (low)
            unsigned short value16;  // src: GUESS (low)
            TESForm* target;  // src: GUESS (low)
            unsigned char tagByte;  // src: GUESS (low)
            switch ((unsigned char)result) {
            case 'M': {
                // registration records, then a count-prefixed list of (possibly byte-swapped) entries
                BSMemStorage* cursor = (BSMemStorage*)reader;  // src: GUESS (low)
                unsigned char countByte = 0;  // src: GUESS (low)
                if (!((BSStorage*)reader)->Read(1, &tagByte))
                    countByte = tagByte;
                result = sub_1409bdee0(this, formId, cursor);
                if (countByte >= 2u) {
                    unsigned long long swapCount = 0;  // src: GUESS (low)
                    if (!cursor->Read(2, &value16)) {
                        ((Struct_1409bcf60_packed*)(&packed))->entryCount = value16;
                        swapCount = value16;
                        if (cursor->swapBytes != 0) {
                            ((Struct_1409bcf60_packed*)(&packed))->entryCount = _rotr16(((Struct_1409bcf60_packed*)(&packed))->entryCount, 8);
                            swapCount = ((Struct_1409bcf60_packed*)(&packed))->entryCount;
                        }
                    }
                    BSScript__IObjectHandlePolicy* vmHandleObj = (BSScript__IObjectHandlePolicy*)this->vm->GetObjectHandlePolicy1();  // src: GUESS (low)
                    result = vmHandleObj->EmptyHandle();
                    target = (TESForm*)result;
                    if ((unsigned short)swapCount) {
                        do {
                            ReadVersionedUInt64_8ada0(cursor, bindCtx, swapKey, (long long*)&target);
                            result = BSScript_ObjectBindPolicy_LoadFromBoundInfoBuffer(this, (long long)target, bindCtx, cursor);
                            --swapCount;
                        } while (swapCount);
                    }
                }
                break;
            }
            case 'L': {
                // unregister record: reads one byte into the packed tag slot
                BSMemStorage* readerL = (BSMemStorage*)reader;  // src: GUESS (low)
                ((BSStorage*)reader)->Read(1, &packed);
                return sub_1409be250(this, formId, readerL, extra);
            }
            case 'z': {
                BSMemStorage* readerZ = (BSMemStorage*)reader;  // src: GUESS (low)
                ((BSStorage*)reader)->Read(1, (char*)&packed + 1);
                return ::sub_1409be660(this, formId, readerZ);
            }
            case 'O': {
                BSMemStorage* readerO = (BSMemStorage*)reader;  // src: GUESS (low)
                ((BSStorage*)reader)->Read(1, (char*)&packed + 2);
                return ::sub_1409beb10(this, formId, readerO);
            }
            case '\\': {
                BSMemStorage* readerBS = (BSMemStorage*)reader;  // src: GUESS (low)
                ((BSStorage*)reader)->Read(1, (char*)&packed + 3);
                return ::sub_1409beea0(this, formId, readerBS);
            }
            }
        }
    }
    return result;
}

// sub_1409bd1a0  name: ObjectBindPolicy::ReleaseLock  // src: GUESS (confidence: medium) (takes lock at +0x50 via BSAutoLock, releases recursive owner word, returns byte +0x59)
// Releases a recursive owner guard at a1+0x50 if owned by the current thread; returns byte a1+0x59.
unsigned int SkyrimScript__ObjectBindPolicy::ReleaseLock() {
    SKD_FN(1409bd1a0);
    Opaque_1409bd1a0_guard* guard;  // src: GUESS (medium) guard object returned by the lock helper
    BSAutoLock_BSSpinLock_ctor((void**)&guard, (volatile unsigned long*)&this->lock);
    unsigned char flag = this->isSaveLoading;  // src: GUESS (low) byte returned to the caller
    volatile long* ownerWords = (volatile long*)guard;  // src: GUESS (medium) [0]=owner thread id, [1]=recursion count
    if (ownerWords) {
        _mm_lfence();
        if (*ownerWords == (long)GetCurrentThreadId()) {
            if (*(ownerWords + 1) == 1) {
                *ownerWords = 0;
                _mm_mfence();
                _InterlockedCompareExchange(ownerWords + 1, 0, 1);
                return (unsigned int)(unsigned char)(flag);
            }
            _InterlockedDecrement(ownerWords + 1);
        }
    }
    return (unsigned int)(unsigned char)(flag);
}

// sub_1409bd220  name: ObjectBindPolicy::DispatchEvent  // src: GUESS (confidence: medium) (method on the bind policy; vtable dispatch with eventId, then bind interface call with bindArg)
// sub_1409bd220: once-guarded lookup, two vtable dispatches through a scoped frame, then tail teardown via sub_1409bffc0.
long long SkyrimScript__ObjectBindPolicy::DispatchEvent(long long eventId /* src: GUESS (low) */, long long bindArg /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */) {
    SKD_FN(1409bd220);
    Frame guard;  // src: GUESS (medium) scoped frame, destructor runs at teardown
    guard.f44 = 0;
    guard.f4c = 0;
    guard.f50 = g_ObjectBindPolicy_DispatchEvent_data;
    // once-guard: initialise the manager lookup on first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    guard.f58 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    guard.f60 = 0;
    unsigned int argCount = 0;  // src: GUESS (low) written by the first dispatch, passed on to the second
    unsigned long long outValue;  // src: GUESS (low) out-parameter of the first dispatch
    ((void (*)(void*, long long, long long, void*, unsigned int*))(*(const SkyrimScript__ObjectBindPolicy_vtbl**)this)->Unk_0C)(this, eventId, ctx, &outValue, &argCount);
    BSScript__IVMObjectBindInterface* bindIface = this->bindInterface;  // src: GUESS (medium) bind interface object
    ((void (*)(void*, long long, void*, unsigned int))(*(const BSScript__IVMObjectBindInterface_vtbl**)bindIface)->InitObjectProperties)(bindIface, bindArg, &outValue, argCount);
    return SkyrimScript_ObjectBindPolicy_ClearAttachedTable(&guard);
}

// sub_1409bd300  name: SkyrimScript__ObjectBindPolicy::BindObjectToHandle  // src: GUESS (confidence: low) (resolves id, calls virtual Unk_0B, then virtual binds guard to handle, finalizes buffer)
// sub_1409bd300: resolves a 32-bit id, then dispatches two virtual calls and finalizes a 48-byte buffer.
long long SkyrimScript__ObjectBindPolicy::BindObjectToHandle(long long source /* src: GUESS (low) */, long long handle /* src: GUESS (low) */, long long id /* src: GUESS (medium) */) {
    SKD_FN(1409bd300);
    unsigned int resolvedId = BSScript_MergedBoundScript_GetMaxPropertyCount(id);  // src: GUESS (medium)
    Guard8 guard(resolvedId);  // src: GUESS (low)
    unsigned int flags = 0;  // src: GUESS (low)
    ((void (*)(void*, long long, long long, void*, unsigned int*))(*(const SkyrimScript__ObjectBindPolicy_vtbl**)this)->Unk_0B)(this, source, id, &guard, &flags);
    BSScript__IVMObjectBindInterface* obj = this->bindInterface;
    ((void (*)(void*, long long, void*, unsigned int))(*(const BSScript__IVMObjectBindInterface_vtbl**)obj)->InitObjectProperties)(obj, handle, &guard, flags);
    return SkyrimScript_ObjectBindPolicy_ClearAttachedTable(guard.d + 8);  // src: GUESS (low)
}

// sub_1409bd3b0  name: SkyrimScript::ObjectBindPolicy::RebuildAttachedTable  // src: GUESS (confidence: medium) (populates or clears a table from a source container via a visitor)
// Reconstruct sub_1409bd3b0: populate or clear a hash table from a source container via a visitor.
void SkyrimScript__ObjectBindPolicy::RebuildAttachedTable(uint64_t keyArg /* src: GUESS (low) */, uint64_t* srcRef /* src: GUESS (low) */, void* table__p, unsigned int* outResult /* src: GUESS (medium) */) {
    SKD_FN(1409bd3b0);
    TableObj* table /* src: GUESS (medium) */ = (TableObj*)table__p;
    TagScope_1409bd3b0 tag(0x16);
    RefPtr sp;
    BSScript__IVirtualMachine* mgr = this->vm;  // src: GUESS (medium)
    bool ok = mgr->GetScriptObjectType1((void*)(*srcRef + 8), &sp.p);
    if (ok && sp.p) {
        TempTable tmp(((Struct_1409bd3b0_srcRef*)(*srcRef))->dataSize >> 3);  // src: GUESS (medium)
        {
            Visitor vis(keyArg, sp.p, (uint64_t)this->vm, (uint64_t)this->bindInterface, &tmp.t);  // src: GUESS (medium)
            Struct_1409bd3b0_src* src = (Struct_1409bd3b0_src*)*srcRef;  // src: GUESS (medium)
            int status = 1;  // src: GUESS (medium)
            unsigned int total = src->dataSize >> 3;  // src: GUESS (medium)
            unsigned int i = 0;  // src: GUESS (high)
            if (total) {
                do {
                    if (status != 1)
                        break;
                    Struct_1409bd3b0_elem* elem = (Struct_1409bd3b0_elem*)&((Struct_1409bd3b0_src_el*)src)[(uint64_t)i].entries[0];  // src: GUESS (medium)
                    status = SkyrimScript_ConvertPropertyFunctor_call(&vis, elem, &elem->propValue);
                    ++i;
                } while (i < total);
            }
            // swap the freshly built table contents with the caller's table
            uint32_t oldCount = tmp.t.count;  // src: GUESS (medium)
            tmp.t.count = table->count;
            table->count = oldCount;

            uint32_t oldF10 = tmp.t.f10;  // src: GUESS (low)
            tmp.t.f10 = table->f10;
            table->f10 = oldF10;

            uint32_t oldF14 = tmp.t.f14;  // src: GUESS (low)
            tmp.t.f14 = table->f14;
            table->f14 = oldF14;

            u64 oldF18 = tmp.t.f18;  // src: GUESS (low)
            tmp.t.f18 = table->f18;
            table->f18 = oldF18;

            char* oldEntries = tmp.t.entries;  // src: GUESS (medium)
            tmp.t.entries = table->entries;
            table->entries = oldEntries;

            *outResult = vis.result;
        }
    } else {
        // no source: release every live entry and clear the table
        char* entries = table->entries;  // src: GUESS (medium)
        if (entries) {
            uint32_t cnt = table->count;  // src: GUESS (medium)
            if (cnt) {
                Struct_1409bd3b0_val* val = (Struct_1409bd3b0_val*)(entries + 8);  // src: GUESS (medium)
                do {
                    --cnt;
                    if (val->next) {
                        EntryKeyGuard kg{entries};
                        EmptyFunction_c1390(entries, val);
                        val->next = 0;
                        BSScript_Variable_Cleanup((Variant*)val);
                    }
                    entries += 0x20;
                    ++val;
                } while (cnt);
                entries = table->entries;
            }
            ScrapHeap_Deallocate(table->heap, (u64)entries);
            table->entries = nullptr;
        }
        table->count = 0;
        *(uint64_t*)&table->f10 = 0;
        *outResult = 0;
    }
}

// sub_1409bdee0  name: BSScript::Internal::VirtualMachine::LoadRegistrationRecords  // src: GUESS (confidence: low) (reads a u16 count and records from a stream, registers each via sub_1409b2b40 on the VM object)
// sub_1409bdee0: read a counted list of {u32, u32, name, name} records from a script stream and register each with
// the VM object at (char*)DAT_1421a36e0 + 0x488 (sub_1409b2b40). Returns the saved allocation tag.
unsigned long long SkyrimScript__ObjectBindPolicy::LoadRegistrationRecords(unsigned int recordType /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */) {
    SKD_FN(1409bdee0);
    (void)((void*)this);
    unsigned prevTag = core1_tlsAllocTag;  // src: GUESS (high) saved and returned
    core1_tlsAllocTag = 0x18;
    SkyrimVM* vmObj = GameVM_pInstance;  // src: GUESS (medium) VM object base

    unsigned short recordCount = 0;  // src: GUESS (high) element count from stream
    unsigned short rawCount;  // src: GUESS (high) count as read
    if (!stream->Read(2, &rawCount)) {
        recordCount = rawCount;
        if (stream->swapBytes) recordCount = _rotr16(rawCount, 8);  // stream byte-swap flag
    }

    char* name0;  // src: GUESS (medium) shared name
    BSFixedString_ctor_b1040((void**)&name0, (void* const*)InputEvent_QUserEvent_7eed0());
    ReadNameInto((char*)stream, &name0);

    unsigned fieldA = 0;  // src: GUESS (low) first u32 of record
    unsigned fieldB = 0;  // src: GUESS (low) second u32 of record
    char* nameA;  // src: GUESS (medium) per-record name
    BSFixedString_ctor_b1040((void**)&nameA, (void* const*)InputEvent_QUserEvent_7eed0());
    char* nameB;  // src: GUESS (medium) per-record name
    BSFixedString_ctor_b1040((void**)&nameB, (void* const*)InputEvent_QUserEvent_7eed0());

    if (recordCount) {
        u64 remaining = recordCount;  // src: GUESS (medium) loop counter
        do {
            unsigned rawA;  // src: GUESS (medium) raw u32 as read
            if (!stream->Read(4, &rawA)) {
                fieldA = rawA;
                if (stream->swapBytes) fieldA = _byteswap_ulong(rawA);
            }
            unsigned rawB;  // src: GUESS (medium) raw u32 as read
            if (!stream->Read(4, &rawB)) {
                fieldB = rawB;
                if (stream->swapBytes) fieldB = _byteswap_ulong(rawB);
            }
            unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) per-record tag save
            core1_tlsAllocTag = 0x18;
            char skipByte;  // src: GUESS (low) byte read and discarded
            stream->Read(1, &skipByte);
            ReadNameInto((char*)stream, &nameA);
            ReadNameInto((char*)stream, &nameB);
            core1_tlsAllocTag = savedTag;
            sub_1409b2b40((char*)&vmObj->fragmentSystem, recordType, fieldA, fieldB, (void* const*)&nameA, (void* const*)&nameB);
            --remaining;
        } while (remaining);
    }
    BSFixedString_Release((clib::BSFixedString*)&nameB);
    BSFixedString_Release((clib::BSFixedString*)&nameA);
    BSFixedString_Release((clib::BSFixedString*)&name0);
    core1_tlsAllocTag = prevTag;
    return prevTag;  // src: GUESS (low)
}

// sub_1409be250  name: BSScript::Internal::VirtualMachine::LoadUnregisterRecord  // src: GUESS (confidence: low) (reads flags and BSFixedString names from a stream, removes a matching ref-counted list entry, then d)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409be250: read a function-call record (flags byte + BSFixedString names) from a script stream and dispatch it
// to the VM object at (char*)DAT_1421a36e0 + 0x488 (sub_1409b3140), removing the matching entry from a ref-counted array.
void SkyrimScript__ObjectBindPolicy::LoadUnregisterRecord(unsigned int dispatchArg /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */, char* entryList /* src: GUESS (medium) */) {
    SKD_FN(1409be250);
    (void)((void*)this);
    unsigned oldTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x18;
    Opaque_1409b3140_self* vmObj = (Opaque_1409b3140_self*)&GameVM_pInstance->fragmentSystem;  // VM object used for dispatch (src: GUESS (low))

    char recordFlags = 0;  // src: GUESS (medium)
    char flagByte;  // src: GUESS (medium)
    if (!stream->Read(1, &flagByte)) recordFlags = flagByte;

    char* name0;  // src: GUESS (medium)
    BSFixedString_ctor_b1040((void**)&name0, (void* const*)InputEvent_QUserEvent_7eed0());
    ReadNameInto_1409be250((char*)stream, &name0);

    char* name1;  // src: GUESS (low)
    BSFixedString_ctor_b1040((void**)&name1, (void* const*)InputEvent_QUserEvent_7eed0());
    char* name2;  // src: GUESS (low)
    BSFixedString_ctor_b1040((void**)&name2, (void* const*)InputEvent_QUserEvent_7eed0());
    char* name3;  // src: GUESS (low)
    BSFixedString_ctor_b1040((void**)&name3, (void* const*)InputEvent_QUserEvent_7eed0());
    char* name4;  // src: GUESS (low)
    BSFixedString_ctor_b1040((void**)&name4, (void* const*)InputEvent_QUserEvent_7eed0());

    if (recordFlags & 1) {
        unsigned saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x18;
        char kindByte;
        stream->Read(1, &kindByte);
        ReadNameInto_1409be250((char*)stream, &name1);
        ReadNameInto_1409be250((char*)stream, &name2);
        core1_tlsAllocTag = saved;
    }
    if (recordFlags & 2) {
        unsigned saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x18;
        char buffer[8];
        stream->Read(1, buffer);
        ReadNameInto_1409be250((char*)stream, &name3);
        ReadNameInto_1409be250((char*)stream, &name4);
        core1_tlsAllocTag = saved;
    }

    if (name1 != name0) BSFixedString_assign_b11e0(&name2, (char**)GetEmptyUserEvent());
    if (name3 != name0) BSFixedString_assign_b11e0(&name4, (char**)GetEmptyUserEvent());

    unsigned idx = 0;  // src: GUESS (medium)
    unsigned count = ((Struct_1409be250_entryList*)entryList)->count;
    if (count) {
        do {
            Struct_1409be250_ent* ent = (Struct_1409be250_ent*)((char**)(((Struct_1409be250_entryList*)entryList)->entries))[idx];
            if (!ent) break;
            if ((char*)ent->scriptName == name0) break;
            ++idx;
        } while (idx < count);
    }
    volatile signed __int32* found = 0;  // src: GUESS (medium)
    if (idx < count) {
        unsigned long long off = 8ull * idx;
        volatile signed __int32* e = *(volatile signed __int32**)(off + ((Struct_1409be250_entryList*)entryList)->entries);
        if (e) {
            _InterlockedIncrement((volatile long*)e);
            found = e;
            BSScript_BoundScript_DecRef(0);
        }
        if (((Struct_1409be250_entryList*)entryList)->count == 1) {
            int** arr = (int**)((Struct_1409be250_entryList*)entryList)->entries;
            if (arr) {
                BSScript_BoundScript_DecRef(*arr);
                ((Struct_1409be250_entryList*)entryList)->count = 0;
            }
        } else {
            BSScript_BoundScript_DecRef(*(int**)(off + ((Struct_1409be250_entryList*)entryList)->entries));
            BSTArrayBase_MoveItems((char*)&((Struct_1409be250_entryList*)entryList)->count, ((Struct_1409be250_entryList*)entryList)->entries, idx, idx + 1, ((Struct_1409be250_entryList*)entryList)->count - idx - 1, 8);
            --((Struct_1409be250_entryList*)entryList)->count;
        }
    }
    sub_1409b3140((char*)vmObj, dispatchArg, &found, &name2, &name4);  // src: GUESS (low)
    BSScript_BoundScript_DecRef((int*)found);
    BSFixedString_Release((clib::BSFixedString*)&name4);
    BSFixedString_Release((clib::BSFixedString*)&name3);
    BSFixedString_Release((clib::BSFixedString*)&name2);
    BSFixedString_Release((clib::BSFixedString*)&name1);
    BSFixedString_Release((clib::BSFixedString*)&name0);
    core1_tlsAllocTag = oldTag;
}

// sub_1409be660  name: LoadScriptBindings  // src: GUESS (confidence: low) (reads flags, name pairs and a counted typed record list from a stream, then registers each with the )
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409be660: read a flags byte (two optional name-pair records) and a counted list of typed {u8 kind, u32 value,
// name, name} records from a script stream and register them with the VM object at (char*)DAT_1421a36e0 + 0x488.
unsigned long long SkyrimScript__ObjectBindPolicy::sub_1409be660(unsigned int sourceId /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(1409be660);
    (void)((void*)this);
    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium) tag to restore on exit
    core1_tlsAllocTag = 0x18;
    Opaque_1409b3640_self* vm = (Opaque_1409b3640_self*)&GameVM_pInstance->fragmentSystem;  // src: GUESS (medium) VM object

    char flags = 0;  // src: GUESS (high) bit 0: first record, bit 1: second record
    char flagByte;  // src: GUESS (low) raw flags byte
    if (!stream->Read(1, &flagByte)) flags = flagByte;

    char* name0;  // src: GUESS (medium) header name
    BSFixedString_ctor_b1040((void**)&name0, (void* const*)InputEvent_QUserEvent_7eed0());
    ReadNameInto_1409be660((char*)stream, &name0);

    char* nameA;  // src: GUESS (medium) first name of a record pair
    BSFixedString_ctor_b1040((void**)&nameA, (void* const*)InputEvent_QUserEvent_7eed0());
    char* nameB;  // src: GUESS (medium) second name of a record pair
    BSFixedString_ctor_b1040((void**)&nameB, (void* const*)InputEvent_QUserEvent_7eed0());

    if (flags & 1) {
        unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) tag saved around the read
        core1_tlsAllocTag = 0x18;
        char b;  // src: GUESS (low) discarded marker byte
        stream->Read(1, &b);
        ReadNameInto_1409be660((char*)stream, &nameA);
        ReadNameInto_1409be660((char*)stream, &nameB);
        core1_tlsAllocTag = saved;
        sub_1409b3640((char*)vm, sourceId, &nameA, &nameB);
    }
    if (flags & 2) {
        unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) tag saved around the read
        core1_tlsAllocTag = 0x18;
        char b;  // src: GUESS (low) discarded marker byte
        stream->Read(1, &b);
        ReadNameInto_1409be660((char*)stream, &nameA);
        ReadNameInto_1409be660((char*)stream, &nameB);
        core1_tlsAllocTag = saved;
        sub_1409b37f0((char*)vm, sourceId, (void* const*)&nameA, (void* const*)&nameB);
    }

    unsigned short count = 0;  // src: GUESS (medium) number of list records
    unsigned short rawCount;  // src: GUESS (medium) raw 16-bit count
    if (!stream->Read(2, &rawCount)) {
        count = rawCount;
        if (stream->swapBytes) count = _rotr16(rawCount, 8);  // byte-swap when the stream is big-endian
    }
    char kind = 0;  // src: GUESS (medium) record kind, 0/1/2
    unsigned value = 0;  // src: GUESS (medium) record value
    if (count) {
        u64 n = count;  // src: GUESS (low) remaining record count
        do {
            char kb;  // src: GUESS (low) raw kind byte
            if (!stream->Read(1, &kb)) kind = kb;
            unsigned u;  // src: GUESS (low) raw 32-bit value
            if (!stream->Read(4, &u)) {
                value = u;
                if (stream->swapBytes) value = _byteswap_ulong(u);  // byte-swap when the stream is big-endian
            }
            unsigned saved = core1_tlsAllocTag;  // src: GUESS (medium) tag saved around the read
            core1_tlsAllocTag = 0x18;
            char b;  // src: GUESS (low) discarded marker byte
            stream->Read(1, &b);
            ReadNameInto_1409be660((char*)stream, &nameA);
            ReadNameInto_1409be660((char*)stream, &nameB);
            core1_tlsAllocTag = saved;
            if (kind) {
                if (kind == 1)
                    sub_1409b3b60((char*)vm, sourceId, value, (void* const*)&nameA, (void* const*)&nameB);
                else if (kind == 2)
                    sub_1409b3e00((char*)vm, sourceId, value, (void* const*)&nameA, (void* const*)&nameB);
            } else {
                sub_1409b39a0((char*)vm, sourceId, value, &nameA, &nameB);
            }
            --n;
        } while (n);
    }
    BSFixedString_Release((clib::BSFixedString*)&nameB);
    BSFixedString_Release((clib::BSFixedString*)&nameA);
    BSFixedString_Release((clib::BSFixedString*)&name0);
    core1_tlsAllocTag = oldTag;
    return oldTag;
}

// sub_1409beb10  name: BSScript_ReadSlotStringPairs  // src: GUESS (confidence: low) (reads a flag byte then string pairs from stream, dispatches each flagged pair to three handlers with)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409beb10: reads flag byte and string pairs from stream into manager at (char*)DAT_1421a36e0 + 0x488
void SkyrimScript__ObjectBindPolicy::sub_1409beb10(unsigned int slot /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (high) */) {
    SKD_FN(1409beb10);
    (void)((void*)this);
    TagScope_1409beb10 outerTag;  // src: GUESS (medium) RAII tag save/restore

    char* mgr = (char*)&GameVM_pInstance->fragmentSystem;  // src: GUESS (medium) manager at global + 0x488
    unsigned char flags = 0;  // src: GUESS (medium) flag byte read from stream
    unsigned char tmpByte;  // src: GUESS (medium) scratch byte for stream read
    if ((unsigned int)stream->Read(1, &tmpByte) == 0) {
        flags = tmpByte;
    }

    FixedStr leadName((void* const*)InputEvent_QUserEvent_7eed0());  // src: GUESS (low) string temp, first read
    ReadStreamString(stream, leadName);

    FixedStr firstName((void* const*)InputEvent_QUserEvent_7eed0());  // src: GUESS (low) string pair first
    FixedStr secondName((void* const*)InputEvent_QUserEvent_7eed0());  // src: GUESS (low) string pair second

    if (flags & 1) {
        {
            TagScope_1409beb10 innerTag;  // src: GUESS (medium) RAII tag save/restore
            stream->Read(1, &tmpByte);
            ReadStreamString(stream, firstName);
            ReadStreamString(stream, secondName);
        }
        sub_1409b48c0(mgr, slot, &firstName.data, &secondName.data);
    }

    if (flags & 2) {
        {
            TagScope_1409beb10 innerTag;  // src: GUESS (medium) RAII tag save/restore
            stream->Read(1, &tmpByte);
            ReadStreamString(stream, firstName);
            ReadStreamString(stream, secondName);
        }
        sub_1409b4a70(mgr, slot, &firstName.data, &secondName.data);
    }

    if (flags & 4) {
        {
            TagScope_1409beb10 innerTag;  // src: GUESS (medium) RAII tag save/restore
            stream->Read(1, &tmpByte);
            ReadStreamString(stream, firstName);
            ReadStreamString(stream, secondName);
        }
        sub_1409b4c20(mgr, slot, &firstName.data, &secondName.data);
    }
}

// sub_1409beea0  name: BSScript_LoadNameValueEntries  // src: GUESS (confidence: low) (reads a name, a byte-swappable 16-bit count, then per-entry value and name pairs, registering each i)
// sub_1409beea0: stream reader registering entries into global table +0x488
void SkyrimScript__ObjectBindPolicy::sub_1409beea0(int registerArg /* src: GUESS (low) */, BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(1409beea0);
    (void)((void*)this);
    TagScope_1409beea0 outerTag(0x18);
    SkyrimVM* table = GameVM_pInstance;  // src: GUESS (medium)

    Str outName((void* const*)InputEvent_QUserEvent_7eed0());  // src: GUESS (medium)
    {
        RawStr_1409beea0 rawName;  // src: GUESS (medium)
        BSScript_ObjectBindPolicy_ReadString(stream, (uint64_t*)&rawName.p);
        Str tmpName(&rawName.p);  // src: GUESS (medium)
        outName.assign(tmpName);
    }

    Str nameFirst((void* const*)InputEvent_QUserEvent_7eed0());  // src: GUESS (medium)
    Str nameSecond((void* const*)InputEvent_QUserEvent_7eed0());  // src: GUESS (medium)

    unsigned short entryCount = 0;  // src: GUESS (medium)
    volatile unsigned short countTmp = 0;  // src: GUESS (low)
    unsigned short rawEntryCount;  // src: GUESS (medium)
    // 16-bit count, byte-swapped when the stream flag at +0xC is set
    if (!stream->Read(2, &rawEntryCount)) {
        entryCount = rawEntryCount;
        countTmp = rawEntryCount;
        if (stream->swapBytes) {
            unsigned short swapped = _rotr16(countTmp, 8);  // src: GUESS (medium)
            countTmp = swapped;
            entryCount = countTmp;
        }
    }

    unsigned entryValue = 0;  // src: GUESS (medium)
    if (entryCount) {
        u64 remaining = entryCount;  // src: GUESS (medium)
        do {
            unsigned rawValue;  // src: GUESS (medium)
            if (!stream->Read(4, &rawValue)) {
                entryValue = rawValue;
                volatile unsigned valueTmp = rawValue;  // src: GUESS (low)
                if (stream->swapBytes) {
                    valueTmp = _byteswap_ulong(valueTmp);
                    entryValue = valueTmp;
                }
            }
            {
                TagScope_1409beea0 innerTag(0x18);
                char discard;  // src: GUESS (medium)
                stream->Read(1, &discard);
                {
                    RawStr_1409beea0 rawFirst;  // src: GUESS (medium)
                    BSScript_ObjectBindPolicy_ReadString(stream, (uint64_t*)&rawFirst.p);
                    Str firstStr(&rawFirst.p);  // src: GUESS (medium)
                    nameFirst.assign(firstStr);
                }
                {
                    RawStr_1409beea0 rawSecond;  // src: GUESS (medium)
                    BSScript_ObjectBindPolicy_ReadString(stream, (uint64_t*)&rawSecond.p);
                    Str secondStr(&rawSecond.p);  // src: GUESS (medium)
                    nameSecond.assign(secondStr);
                }
            }
            sub_1409b51f0((char*)&table->fragmentSystem, registerArg, entryValue, &nameFirst.p, &nameSecond.p);
            --remaining;
        } while (remaining);
    }
}

namespace {
// the members as the destructor destroys them: the object bind policy of the script machine at +0x00,
// the waiting scripts at +0x68, the array of unfilled alias handles at +0x90, the map of bound handles at +0xB0
struct PolicyBase_1409ed2c0 {
    char unk00[0x68];
    ~PolicyBase_1409ed2c0() { ((BSScript__ObjectBindPolicy*)this)->Teardown(); }
};
struct WaitingScripts_1409ed2c0 {
    char unk00[0x28];
    ~WaitingScripts_1409ed2c0() { sub_1409ecbc0(this); }
};
struct AliasAllocator_1409ed2c0 {
    void* data;                   // 00
    unsigned long long capacity;  // 08
    void Deallocate() { BSTArrayHeapAllocator_Deallocate(&data); }
    ~AliasAllocator_1409ed2c0() { BSTArrayHeapAllocator_dtor(this); }
};
struct AliasSize_1409ed2c0 {
    unsigned int size;  // 00
    ~AliasSize_1409ed2c0() { BSTArrayBase_dtor_e0ca0(this); }
};
struct AliasHandles_1409ed2c0 : AliasAllocator_1409ed2c0, AliasSize_1409ed2c0 {
    ~AliasHandles_1409ed2c0() {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};
struct BoundHandles_1409ed2c0 {
    char unk00[0x28];
    ~BoundHandles_1409ed2c0() { BSTHashMap_Clear_4fa20(this); }
};
struct PolicyMembers_1409ed2c0 : PolicyBase_1409ed2c0 {
    WaitingScripts_1409ed2c0 waitingScripts;    // 68
    AliasHandles_1409ed2c0 unfilledAliasHandles;  // 90
    char unkA8[8];                               // a8
    BoundHandles_1409ed2c0 boundHandles;          // b0: the body of the map
};
}

// body: MUDCRAB (bsscript/ObjectBindPolicy_9ed2c0.cpp)
// sub_1409ed2c0  name: SkyrimScript__ObjectBindPolicy::ReleaseMembers  // src: GUESS (confidence: medium) (sole caller is the scalar deleting destructor sub_1409f0aa0; body releases members then calls Teardown)
// Conditionally releases the +0x90 holder, then runs the member teardown chain and tail-calls sub_141488250.
void SkyrimScript__ObjectBindPolicy::ReleaseMembers() noexcept {
    SKD_FN(1409ed2c0);
    ((PolicyMembers_1409ed2c0*)this)->~PolicyMembers_1409ed2c0();
}

// sub_1409f0aa0  name: SkyrimScript::ObjectBindPolicy::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x0 of BSScript::ObjectBindPolicy; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_1409f0aa0: calls sub_1409ed2c0(p); if (flags & 1) sub_1415a743c(p, 0xd8); returns p
SkyrimScript__ObjectBindPolicy* SkyrimScript__ObjectBindPolicy::Destruct_1409f0aa0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0aa0);
    this->ReleaseMembers();
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(this, 0xd8);
    return this;
}

// sub_1409bd960  name: SkyrimScript::ObjectBindPolicy::InitScriptsImpl  // src: LE_MAP (?InitScriptsImpl@ObjectBindPolicy@SkyrimScript@@AAEX_KABV?$BSScrapArray@V?$BSTSmartPointer@VBoundScript@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched by unique string "Unable to bind script %s to %s because their bas...")
// sub_1409bd960: something of the game (an object, a quest, an alias ..) has scripts: makes an object of the script machine for each that isn't there yet,
// and puts the values of its properties aside, or sets them at once. A script that is made for another kind of thing is refused, with a message.
// locals: src: GUESS (confidence: high) (named from their use)
void SkyrimScript__ObjectBindPolicy::InitScriptsImpl(unsigned long long thing /* src: GUESS (high) */, void* scriptList__p) {
    SKD_FN(1409bd960);
    Struct_1409bd960_scriptList* scriptList /* src: GUESS (medium) */ = (Struct_1409bd960_scriptList*)scriptList__p;
    const ScriptList& scripts = *(const ScriptList*)scriptList;
    unsigned long long handle = thing;
    BSScript__IObjectHandlePolicy* const things = (BSScript__IObjectHandlePolicy*)this->vm->GetObjectHandlePolicy1();
    SpinLock lock(&this->lock);
    WaitingObjects waiting;
    clib::BSTScatterTableBody* const allWaiting = SCATTER_BODY(&this->waitingScripts);
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, handle);
    sub_1409bf630(allWaiting, allWaiting->entries, hash, &handle, &waiting);

    ScriptObject object;
    bool hasScripts = false, isNew = false;
    for (unsigned i = 0; i < scripts.count; ++i) {
        const unsigned kRemoved = 3;  // src: GUESS (medium)
        Script* const script = &scripts.scripts[i];
        if (BSScript_MergedBoundScript_GetDiffType(script) == kRemoved) continue;
        hasScripts = true;
        const Text name(sub_141498b60((void**)script));
        FindScript there(name);
        this->vm->ForEachBoundObject(handle, &there);
        if (there.isFound) continue;
        if (this->bindInterface->TypeCanBeBound((void*)&name.text, handle))
            isNew |= Bind(this, handle, script, name, &object, &waiting);
        else if (things->HandleIsType(kAlias, handle) && !this->initializesImmediately)
            AddOnce((Handles*)&this->unfilledAliasHandles, handle);  // an alias that nothing fills yet; src: GUESS (medium)
        else
            Complain(this, things, handle, name);
    }
    if (hasScripts) NoteThing(this, things, &handle);
    if (isNew) ((char (*)(void*, unsigned long long*, void*, bool*))BSScatterTable_Insert_bfad0)(allWaiting, &handle, &waiting, &isNew);
}

// sub_1409bc300  name: SkyrimScript::ObjectBindPolicy::StartSaveLoad  // src: LE_MAP (?StartSaveLoad@ObjectBindPolicy@SkyrimScript@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.4, 4.6 above the next one)
// Recursive-lock guard release: acquire-fetch via sub_140199fa0, set +0x58 = 0x100, unlock/decrement if owner.
unsigned long SkyrimScript__ObjectBindPolicy::StartSaveLoad() {
    SKD_FN(1409bc300);
    DWORD status;  // src: GUESS (low)
    Struct_1409bc300_entry* owner;  // src: GUESS (medium) — lock-owner entry filled by sub_140199fa0
    status = (DWORD)(unsigned int)((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&owner, &this->lock);  // src: GUESS (low)
    *(unsigned short*)&this->initializesImmediately = 0x100;
    Struct_1409bc300_entry* entry = owner;  // src: GUESS (medium) — +0 owner thread id, +4 recursion count
    if (entry) {
        _mm_lfence();
        status = GetCurrentThreadId();
        if (entry->owningThread == status) {
            if (entry->lockCount == 1) {
                entry->owningThread = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&entry->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&entry->lockCount);
            }
        }
    }
    return status;  // src: GUESS (low)
}

// sub_1409bc3f0  name: SkyrimScript::ObjectBindPolicy::ProcessAllBindings  // src: GUESS (confidence: medium) (takes spinlock at self+0x50, walks 16-byte slots skipping empty values, calls sub_1409bbec0 per entr)
// sub_1409bc3f0: iterate tagged entries under a recursive lock, call sub_1409bbec0 per entry, then release the lock.
unsigned int SkyrimScript__ObjectBindPolicy::ProcessAllBindings() {
    SKD_FN(1409bc3f0);
    try {
        unsigned int ret;  // src: GUESS (low)
        Opaque_1409bc3f0_guardLock* guardLock;  // src: GUESS (medium) -- BSAutoLock output, holds the recursive lock record
        long long* entry;  // src: GUESS (medium) -- cursor over attachedScripts-style table
        long long* end;  // src: GUESS (medium) -- end cursor of the table
        unsigned long long entryEnd;  // src: GUESS (medium) -- end address as an integer
        long long entries;  // src: GUESS (medium) -- table base pointer
        char found;  // src: GUESS (medium) -- set once a populated slot is seen
        s64 value;  // src: GUESS (medium) -- slot value field
        unsigned int* lockRec;  // src: GUESS (medium) -- [0] owner thread id, [1] recursion count, [1+1] refcount

        ret = (unsigned int)(unsigned long long)((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guardLock, &this->lock);  // src: GUESS (low)
        entry = 0;
        entryEnd = 0;
        entries = (long long)this->boundHandles.entries;
        if (entries) {
            entryEnd = entries + 0x10LL * this->boundHandles.capacity;
            found = 0;
            entry = (long long*)entries;
            do {
                if ((unsigned long long)entry >= entryEnd)
                    break;
                value = entry[1];
                if (value)
                    found = 1;
                if (!value)
                    entry += 2;
            } while (!found);
            end = (long long*)(entries + 0x10LL * this->boundHandles.capacity);
        } else {
            end = 0;
        }
        while (entry != end) {
            ret = ((unsigned int (*)(SkyrimScript__ObjectBindPolicy* self, void* arg))::sub_1409bbec0)(this, (void*)*entry);  // src: GUESS (low)
            do
                entry += 2;
            while ((unsigned long long)entry < entryEnd && !entry[1]);
        }
        lockRec = (unsigned int*)guardLock;
        if (lockRec) {
            _mm_lfence();
            ret = GetCurrentThreadId();
            if (lockRec[0] == ret) {
                if (lockRec[1] == 1) {
                    lockRec[0] = 0;
                    _mm_mfence();
                    return _InterlockedCompareExchange((volatile long*)(lockRec + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(lockRec + 1));
                }
            }
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1409be180  name: SkyrimScript::ObjectBindPolicy::ReadAliases  // src: LE_MAP (?ReadAliases@ObjectBindPolicy@SkyrimScript@@AAEXGABUIHandleReaderWriter@BSScript@@ABVBSStorage@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 3.0 above the next one)
// sub_1409be180: read a (optionally byte-swapped) count word via a4's vtable, then loop v8 times calling sub_14148ada0/sub_14148a0c0.
__int64 SkyrimScript__ObjectBindPolicy::ReadAliases(unsigned short flags /* src: GUESS (low) */, SkyrimScript__DataFileHandleReaderWriter* buffer /* src: GUESS (low) */, BSMemStorage* reader /* src: GUESS (medium) */) {
    SKD_FN(1409be180);
    BSScript__ObjectBindPolicy* owner /* src: GUESS (low) */ = (BSScript__ObjectBindPolicy*)this;
    unsigned short word;  // src: GUESS (medium)
    size_t count = 0;  // src: GUESS (medium)
    __int64 key;  // src: GUESS (low)
    __int64 result;  // src: GUESS (low)

    // The reader's flag byte at +0xC says the stored count is big-endian.
    if (!reader->Read(2, &word)) {
        count = word;
        if (((char*)reader)[0xC] != 0)
            count = _rotr16(word, 8);
    }
    // Resolve the owner's secondary object through its vtable (slot 0x168).
    void* source = owner->vm->GetObjectHandlePolicy1();  // src: GUESS (low)
    result = (*(__int64 (**)(void*))(*(char**)source + 0x18))(source);
    key = result;
    if ((unsigned short)count) {
        count = (unsigned short)count;
        do {
            ((bool (*)(BSMemStorage* reader /* src: GUESS (low) */, SkyrimScript__DataFileHandleReaderWriter* buffer /* src: GUESS (low) */, unsigned short flags /* src: GUESS (low) */, void* out /* src: GUESS (low) */))ReadVersionedUInt64_8ada0)(reader, buffer, flags, &key);
            result = ((__int64 (*)(BSScript__ObjectBindPolicy* owner /* src: GUESS (low) */, __int64 key /* src: GUESS (low) */, SkyrimScript__DataFileHandleReaderWriter* buffer /* src: GUESS (low) */, BSMemStorage* reader /* src: GUESS (low) */))BSScript_ObjectBindPolicy_LoadFromBoundInfoBuffer)(owner, key, buffer, reader);
            --count;
        } while (count);
    }
    return result;
}
