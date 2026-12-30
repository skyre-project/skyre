// BSIStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIStream.h
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include "types/BSResource__ArchiveStream.h"
#include "types/BSResource__Stream.h"
#include "types/TIStream.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSIStream.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fe47a0_obj_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fe47a0_obj_b {
    unsigned char _pad_0[0x10];
    long long flags;  // 10  src: GUESS (low) (field of BSResource__Stream)
};
}

namespace {
// Struct_140fe47a0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe47a0_obj {
    unsigned char _pad_0[0x10];
    unsigned int flags;  // 10  src: GUESS (low) (field of BSResource__Stream)
};
static_assert(sizeof(Struct_140fe47a0_obj) == 0x14, "Struct_140fe47a0_obj layout");
}

namespace {
// Struct_140fe4e10_owned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4e10_owned {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4e10_owned) == 0x18, "Struct_140fe4e10_owned layout");
}

// Opaque_140eceac0_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eceac0_p4;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, void** pout, bool flag, void* context);  // 140eceac0
extern "C" char DAT_141a6d7f0[];
namespace {
// retail frame: ONE record {stream [rsp+0x28], flag byte [rsp+0x30], BSFixedString name [rsp+0x38]}, handed to
// sub_140fe4b50 as &[rsp+0x28] (it reads the flag at +8 and copies the string at +0x10). With the string as a separate
// local the callee copied a "BSFixedString" from whatever followed the pair on the stack (stray +1 / -1 at
// <stale stack pointer> - 0x10).
struct StreamRec {
    void* ptr;                          // +0x00
    bool flag;                          // +0x08
    char* name;                         // +0x10
};
static_assert(sizeof(StreamRec) == 0x18, "sub_140fe46b0 record");

struct StrGuard {
    char** s;
    StrGuard(char** slot, const char* str) : s(slot) { BSFixedString_ctor_b0f90(s, str); }
    ~StrGuard() { BSFixedString_Release((clib::BSFixedString*)s); }
};
}
extern "C" char vtbl_141a6d7f0[];
extern "C" void BSTIOStream_TIStream_BSIOStreamTraits_dtor(void* self);  // 140fe4c50
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140fe46b0  name: BSIStream::BSIStream  // src: FO4_PDB (??0BSIStream@@QEAA@PEBDPEAVLocation@BSResource@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 7.1)
// BSIStream-returning helper: string-temp lookup, refcount acquire/release, sets BSIStream vtable.
BSIStream* BSIStream::OpenFile(const char* name /* src: GUESS (medium) */, Opaque_140eceac0_p4* ctx /* src: GUESS (low) */) {
    SKD_FN(140fe46b0);
    StreamRec sp;  // src: GUESS (medium)
    sp.ptr = nullptr;
    sp.flag = false;
    {
        StrGuard g(&sp.name, name);
        if (!BSResource_OpenFileAtLocation((void*)name, &sp.ptr, false, ctx)) {
            BSResource__ArchiveStream* obj = (BSResource__ArchiveStream*)sp.ptr;  // src: GUESS (medium) [retyped obj -> BSResource__ArchiveStream: GUESS (confidence: medium), read off the code]
            _m_prefetchw(&obj->flags);
            long cur;  // src: GUESS (low)
            do {
                cur = *(volatile long*)&obj->flags;
            } while (cur != _InterlockedCompareExchange((volatile long*)&obj->flags, cur | 0xA, cur));
            sp.flag = ((unsigned int (*)(void*))(*(const BSResource__ArchiveStream_vtbl**)obj)->DoOpen)(obj) == 0;
        }
        ((TIStream*)this)->Construct((char*)&sp);  // src: GUESS (low)
    }
    BSResource__ArchiveStream* rec = (BSResource__ArchiveStream*)sp.ptr;  // src: GUESS (medium) [retyped rec -> BSResource__ArchiveStream: GUESS (confidence: medium), read off the code]
    if (rec) {
        long cur = *(volatile long*)&rec->flags;  // src: GUESS (low)
        long prev;  // src: GUESS (low)
        long next;  // src: GUESS (low)
        do {
            prev = cur;
            next = cur - 0x1000;
            cur = _InterlockedCompareExchange((volatile long*)&rec->flags, cur - 0x1000, cur);
        } while (cur != prev);
        if ((next & 0xFFFFF000) == 0)
            ((PolymorphicObject*)rec)->DeletingDtor(1);
    }
    (*(void**)this) = BSIStream_vftable;
    return this;  // src: GUESS (low)
}

