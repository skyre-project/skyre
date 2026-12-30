// BShkbHkxDB__StreamAdaptor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BShkbHkxDB__StreamAdaptor.h
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/BShkbHkxDB__StreamAdaptor.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc69c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc69c0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bc69c0_unk00) == 0x18, "Struct_140bc69c0_unk00 layout");
}

namespace {
// Struct_140bc9620_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc9620_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bc9620_unk00) == 0x38, "Struct_140bc9620_unk00 layout");
}

namespace {
// Struct_140bc69c0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc69c0_inner {
    Struct_140bc69c0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCountAndFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140bc69c0_inner) == 0x18, "Struct_140bc69c0_inner layout");
}

namespace {
// Struct_140bc9620_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc9620_inner {
    Struct_140bc9620_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    char unk10;  // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140bc9620_inner) == 0x18, "Struct_140bc9620_inner layout");
}
extern "C" char DAT_141a06228[];
extern "C" char DAT_141820b98[];
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" DWORD DAT_14325a844;

// sub_140bc69c0  name: BShkbHkxDB::StreamAdaptor::~StreamAdaptor  // src: EXE (RTTI BShkbHkxDB::StreamAdaptor; destructor stores vtbl_141a06228)
void** BShkbHkxDB__StreamAdaptor::Destruct_140bc69c0() {
    SKD_FN(140bc69c0);
    *((void**)this) = BShkbHkxDB_StreamAdaptor_vftable;
    Struct_140bc69c0_inner* inner = (Struct_140bc69c0_inner*)((void**)this)[2];  // src: GUESS (low)
    _m_prefetchw(&inner->refCountAndFlags);
    long flags;  // src: GUESS (low)
    do {
        flags = inner->refCountAndFlags;
    } while (flags != _InterlockedCompareExchange((volatile long*)&inner->refCountAndFlags, flags & (long)0xFFFFFFF1u, flags));
    (*(void (**)(void*))(inner->vtbl)->unk10)(inner);
    Struct_140bc69c0_inner* refHolder = (Struct_140bc69c0_inner*)((void**)this)[2];  // src: GUESS (low)
    if (refHolder) {
        long refCount = refHolder->refCountAndFlags;  // src: GUESS (low)
        long prevCount;  // src: GUESS (low)
        int newCount;  // src: GUESS (low)
        do {
            prevCount = refCount;
            newCount = (int)refCount - 0x1000;
            refCount = _InterlockedCompareExchange((volatile long*)&refHolder->refCountAndFlags, newCount, refCount);
        } while (refCount != prevCount);
        // release the object once the count drops to zero (low 12 bits clear)
        if (((unsigned)newCount & 0xFFFFF000u) == 0)
            ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    }
    *((void**)this) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}

// sub_140bc6fb0  name: BShkbHkxDB::StreamAdaptor::`scalar deleting destructor'  // src: FO4_PDB (BShkbHkxDB::StreamAdaptor::`scalar deleting destructor', vtable sim 0.62)
// sub_140bc6fb0: release/free-or-dispatch helper; flag bit 0 gates, bit 2 takes the sub_141177a80 path, else vtable+0x10 dispatch on TLS-held allocator.
BShkbHkxDB__StreamAdaptor* BShkbHkxDB__StreamAdaptor::Destruct_140bc6fb0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140bc6fb0);
    try {
        this->Destruct_140bc69c0();
        if ((flags & 1) == 0)
            return this;
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x20);
            return this;
        }
        unsigned short rawSize = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int size;  // src: GUESS (medium)
        if (rawSize == 0xFFFF)
            size = 0x20;
        else
            size = rawSize;
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x10))(allocator, this, size);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140bc9620  name: BShkbHkxDB::StreamAdaptor::read  // src: FO4_PDB (order: between 140bc69c0 and 140bcb290; same size, bytes alike, no other candidate close; FO4 size 48, here 48)
// sub_140bc9620: forwards a call through this->inner's vtable slot 0x30 and accumulates the result into this->+0x18.
long long BShkbHkxDB__StreamAdaptor::ReadBytes(void* arg /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(140bc9620);
    BSResource__Stream* inner = (BSResource__Stream*)this->stream;  // src: GUESS (medium) (named in the first-line comment)
    long long out;  // src: GUESS (medium) (result of the forwarded call)
    // inner object's class has no header; slot 0x30 is called only when the flag bit at +0x10 is clear
    if (!(*(char*)&inner->flags & 1)) {
        ((void (*)(void*, void*, long long, long long*))(*(const BSResource__Stream_vtbl**)inner)->DoRead)(inner, arg, value, &out);
    }
    // accumulate into the adaptor's running total at +0x18
    this->streamPos += out;
    return out;
}
