// name: `anonymous namespace'::Reader::_requireReferenceInfo  // src: HAVOK_SDK (matching code (stage gap, score 0.988))
// sub_140c6f7e0: lookup at this+0x110; on miss, allocate 0x28-byte record from TLS allocator, init, insert.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140c6f7e0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c6f7e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6f7e0_a1 {
    unsigned char _pad_0[0x110];
    unsigned char unk110[0x8];  // 110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c6f7e0_a1) == 0x118, "Struct_140c6f7e0_a1 layout");
}
struct Tab140ab5b10;
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_140c6f7e0(Struct_140c6f7e0_a1* reader /* src: GUESS (low) */, void* key /* src: GUESS (medium) */) {
    char* v2 = (char*)&reader->unk110;
    void* result = hkCachedHashMap_getWithDefault(v2, key, 0);
    if (!result) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        Struct_140c6f7e0* v6 = (Struct_140c6f7e0*)alloc->blockAlloc(0x28);
        if (v6) {
            v6->unk00 = 0;
            v6->unk08 = 0;
            v6->unk10 = 0;
            v6->unk14 = 0x80000000u;
            v6->unk18 = 0;
            v6->unk20 = 0;
            v6->unk24 = 0x80000000u;
        } else {
            v6 = 0;
        }
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)v2, (const char*)key, v6);
        return v6;
    }
    return result;
}