// sub_140fe47a0  name: BSIStream::BSIStream  // src: FO4_PDB (??0BSIStream@@QEAA@AEBV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 18.2, gap 8.9)
// sub_140fe47a0 -- BSIStream-style wrapper ctor from an intrusive object: AddRef-by-0x1000 on (*a2)->+0x10 (CAS loop); if the object's low flag
// bit is clear, set bits |10 (CAS) and call vtbl[1]() recording a status; fetch handle via vtbl[10](obj,&h); sub_140fe4b50(self,&obj);
// destroy h (sub_140eb1100); drop the 0x1000 ref (CAS) and when the upper bits hit zero call the deleting dtor; set vtbl BSIStream.
BSIStream* BSIStream::Construct_140fe47a0(void** objRef /* src: GUESS (medium) */) {
    SKD_FN(140fe47a0);
    // retail frame: ONE record {obj [rsp+0x28], status byte [rsp+0x30], BSFixedString [rsp+0x38]}, handed to sub_140fe4b50 as
    // &[rsp+0x28] (it reads the flag at +8 and copies the string at +0x10). As three separate locals the callee copied a
    // "BSFixedString" from whatever followed `obj` on the stack: a stray +1, later -1, at <stale stack pointer> - 0x10
    struct Rec {
        long long* obj;                 // +0x00 src: GUESS (medium)
        char status;                    // +0x08 src: GUESS (medium)
        long long h;                    // +0x10 src: GUESS (medium)
    } rec;  // src: GUESS (medium)
    static_assert(sizeof(Rec) == 0x18, "sub_140fe47a0 record");
    long long*& obj = rec.obj;  // src: GUESS (medium)
    char& status = rec.status;  // src: GUESS (medium)
    long long& h = rec.h;  // src: GUESS (medium)
    obj = (long long*)(*objRef);
    if (obj != 0) {
        int cur = ((Struct_140fe47a0_obj_b*)obj)->flags;  // src: GUESS (medium)
        int prev;  // src: GUESS (medium)
        do {
            prev = _InterlockedCompareExchange((volatile long*)&((BSResource__Stream*)obj)->flags, cur + 0x1000, cur);
            bool again = prev != cur;  // src: GUESS (medium)
            cur = prev;
            if (!again) break;
        } while (true);
    }
    if (obj != 0 && (*(unsigned char*)&((Struct_140fe47a0_obj*)obj)->flags & 1) == 0) {
        unsigned u;  // src: GUESS (medium)
        for (;;) {
            u = ((Struct_140fe47a0_obj*)obj)->flags;
            if (_InterlockedCompareExchange((volatile long*)&((BSResource__Stream*)obj)->flags, u | 10, u) == (long)u) break;
        }
        // retail: rax = vtable; call [rax+8] with rcx = obj (was one deref too many -- vtable[0]+8 -- and no `this`)
        int r = ((int (*)(void*))(*(const BSResource__StreamBase_vtbl**)obj)->DoOpen)(obj);  // src: GUESS (medium)
        status = 1;
        if (r == 0) goto L1;
    }
    status = 0;
L1:
    h = 0;
    if (obj != 0) ((BSResource__Stream*)obj)->DoGetName(&h);
    ((TIStream*)this)->Construct((char*)&rec);
    BSFixedString_Release((clib::BSFixedString*)&h);
    if (obj != 0) {
        unsigned u = ((Struct_140fe47a0_obj*)obj)->flags;  // src: GUESS (medium)
        unsigned nu;  // src: GUESS (medium)
        for (;;) {
            nu = u - 0x1000;
            unsigned prev = _InterlockedCompareExchange((volatile long*)&((BSResource__Stream*)obj)->flags, nu, u);  // src: GUESS (medium)
            bool again = prev != u;  // src: GUESS (medium)
            u = prev;
            if (!again) break;
        }
        if ((nu & 0xfffff000) == 0) ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    *((void**)this) = vtbl_141a6d7f0;
    return this;
}

// sub_140fe48a0  name: BSIStream::~BSIStream  // src: LE_MAP (??1BSIStream@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fe48a0 -- BSIStream-derived dtor body: set vtable, clear low state bits of owned object (+8) via CAS, release it, chain to base dtor
void BSIStream::Destruct() {
    SKD_FN(140fe48a0);
    (*(void**)this) = vtbl_141a6d7f0;
    BSResource__ArchiveStream* owned = (BSResource__ArchiveStream*)this->resourceStream;  // src: GUESS (medium) (object at +8, released below) [retyped owned -> BSResource__ArchiveStream: GUESS (confidence: medium), read off the code]
    if (owned) {
        long old;
        do {
            old = *(volatile long*)&owned->flags;
        } while (_InterlockedCompareExchange((volatile long*)&owned->flags, old & 0xFFFFFFF1, old) != old);
        try {
            owned->DoClose();
        } catch (...) {
            throw;
        }
    }
    BSTIOStream_TIStream_BSIOStreamTraits_dtor(this);
}

// sub_140fe4e10  name: BSIStream::`scalar deleting destructor'  // src: LE_MAP (??_GBSIStream@@UAEPAXI@Z, matched by vtable slot 0x0 of BSIStream)
BSIStream* BSIStream::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(140fe4e10);
    (*(void**)this) = BSIStream_vftable;
    // Member at +8 is a refcounted object; drop our reference before the base dtor runs.
    Struct_140fe4e10_owned* owned = (Struct_140fe4e10_owned*)this->resourceStream;  // src: GUESS (medium) refcounted member at +8
    if (owned) {
        _mm_prefetch((const char*)&owned->refCount, _MM_HINT_T0);
        long expected;  // src: GUESS (medium) current refcount value for CAS loop
        // Lock-free update of the refcount field at +0x10 (clears low bits of the count).
        do {
            expected = *(volatile long*)&owned->refCount;
        } while (expected != _InterlockedCompareExchange((volatile long*)&owned->refCount, expected & 0xFFFFFFF1, expected));
        (*(void (**)(void*))(*(char**)owned + 0x10))(owned);
    }
    BSTIOStream_TIStream_BSIOStreamTraits_dtor(this);
    // Bit 0 of deleteFlag selects the delete path (size 0x20 for this object).
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
