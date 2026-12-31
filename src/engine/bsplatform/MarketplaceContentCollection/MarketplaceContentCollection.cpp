// MarketplaceContentCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceContentCollection.h
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/MarketplaceContentCollection.h"
#include "types/MarketplaceContent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <memory>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140590c60_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140590c60_entries {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140590c60_entries) == 0x10, "Struct_140590c60_entries layout");
}

namespace {
// Struct_1405900b0_refArr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405900b0_refArr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405900b0_refArr) == 0x10, "Struct_1405900b0_refArr layout");
}

namespace {
// Struct_1405902a0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405902a0_d {
    char* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405902a0_d) == 0x20, "Struct_1405902a0_d layout");
}

// Opaque_1405900b0_oldB0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405900b0_oldB0;

// Opaque_1405900b0_oldC0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405900b0_oldC0;

// Opaque_1405900b0_refArr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405900b0_refArr;

// Opaque_140590930_guardData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140590930_guardData;

// Opaque_140590c60_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140590c60_entry;
extern "C" void MarketplaceContent_ctor_865d0(void* self, long long a2);  // 1405865d0
extern "C" char DAT_1418f17f0[];
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
namespace {
// Drops one reference; runs the vtable destructor and then frees on last release.
__forceinline void relRef(void* obj /* src: GUESS (high) */) {
    if (obj) {
        if (_InterlockedExchangeAdd((volatile long*)((char*)obj + 8), -1) == 1) {
            (*(void (**)(void*))(*(char**)obj))(obj);
            if (_InterlockedExchangeAdd((volatile long*)((char*)obj + 0xC), -1) == 1)
                (*(void (**)(void*))(*(char**)obj + 8))(obj);
        }
    }
}
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void MarketplaceContentCollection_ctor(void* dst, void* src);  // 1415bfca0
extern "C" bool MarketplaceContentCollection_TryActivateContent(void* self);  // 1415be1d0
extern "C" void MarketplaceContentCollection_dtor_bfad0(char* self) noexcept;  // 1415bfad0
extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Tmp17 {
    char d[0x100];
    ~Tmp17() { MarketplaceContentCollection_dtor_bfad0(d); }
};
}
namespace {
struct StrTmp {
    void* p;
    unsigned n;
};
struct ObjGuard {
    char d[264];
    ~ObjGuard() { MarketplaceContentCollection_dtor_bfad0(d); }
};
}
struct PtrVec {
    void** data;
    void* pad;
    void** end;
};
extern "C" long long vector_void_ptr_Emplace_reallocate(PtrVec* v, void* where, unsigned long long* val);  // 14011a950
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned code, void* arg2, unsigned arg3);  // 1415bb460
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
namespace {
struct Buf {
    char d[0x108];
    ~Buf() { MarketplaceContentCollection_dtor_bfad0(d); }
};
}
namespace {
__forceinline void relRef_140590c60(char* obj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1) {
        (*(void (**)(void*))(*(char**)obj))(obj);
        if (_InterlockedExchangeAdd((volatile long*)(obj + 12), -1) == 1)
            (*(void (**)(void*))(*(char**)obj + 8))(obj);
    }
}
}
namespace {
struct PtrVec_1405947e0 {
    void** first;
    void** last;
    void** end;
};
}
extern "C" void* DAT_1431e0138;
extern "C" long long* BSString_Assign_0d190(void* s, const char* str);  // 14010d190
extern "C" void* std_vector_std_string_Emplace_reallocate_0e5e0(void* self, void* where, void* value);  // 14010e5e0
extern "C" void DestroyStringRange(void* first, void* last);  // 14010ea70
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSFixedString_Release(void* a);  // 140eb1100
extern "C" bool BSFixedString_EqualsNoCase(const void* a, const char* b);  // 140eb1280
extern "C" unsigned int sub_141256500(void* a, void* b);
extern "C" unsigned char sub_1412566d0(void* a, void* b);
extern "C" unsigned char sub_1412566f0(void* a, void* b);
namespace {

static __forceinline void std_deallocate(void* ptr, size_t bytes) noexcept {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        void* raw = *((void**)ptr - 1);
        if ((uintptr_t)ptr - (uintptr_t)raw - 8 > 0x1F) {
            ((void (*)())_invalid_parameter_noinfo_noreturn)();
        }
        ptr = raw;
    }
    ((void (*)(void* p, unsigned long long sz))operator_delete_sized)(ptr, bytes);
}

