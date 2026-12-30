// hkIstream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkIstream.h
#include "types/hkStreamReader.h"
#include "types/hkIstream.h"
#include <windows.h>
#include "types/hkMemoryStreamReader.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

// hkMemoryStreamReader in sub_140c59da0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140c59e30_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c59e30_mem {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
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
void* hkIstream::ctor(char* reader /* src: GUESS (high) */) {
    SKD_FN(140c59d20);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = hkIstream_vftable;
    *(char**)&this->streamReader = reader;
    hkReferencedObject_AddReference(reader);
    return this;
}

// sub_140c59da0  name: hkIstream::hkIstream  // src: EXE (RTTI hkIstream; stores its vtable into this last (constructor), in no vtable slot)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140c59da0: construct hkIstream-like wrapper; alloc 0x28 via TLS manager, init via sub_140cba4d0.
void* hkIstream::ctor_59da0(void* buffer /* src: GUESS (high) */, unsigned int memSize /* src: GUESS (medium) */) {
    SKD_FN(140c59da0);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(void**)this = vtbl_141a171a8;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    hkMemoryStreamReader* readerMem = (hkMemoryStreamReader*)mgr->blockAlloc(0x28);
    readerMem->memSizeAndFlags = 0x28;
    hkMemoryStreamReader* r = hkMemoryStreamReader_ctor(readerMem, buffer, memSize, 2);
    this->streamReader = r;
    return this;
}

// sub_140c59e30  name: hkIstream::hkIstream  // src: EXE (RTTI hkIstream; stores its vtable into this last (constructor), in no vtable slot)
// sub_140c59e30: hkIstream ctor - sets vtable/flags, allocates 0x28-byte TLS-backed buffer, wraps it via sub_140ab6580.
char* hkIstream::ctor_59e30(char* source /* src: GUESS (medium) */) {
    SKD_FN(140c59e30);
    *(unsigned int*)&this->memSizeAndFlags = 0x1ffff;
    *(char**)this = hkIstream_vftable;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140c59e30_mem* mem = (Struct_140c59e30_mem*)(char*)obj->blockAlloc(0x28);
    mem->memSize = 0x28;
    *(char**)&this->streamReader = hkMemoryTrackStreamReader_ctor((char*)mem, source, (char*)2, nullptr);
    return (char*)this;
}

// sub_140c59eb0  name: hkIstream::~hkIstream  // src: EXE (RTTI hkIstream; stores its vtable into this, called by the deleting destructor sub_140c5a4e0)
// sub_140c59eb0: hkIstream dtor body; releases member at +0x10 and returns hkBaseObject vtable.
void* hkIstream::dtor() {
    SKD_FN(140c59eb0);
    *(void**)this = hkIstream_vftable;
    hkStreamReader* v = this->streamReader;
    if (v)
        hkReferencedObject_RemoveReference((RefObj*)v);
    *(void**)this = hkBaseObject_vftable;
    return hkBaseObject_vftable;
}
