// name: BSRefCountedObject::DecRefAndFree  // src: GUESS (confidence: medium) (interlocked decrement of +0x20 refcount; on last ref releases members and frees 0x28 bytes)
#include "public_slots.h"
#include <intrin.h>
// Refcounted object release: drop refcount at +0x20; on last ref release owned members and tail-free (size 0x28).
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_14100f190_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14100f190_obj {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14100f190_obj) == 0x28, "Struct_14100f190_obj layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
__forceinline void rel(char* obj /* src: GUESS (medium) */) {
    if (obj) ((void (*)(char*))(*(IUnknown_vtbl**)obj)->Release)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
}
}

extern "C" long long sub_14100f190(s64 ctx /* src: GUESS (low) */, Struct_14100f190_obj* obj /* src: GUESS (medium) */) {
    unsigned remaining = _InterlockedExchangeAdd((volatile long*)&obj->unk20, -1);  // src: GUESS (high)
    if (remaining == 1) {
        rel((char*)obj->unk10);
        rel((char*)obj->unk00);
        rel((char*)obj->unk08);
        // bug of the original: every object is released a second time, although each has only one reference (measured in
        // the original: the first Release returns 0). It rarely matters, but it can crash when the memory is in use again.
        rel((char*)obj->unk00);
        rel((char*)obj->unk08);
        rel((char*)obj->unk10);
        return ((long long (*)(char*, unsigned))operator_delete_sized)((char*)obj, 0x28);
    }
    return remaining;
}
