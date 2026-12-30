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
    unsigned char nameMap[0x8];  // 110  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6f7e0_a1) == 0x118, "Struct_140c6f7e0_a1 layout");
}
struct Tab140ab5b10;
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void hkCachedHashMap_insert_b5b10(Tab140ab5b10* t, const char* key, void* val);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c6f7e0(Struct_140c6f7e0_a1* reader /* src: GUESS (low) */, void* key /* src: GUESS (medium) */) {
    char* nameMap = (char*)&reader->nameMap;
    void* result = hkCachedHashMap_getWithDefault(nameMap, key, 0);
    if (!result) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        Struct_140c6f7e0* newEntry = (Struct_140c6f7e0*)alloc->blockAlloc(0x28);
        if (newEntry) {
            newEntry->resolvedHandle = 0;
            newEntry->unk08 = 0;
            newEntry->unk10 = 0;
            newEntry->unk14 = 0x80000000u;
            newEntry->unk18 = 0;
            newEntry->unk20 = 0;
            newEntry->unk24 = 0x80000000u;
        } else {
            newEntry = 0;
        }
        hkCachedHashMap_insert_b5b10((Tab140ab5b10*)nameMap, (const char*)key, newEntry);
        return newEntry;
    }
    return result;
}