struct StdVecPtr {
    PtrVec_1405947e0 v;
    __forceinline StdVecPtr() noexcept {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~StdVecPtr() noexcept {
        if (v.first) {
            size_t bytes = ((uintptr_t)v.end - (uintptr_t)v.first) & ~(size_t)7;
            std_deallocate(v.first, bytes);
        }
    }
    __forceinline void push_back(void* val) {
        if (v.end == v.last) {
            ((long long (*)(void* v, void* where, void* val))vector_void_ptr_Emplace_reallocate)(&v, v.last, &val);
        } else {
            *v.last = val;
            v.last += 1;
        }
    }
};

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline StdString(const char* s) {
        size = 0;
        res = 0xF;
        buf[0] = 0;
        BSString_Assign_0d190(this, s);
    }
    __forceinline ~StdString() noexcept {
        if (res >= 0x10) {
            std_deallocate(ptr, res + 1);
        }
    }
};

struct StdVecStr {
    StdString* first;
    StdString* last;
    StdString* end;

    __forceinline StdVecStr() noexcept {
        first = nullptr;
        last = nullptr;
        end = nullptr;
    }
    __forceinline ~StdVecStr() noexcept {
        if (first) {
            DestroyStringRange(first, last);
            size_t bytes = ((uintptr_t)end - (uintptr_t)first) & ~(size_t)0x1F;
            std_deallocate(first, bytes);
        }
    }
};

struct BSFixedStr {
    const char* data;
    __forceinline BSFixedStr() noexcept : data(nullptr) {}
    __forceinline ~BSFixedStr() noexcept {
        BSFixedString_Release(&data);
    }
};

