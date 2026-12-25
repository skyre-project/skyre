// hkIstream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkIstream.h
#include "types/hkStreamReader.h"
#include "types/hkIstream.h"
#include <windows.h>
#include "types/hkMemoryStreamReader.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c59da0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c59da0_v7 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c59da0_v7) == 0xA, "Struct_140c59da0_v7 layout");
}

namespace {
// Struct_140c59e30_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c59e30_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140c59e30_mem) == 0xA, "Struct_140c59e30_mem layout");
}
extern "C" char DAT_141a171a8[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" unsigned int DAT_14325a844;
extern "C" char vtbl_141a171a8[];
extern "C" hkMemoryStreamReader* hkMemoryStreamReader_ctor(void*, void*, unsigned int, int);  // 140cba4d0
extern "C" char* hkMemoryTrackStreamReader_ctor(char* a, char* b, char* c, char* d);  // 140ab6580
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_141820b98[];

// sub_140c59d20  name: hkIstream::hkIstream  // src: EXE (RTTI hkIstream; stores its vtable into this last (constructor), in no vtable slot)
// sub_140c59d20: hkIstream ctor (vptr, flags=0x1ffff, stores arg at +0x10, calls sub_140aa26b0(arg), returns this)
void* hkIstream::sub_140c59d20(char* a2) {
    SKD_FN(140c59d20);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = DAT_141a171a8;
    *(char**)&this->streamReader = a2;
    hkReferencedObject_AddReference(a2);
    return this;
}

// sub_140c59da0  name: hkIstream::hkIstream  // src: EXE (RTTI hkIstream; stores its vtable into this last (constructor), in no vtable slot)
// sub_140c59da0: construct hkIstream-like wrapper; alloc 0x28 via TLS manager, init via sub_140cba4d0.
void* hkIstream::sub_140c59da0(void* a2, unsigned int a3) {
    SKD_FN(140c59da0);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = vtbl_141a171a8;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    Struct_140c59da0_v7* v7 = (Struct_140c59da0_v7*)mgr->blockAlloc(0x28);
    v7->unk08 = 0x28;
    hkMemoryStreamReader* r = hkMemoryStreamReader_ctor(v7, a2, a3, 2);
    this->streamReader = r;
    return this;
}

// sub_140c59e30  name: hkIstream::hkIstream  // src: EXE (RTTI hkIstream; stores its vtable into this last (constructor), in no vtable slot)
// sub_140c59e30: hkIstream ctor - sets vtable/flags, allocates 0x28-byte TLS-backed buffer, wraps it via sub_140ab6580.
char* hkIstream::sub_140c59e30(char* a2) {
    SKD_FN(140c59e30);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(char**)this = DAT_141a171a8;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140c59e30_mem* mem = (Struct_140c59e30_mem*)(char*)obj->blockAlloc(0x28);
    mem->unk08 = 0x28;
    *(char**)&this->streamReader = hkMemoryTrackStreamReader_ctor((char*)mem, a2, (char*)2, nullptr);
    return (char*)this;
}

// sub_140c59eb0  name: hkIstream::~hkIstream  // src: EXE (RTTI hkIstream; stores its vtable into this, called by the deleting destructor sub_140c5a4e0)
// sub_140c59eb0: hkIstream dtor body; releases member at +0x10 and returns hkBaseObject vtable.
void* hkIstream::sub_140c59eb0() {
    SKD_FN(140c59eb0);
    *(void**)this = DAT_141a171a8;
    hkStreamReader* v = this->streamReader;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    *(void**)this = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
