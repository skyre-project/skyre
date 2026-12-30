// BSOStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOStream.h
#include "polymorphic_object.h"
#include "types/BSOStream.h"
#include <intrin.h>
#include "types/TOStream.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fe49f0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe49f0_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fe49f0_vtbl) == 0x58, "Struct_140fe49f0_vtbl layout");
}

namespace {
// Struct_140fe4900_handleObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4900_handleObj {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char lockWord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4900_handleObj) == 0x18, "Struct_140fe4900_handleObj layout");
}

namespace {
// Struct_140fe4900_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4900_refObj {
    unsigned char _pad_0[0x10];
    unsigned char lockWord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4900_refObj) == 0x18, "Struct_140fe4900_refObj layout");
}

namespace {
// Struct_140fe4af0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4af0_obj {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4af0_obj) == 0x18, "Struct_140fe4af0_obj layout");
}

namespace {
// Struct_140fe4e90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4e90_refObj {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4e90_refObj) == 0x18, "Struct_140fe4e90_refObj layout");
}

// Opaque_140eceac0_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eceac0_p4;
struct RCObj;
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* context);  // 140eceac0
extern "C" char DAT_141a6d810[];
extern "C" void* vtbl_141a6d810[];
#pragma comment(linker, "/alternatename:vtbl_141a6d810=??_7BSOStream@@6B@")
namespace {

struct LocObj {
    Struct_140fe49f0_vtbl* vtbl;
    long long unk8;
    volatile long flags;
};

struct HandleGuard {
    LocObj* ptr;
    bool active;

    __forceinline HandleGuard(LocObj** src /* src: GUESS (medium) */) {
        LocObj* obj = *src;  // src: GUESS (medium)
        ptr = obj;
        if (obj) {
            long observed = obj->flags;  // src: GUESS (medium)
            long prev;  // src: GUESS (medium)
            do {
                prev = observed;
                observed = _InterlockedCompareExchange(&obj->flags, observed + 0x1000, observed);
            } while (observed != prev);
            obj = ptr;
        }
        if (obj && (obj->flags & 1) != 0) {
            _m_prefetchw(&obj->flags);
            long cur;  // src: GUESS (medium)
            do {
                cur = obj->flags;
            } while (cur != _InterlockedCompareExchange(&obj->flags, cur | 0xA, cur));
            int failed = (*(int (**)(LocObj*))((char*)obj->vtbl + 8))(obj);  // src: GUESS (low)
            obj = ptr;
            active = true;
            if (failed)
                active = false;
        } else {
            active = false;
        }
    }

    __forceinline ~HandleGuard() {
        LocObj* obj = ptr;  // src: GUESS (medium)
        if (obj) {
            long observed = obj->flags;  // src: GUESS (medium)
            long prev;  // src: GUESS (medium)
            long next;  // src: GUESS (medium)
            do {
                prev = observed;
                next = observed - 0x1000;
                observed = _InterlockedCompareExchange(&obj->flags, next, observed);
            } while (observed != prev);
            if ((next & 0xFFFFF000) == 0)
                ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
    }
};

struct StrGuard {
    char* str;
    __forceinline StrGuard() : str(nullptr) {}
    __forceinline ~StrGuard() {
        BSFixedString_Release((clib::BSFixedString*)&str);
    }
};

}
extern "C" long long BSTIOStream_TOStream_BSIOStreamTraits_dtor(void* self);  // 140fe4cc0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140fe4900  name: BSOStream::BSOStream  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSOStream::BSOStream: the constructor with a file name: opens the file at a location for writing and wraps it in a stream)
BSOStream* BSOStream::OpenOStream(const char* name /* src: GUESS (medium) */, Opaque_140eceac0_p4* arg3 /* src: GUESS (low) */) {
    SKD_FN(140fe4900);
    // splitlocal_fix: retail stack record rsp+0x28..0x31 {handle +0x0, flagSet +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x20];  // src: GUESS (low) (stack record: handle, flagSet, stream name)
    using slf_v13_t0 = RCObj*;  // src: GUESS (low)
    slf_v13_t0& handle = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: handle overruns its retail slot");
    using slf_v13_t1 = bool;  // src: GUESS (low)
    slf_v13_t1& flagSet = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);  // src: GUESS (low)
    static_assert(sizeof(slf_v13_t1) <= 0x1, "splitlocal_fix: flagSet overruns its retail slot");
    handle = nullptr;
    flagSet = false;
    // recneighbour: streamName [rsp+0x38] = record +0x10 (retail): sub_140fe4bd0 copies the stream name from name[2]
    // (sub_140eb1040(out + 0x18, name + 2)); as a separate local it copied whatever pointer sat after our record
    char*(&streamName)[2] = *reinterpret_cast<char*(*)[2]>(slf_v13 + 0x8 + 0x10);  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(streamName, name);
    if (!BSResource_OpenFileAtLocation((void*)name, &handle, true, arg3)) {
        Struct_140fe4900_refObj* refObj = (Struct_140fe4900_refObj*)handle;  // src: GUESS (medium)
        _m_prefetchw(&refObj->lockWord);
        long lockWord;  // src: GUESS (medium)
        do {
            lockWord = *(volatile long*)&refObj->lockWord;
        } while (lockWord != _InterlockedCompareExchange((volatile long*)&refObj->lockWord, lockWord | 0xA, lockWord));
        flagSet = (*(unsigned (**)(void*))(*(char**)refObj + 8))(refObj) == 0;
    }
    ((TOStream*)this)->Construct((void**)&handle);
    BSFixedString_Release((clib::BSFixedString*)streamName);
    Struct_140fe4900_handleObj* handleObj = (Struct_140fe4900_handleObj*)handle;  // src: GUESS (medium)
    if (handleObj) {
        long cur = *(volatile long*)&handleObj->lockWord;  // src: GUESS (medium)
        long prev, desired;  // src: GUESS (medium)
        do {
            prev = cur;
            desired = cur - 0x1000;
            cur = _InterlockedCompareExchange((volatile long*)&handleObj->lockWord, desired, cur);
        } while (cur != prev);
        if (((unsigned)desired & 0xFFFFF000u) == 0)
            ((PolymorphicObject*)handleObj)->DeletingDtor(1);
    }
    (*(void**)this) = BSOStream_vftable;  // store BSOStream vtable into out
    return this;
}

