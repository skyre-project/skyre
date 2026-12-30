// BSIOStreamTraits: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIOStreamTraits.h
#include "types/BSIOStreamTraits.h"
#include "types/BSResource__Stream.h"
#include "mem_tag_field_vcall.h"
#include "types/Struct_1410114c0.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "types/_nested.h"
namespace {
// Struct_140fe45a0_held: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe45a0_held {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char flags;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140fe45a0_held) == 0x18, "Struct_140fe45a0_held layout");
}
namespace {
}
namespace {
}
namespace {
// Struct_140fe4660_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe4660_self {
    unsigned char _pad_0[0x8];
    unsigned char valid[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSIOStreamTraits)
};
static_assert(sizeof(Struct_140fe4660_self) == 0x10, "Struct_140fe4660_self layout");
}
namespace {
// Struct_140fe4660_wrapped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4660_wrapped {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140fe4660_wrapped) == 0x8, "Struct_140fe4660_wrapped layout");
}
// Opaque_140fe4660_p3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe4660_p3;
namespace {
// Struct_140fe4d30_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe4d30_holder {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fe4d30_holder) == 0x18, "Struct_140fe4d30_holder layout");
}
namespace {
// Struct_140fe4d30_object: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe4d30_object {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe4d30_object) == 0x18, "Struct_140fe4d30_object layout");
}
extern "C" void BSFixedString_Release(void* str);

// sub_140fe45a0  name: BSIOStreamTraits::Read  // src: FO4_PDB (BSIOStreamTraits::Read, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140fe45a0 -- lookup via the held object p = *this: if p && !(p->+0x10 & 1): rc = p->vf[6](a, (u64)b, &out); this->+8 = (rc == 0 && out != 0); else 0.
unsigned int BSIOStreamTraits::Read(void* name /* src: GUESS (low) */, unsigned id /* src: GUESS (low) */) {
    SKD_FN(140fe45a0);
    BSIOStreamTraits* self /* src: GUESS (medium) */ = this;
    void* handle = 0;  // src: GUESS (medium) (returned as the result)
    Struct_140fe45a0_held* held = (Struct_140fe45a0_held*)self->stream;  // src: GUESS (medium) (object whose vtable does the lookup)
    if (held != 0 && (held->flags & 1) == 0) {
        int result = ((int (*)(void*, void*, unsigned long long, void**))(*(const BSResource__Stream_vtbl**)held)->DoRead)(held, name, id, &handle);  // src: GUESS (low) (vtable slot 6 returns 0 on success)
        if (result == 0 && handle != 0) {
            self->valid = 1;
            return (unsigned int)(unsigned long long)handle;
        }
    }
    self->valid = 0;
    return (unsigned int)(unsigned long long)handle;
}

// sub_140fe4600  name: BSIOStreamTraits::Write  // src: FO4_PDB (BSIOStreamTraits::Write, Diaphora partial match (Local affinity, ratio 0.846), agrees with candidate rank 1)
// sub_140fe4600: if *(self) has flag bit 0 at +0x10, call its vfunc[+0x38]; set self[+8] = (ok && out != 0); return out.
long long BSIOStreamTraits::Write(Struct_1410114c0* request /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140fe4600);
    BSIOStreamTraits* self = this;
    long long outResult = 0;  // src: GUESS (medium) (returned to caller)
    char* held = (char*)self->stream;  // src: GUESS (medium) (object held by self)
    if (held && (held[0x10] & 1)) {
        unsigned int status = (*(unsigned int (**)(char*, long long, unsigned int, long long*))(*(char**)held + 0x38))(held, (long long)request, flags, &outResult);  // src: GUESS (medium) (status code)
        if (status == 0 && outResult) {
            self->valid = 1;
            return outResult;  // src: GUESS (low)
        }
    }
    self->valid = 0;
    return outResult;  // src: GUESS (low)
}

// sub_140fe4660  name: BSIOStreamTraits::Seek  // src: FO4_PDB (BSIOStreamTraits::Seek, Diaphora partial match (Local affinity, ratio 0.847), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fe4660 -- call the wrapped object's vfn 0x40(idx, seekInfo, &out); record success in this+8 and return the out value (low 32 bits on success).
unsigned long long BSIOStreamTraits::Seek(int idx /* src: GUESS (low) index forwarded to wrapped call */, void* p3__p) {
    SKD_FN(140fe4660);
    void*** self /* src: GUESS (medium) wrapper object with wrapped pointer at +0 */ = (void***)this;
    Opaque_140fe4660_p3* seekInfo /* src: GUESS (low) argument forwarded to wrapped call */ = (Opaque_140fe4660_p3*)p3__p;
    void* outValue = 0;  // src: GUESS (medium) out-param filled by the wrapped call
    Struct_140fe4660_wrapped* wrapped = (Struct_140fe4660_wrapped*)*self;  // src: GUESS (medium) wrapped object pointer
    unsigned long long result = 0;  // src: GUESS (medium) value returned on failure
    if (wrapped != 0) {
        int hr = ((int (*)(void*, long long, void*, void*))(*(const BSResource__Stream_vtbl**)wrapped)->DoSeek)(wrapped, idx, seekInfo, &outValue);  // src: GUESS (medium) status code from vfn 0x40
        result = (unsigned long long)outValue;
        if (hr == 0) {
            *((unsigned char*)((Struct_140fe4660_self*)self)->valid) = 1;  // flag at +8 marks success
            return (unsigned)(unsigned long long)outValue;
        }
    }
    *((unsigned char*)((Struct_140fe4660_self*)self)->valid) = 0;
    return result;
}

// sub_140fe4d30  name: BSIOStreamTraits::~BSIOStreamTraits  // src: FO4_PDB (order: between 140fe4cc0 and 140fe4d90; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 82, here 82)
long long BSIOStreamTraits::Destruct_140fe4d30() {
    SKD_FN(140fe4d30);
    s64* holder /* src: GUESS (low) */ = (s64*)this;
    unsigned int observed;  // src: GUESS (medium)
    Struct_140fe4d30_object* object;  // src: GUESS (medium)
    int oldValue;  // src: GUESS (medium)
    int newValue;  // src: GUESS (medium)
    // Lock the holder's embedded lock (at +0x10) before touching the count.
    BSFixedString_Release(((Struct_140fe4d30_holder*)holder)->name);
    object = (Struct_140fe4d30_object*)*holder;
    observed = 0;
    if (object) {
        observed = *(volatile unsigned int*)&object->refCount;
        // Atomically subtract 0x1000 from the count at +0x10, retrying on contention.
        do {
            oldValue = observed;
            newValue = (int)observed - 0x1000;
            observed = _InterlockedCompareExchange((volatile long*)&object->refCount, newValue, observed);
        } while (observed != (unsigned int)oldValue);
        // When the masked high bits reach zero, call the object's first vtable slot.
        if (((unsigned int)newValue & 0xFFFFF000u) == 0)
            return (*(long long (**)(long long, int))(object->unk00))((long long)object, 1);
    }
    return observed;  // src: GUESS (low)
}