struct BSTArrayAlloc {
    void* data;
    void* unk;
    __forceinline BSTArrayAlloc() {
        BSTArrayHeapAllocator_ctor(this);
    }
    __forceinline ~BSTArrayAlloc() noexcept {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct BSTArrayBase {
    uint32_t size;
    __forceinline BSTArrayBase() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~BSTArrayBase() noexcept {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct Entry {
    const char* a;
    const char* b;
    uint64_t c;
};

struct BSTArrayEntry : BSTArrayAlloc, BSTArrayBase {
    __forceinline BSTArrayEntry() : BSTArrayAlloc(), BSTArrayBase() {}
    __forceinline ~BSTArrayEntry() noexcept {
        Entry* p = (Entry*)data;
        if (p) {
            uint32_t n = size;
            if (n) {
                uint64_t cnt = n;
                do {
                    BSFixedString_Release(&p->b);
                    BSFixedString_Release(&p->a);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&data);
            size = 0;
        }
    }
};

}
struct PtrVec_1405ab950 {
    char* b;
    char* e;
    char* c;
};
namespace {
struct VecGuard {
    PtrVec_1405ab950 v;
    ~VecGuard() {
        char* p = v.b;
        if (!p) return;
        char* f = p;
        if (((uintptr_t)(v.c - p) & ~(uintptr_t)7) >= 0x1000) {
            f = *(char**)(p - 8);
            if ((uintptr_t)(p - f - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        ((void (*)(void*))operator_delete_sized)(f);
    }
};
}

// sub_140590080  name: MarketplaceContentCollection::MarketplaceContentCollection  // src: GUESS (confidence: high) (calls base ctor, stores vtable pointer into self, returns this)
// sub_140590080: MarketplaceContentCollection ctor; calls base ctor, sets vtable, returns this.
MarketplaceContentCollection* MarketplaceContentCollection::Construct(long long ctorArg /* src: GUESS (low) */) {
    SKD_FN(140590080);
    MarketplaceContent_ctor_865d0(this, ctorArg);
    (*(void**)this) = MarketplaceContentCollection_vftable;  // vtable pointer at offset 0, set after base ctor
    return this;
}

// sub_1405900b0  name: MarketplaceContentCollection::~MarketplaceContentCollection  // src: GUESS (confidence: high) (resets vtable, releases owned refcounted members, then tail-calls base MarketplaceContent::~Marketpl)
// sub_1405900b0: MarketplaceContentCollection teardown (releases owned refcounted members, tail-calls base dtor)
void MarketplaceContentCollection::Destruct() {
    SKD_FN(1405900b0);
    (*(void**)this) = MarketplaceContentCollection_vftable;
    Opaque_1405900b0_refArr* refArr = (Opaque_1405900b0_refArr*)(*(uint64_t*)this->detailedImages);  // array of {ref, extra} pairs, 0x10 stride (src: GUESS (low))
    if (refArr) {
        unsigned int remaining = this->detailedImageCount;  // element count (src: GUESS (low))
        if (remaining) {
            char* entry = (char*)((Struct_1405900b0_refArr*)refArr)->unk08;  // src: GUESS (low)
            do {
                relRef(*(void**)entry);
                entry += 0x10;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)this->detailedImages);
        this->detailedImageCount = 0;
    }
    this->previewImage = 0;
    Opaque_1405900b0_oldB0* oldB0 = (Opaque_1405900b0_oldB0*)this->previewImageControl;  // src: GUESS (medium)
    this->previewImageControl = 0;
    relRef(oldB0);
    this->coverImage = 0;
    Opaque_1405900b0_oldC0* oldC0 = (Opaque_1405900b0_oldC0*)this->coverImageControl;  // src: GUESS (medium)
    this->coverImageControl = 0;
    relRef(oldC0);
    ((MarketplaceContent*)this)->Destruct();
}

// sub_1405902a0  name: MarketplaceContentCollection::GetString  // src: GUESS (confidence: low) (copies self+0x20 string or default into out-param BSString, reusing or allocating its buffer)
// Copies a string from a1->+0x20 (or default) through a temp into a2 (BSStr), reusing/allocating a2's buffer.
long long MarketplaceContentCollection::GetString(char* dst__p /* src: GUESS (medium) */) {
    clib::BSString* dst = (clib::BSString*)dst__p;
    SKD_FN(1405902a0);
    Tmp17 tmp;  // src: GUESS (medium) temp holding the source string
    struct {
        long long a;
        int b;
    } strObj = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& strData = strObj.a;  // src: GUESS (medium)
    int& strCap = strObj.b;  // src: GUESS (low)
    unsigned count = 0;  // src: GUESS (medium) extra length/capacity needed
    unsigned short cap;  // src: GUESS (medium) capacity at dst+0xA
    unsigned short newLen;  // src: GUESS (medium)
    char* oldBuf;  // src: GUESS (medium)
    char* buf;  // src: GUESS (medium)
    long long bufVal;  // src: GUESS (medium)
    int ok;  // src: GUESS (medium)
    bool isDefault;  // src: GUESS (medium)
    const char* srcStr;  // src: GUESS (medium)

    {
        char* srcPtr = str_Empty_19;  // src: GUESS (medium) default string
        if (this->contentIdText)
            srcPtr = (char*)this->contentIdText;
        BSString_Set_0d710(&strData, srcPtr, 0);
    }
    MarketplaceContentCollection_ctor(tmp.d, &strData);
    if (MarketplaceContentCollection_TryActivateContent(tmp.d)) {
        srcStr = tmp.d;
        if (((Struct_1405902a0_d*)tmp.d)->capacity >= 0x10u)
            srcStr = ((Struct_1405902a0_d*)tmp.d)->text;
        BSString_Set_0d710(dst, srcStr, 0);
        return 0;
    }
    oldBuf = dst->data;
    cap = dst->capacity;
    buf = dst->data;
    bufVal = (long long)dst->data;
    ok = 1;
    if (!cap) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        bufVal = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, 0);
        *(long long*)&dst->data = bufVal;
        cap = bufVal != 0;
        dst->capacity = cap;
        if (!bufVal)
            ok = 0;
        buf = (char*)bufVal;
        if (!ok)
            count = 0xFFFFFFFF;
    }
    if (buf) {
        if (!cap) {
            dst->size = 0;
            goto LABEL_26;
        }
        isDefault = buf == str_Empty_19;
        if (buf > str_Empty_19) {
            if (buf <= str_Empty_19 + count) {
                crt_memmove_s_0c1d0(buf, cap, str_Empty_19, count);
                goto LABEL_22;
            }
            isDefault = buf == str_Empty_19;
        }
        if (!isDefault)
            crt_memcpy_s_0c240(buf, cap, str_Empty_19, count);
        goto LABEL_22;
    }
    return 0;

LABEL_22:
    *(char*)(count + (long long)dst->data) = 0;
    newLen = 0xFFFF;
    if (count <= 0xFFFF)
        newLen = count;
    dst->size = newLen;
    bufVal = (long long)dst->data;

LABEL_26:
    if (oldBuf != (char*)bufVal && oldBuf) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldBuf, 0);
    }
    return 0;
}

// sub_140590480  name: MarketplaceContentCollection::CheckContentEntitlement  // src: GUESS (confidence: low) (builds a string key from unk20 or default, constructs a temp object, returns a flag byte if a predic)
// sub_140590480: reads a string from a1+0x20 (or the default), runs a predicate on a temp object, returns its byte at +0xCB when true.
unsigned int MarketplaceContentCollection::CheckContentEntitlement() {
    SKD_FN(140590480);
    StrTmp tmp;  // src: GUESS (medium)
    const char* src = str_Empty_19;  // src: GUESS (medium)
    if (this->contentIdText)  // unk20 holds an optional key string; default used when null
        src = (const char*)this->contentIdText;
    unsigned char ret = 0;  // src: GUESS (medium)
    tmp.p = 0;
    tmp.n = 0;
    BSString_Set_0d710(&tmp, src, 0);
    ObjGuard guard;  // src: GUESS (medium)
    MarketplaceContentCollection_ctor(guard.d, &tmp);
    if (MarketplaceContentCollection_TryActivateContent(guard.d))  // predicate on the temp object (TryActivateContent)
        ret = guard.d[0x8B];
    return (unsigned int)(unsigned char)(ret);
}

// sub_140590930  name: MarketplaceContentCollection::DispatchContentEvent  // src: GUESS (confidence: medium) (builds a name string from self->unk20, stores flag, then calls DispatchListenerEvent0x3b)
// sub_140590930: build name string into PtrVec, emit node if flag set, release guard buffer.
void MarketplaceContentCollection::DispatchContentEvent(char flag /* src: GUESS (medium) */) {
    SKD_FN(140590930);
    Buf guard;  // src: GUESS (medium)
    PtrVec nameVec;  // src: GUESS (medium)
    const char* name = str_Empty_19;  // src: GUESS (medium)
    const char* str = (const char*)this->contentIdText;  // src: GUESS (medium)
    if (str) name = str;
    nameVec.data = 0;
    *(unsigned*)&nameVec.pad = 0;
    BSString_Set_0d710(&nameVec, name, 0);
    MarketplaceContentCollection_ctor(guard.d, &nameVec);
    // sub_1415be1d0 is MarketplaceContentCollection::TryActivateContent
    if (MarketplaceContentCollection_TryActivateContent(guard.d)) {
        // flag is stored into the guard buffer before it is emitted
        guard.d[0x8a] = flag;
        nameVec.data = 0;
        nameVec.pad = 0;
        nameVec.end = 0;
        Opaque_140590930_guardData* guardData = (Opaque_140590930_guardData*)guard.d;  // src: GUESS (low)
        vector_void_ptr_Emplace_reallocate(&nameVec, 0, (unsigned long long*)&guardData);
        // sub_1415bb460 is BSPlatform::DispatchListenerEvent
        BSPlatform_DispatchListenerEvent(0x3b, &nameVec, 0);
        void* buf = nameVec.data;  // src: GUESS (low)
        if (nameVec.data) {
            u64 count = ((char*)nameVec.end - (char*)nameVec.data) >> 3;  // src: GUESS (low)
            if (count * 8 >= 0x1000) {
                buf = ((void**)nameVec.data)[-1];
                if ((unsigned long long)((char*)nameVec.data - (char*)buf - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*))operator_delete_sized)(buf);
        }
    }
}

namespace {
// the shared pointer array at C8 (16-byte elements, element count at D8): clearing releases every element, then frees the block
struct SharedArray_140590c60 {
    std::shared_ptr<void>* data00;  // 00
    unsigned int cap08;             // 08
    unsigned int unk0C;             // 0C
    unsigned int size10;            // 10
    unsigned int unk14;             // 14

    void Clear() {
        if (auto* elem = data00) {
            const unsigned int count = size10;
            for (unsigned int i = 0; i < count; ++i)
                elem[i].~shared_ptr<void>();
            BSTArrayHeapAllocator_Deallocate((void**)this);
            size10 = 0;
        }
    }
};

// the two shared pointers at A8 and B8
struct SharedPtrPair_140590c60 {
    std::shared_ptr<void> ptrA8;  // A8
    std::shared_ptr<void> ptrB8;  // B8
};
}

// sub_140590c60  name: MarketplaceContentCollection::~MarketplaceContentCollection  // src: GUESS (confidence: high) (resets vtable, releases refcounted entry array, calls base dtor sub_140586790, frees self when flag )
// body: MUDCRAB (unmapped/support/Derived_590c60.cpp)
MarketplaceContentCollection* MarketplaceContentCollection::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) noexcept {
    SKD_FN(140590c60);
    (*(void**)this) = MarketplaceContentCollection_vftable;
    ((SharedArray_140590c60*)&this->detailedImages)->Clear();
    SharedPtrPair_140590c60* ptrs = (SharedPtrPair_140590c60*)&this->previewImage;
    ptrs->ptrA8.reset();
    ptrs->ptrB8.reset();
    ((MarketplaceContent*)this)->Destruct();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0xf8);
    return this;
}

// sub_1405947e0  name: MarketplaceContentCollection::EnumerateContentNames  // src: GUESS (confidence: medium) (queries an entry list from the singleton, filters two names, collects the rest, dispatches event 0x2)
// sub_1405947e0: queries list from singleton 0x1431e0138, filters out two names, and dispatches notification 0x24
// static
void MarketplaceContentCollection::EnumerateContentNames() {
    SKD_FN(1405947e0);
    StdVecPtr outerVec;
    BSTArrayEntry arr;
    int err = sub_141256500(g_pBSPlatform_BSBethesdaPlatform, &arr);
    BSFixedStr str1;
    sub_1412566f0(g_pBSPlatform_BSBethesdaPlatform, &str1);
    BSFixedStr str2;
    sub_1412566d0(g_pBSPlatform_BSBethesdaPlatform, &str2);

    if (!err) {
        StdVecStr strVec;
        uint32_t count = arr.size;
        if (count) {
            Entry* cur = (Entry*)arr.data;
            Entry* end = cur + count;
            for (; cur != end; ++cur) {
                if (!BSFixedString_EqualsNoCase(&cur->a, str2.data) && !BSFixedString_EqualsNoCase(&cur->a, str1.data)) {
                    StdString tmp(cur->b);
                    StdString* dst = strVec.last;
                    if (strVec.end == dst) {
                        std_vector_std_string_Emplace_reallocate_0e5e0(&strVec, dst, &tmp);
                    } else {
                        *(__m128i*)dst = _mm_loadu_si128((const __m128i*)&tmp);
                        *((__m128i*)dst + 1) = _mm_loadu_si128((const __m128i*)&tmp + 1);
                        tmp.res = 0xF;
                        tmp.buf[0] = 0;
                        strVec.last = dst + 1;
                    }
                }
            }
        }
        outerVec.push_back(&strVec);
        // BSPlatform::DispatchListenerEvent(0x24, list, 0)
        ((void (*)(unsigned int code, void* arg2, unsigned int arg3))BSPlatform_DispatchListenerEvent)(0x24, &outerVec, 0);
    } else {
        // BSPlatform::DispatchListenerEvent(0x24, list, -8): error path
        ((void (*)(unsigned int code, void* arg2, unsigned int arg3))BSPlatform_DispatchListenerEvent)(0x24, &outerVec, 0xFFFFFFF8u);
    }
}

// sub_1405ab950  name: MarketplaceContentCollection::CheckFreeDiskSpace  // src: GUESS (confidence: medium) (queries GetDiskFreeSpaceExA, builds a value vector, then dispatches event 0x41 to listeners)
// Gets disk free/total space, appends values to a pointer vector, calls sub_1415bb460(0x41,...), then frees the buffer.
// static
void MarketplaceContentCollection::CheckFreeDiskSpace() {
    SKD_FN(1405ab950);
    ULARGE_INTEGER freeAvail, total, totalFree;
    GetDiskFreeSpaceExA(nullptr, &freeAvail, &total, &totalFree);
    u64 freeBytes = freeAvail.QuadPart;  // src: GUESS (medium)
    u64 freeBytesAppend = freeAvail.QuadPart;  // src: GUESS (medium)
    u64 totalBytes = total.QuadPart;  // src: GUESS (medium)
    VecGuard g;
    g.v.b = 0;
    g.v.e = 0;
    g.v.c = 0;
    ((long long (*)(void* v, void* where, void* val))vector_void_ptr_Emplace_reallocate)(&g.v, nullptr, &totalBytes);
    if (g.v.c == g.v.e) {
        ((long long (*)(void* v, void* where, void* val))vector_void_ptr_Emplace_reallocate)(&g.v, g.v.e, &freeBytesAppend);
    } else {
        *(unsigned long long*)g.v.e = freeBytes;
        g.v.e += 8;
    }
    ((void (*)(unsigned int code, void* arg2, unsigned int arg3))BSPlatform_DispatchListenerEvent)(0x41, &g.v, 0);
}