// sub_140fe49f0  name: BSOStream::BSOStream  // src: FO4_PDB (??0BSOStream@@QEAA@AEBV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 18.7, gap 15.1)
// sub_140fe49f0: constructs a BSOStream from a smart-pointer handle, acquiring a +0x1000 ref and querying vfunc +0x50
BSOStream* BSOStream::Construct_140fe49f0(void* handle__p) {
    SKD_FN(140fe49f0);
    LocObj** handle /* src: GUESS (medium) */ = (LocObj**)handle__p;
    HandleGuard hg(handle);
    StrGuard sg;
    if (hg.ptr)
        (*(void (**)(LocObj*, char**))(hg.ptr->vtbl)->unk50)(hg.ptr, &sg.str);
    ((TOStream*)this)->Construct((void**)&hg.ptr);  // src: GUESS (low)
    (*(void**)(this)) = vtbl_141a6d810;  // vtable at offset 0 of BSOStream
    return this;  // src: GUESS (low)
}

// sub_140fe4af0  name: BSOStream::~BSOStream  // src: LE_MAP (??1BSOStream@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSOStream dtor: set vtable, release owned object at +8 (CAS bit-clear + virtual slot 2), tail-call base dtor.
long long BSOStream::Destruct() {
    SKD_FN(140fe4af0);
    (*(void**)this) = BSOStream_vftable;
    Struct_140fe4af0_obj* obj = (Struct_140fe4af0_obj*)this->stream;  // src: GUESS (medium) owned object at +8
    if (obj) {
        _m_prefetchw(&obj->refCount);
        long observed;  // src: GUESS (medium) CAS loop value
        // Lock-free clear of bits 1-3 of the refcount-like field at +0x10.
        do {
            observed = *(volatile long*)&obj->refCount;
        } while (observed != _InterlockedCompareExchange((volatile long*)&obj->refCount, observed & 0xFFFFFFF1, observed));
        (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    }
    return BSTIOStream_TOStream_BSIOStreamTraits_dtor(this);
}

// sub_140fe4e90  name: BSOStream::`scalar deleting destructor'  // src: LE_MAP (??_GBSOStream@@UAEPAXI@Z, matched by vtable slot 0x0 of BSOStream)
BSOStream* BSOStream::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fe4e90);
    (*(void**)this) = BSOStream_vftable;
    Struct_140fe4e90_refObj* refObj = (Struct_140fe4e90_refObj*)this->stream;  // src: GUESS (medium) refcounted member at +0x8
    if (refObj) {
        _m_prefetchw(&refObj->refCount);
        long refCount;  // src: GUESS (medium) refcount field at +0x10 of refObj
        // Atomically clear low bits of the refcount field before releasing.
        do {
            refCount = *(volatile long*)&refObj->refCount;
        } while (refCount != _InterlockedCompareExchange((volatile long*)&refObj->refCount, refCount & 0xFFFFFFF1, refCount));
        (*(void (**)(void*))(*(char**)refObj + 0x10))(refObj);
    }
    BSTIOStream_TOStream_BSIOStreamTraits_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
