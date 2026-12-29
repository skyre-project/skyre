// name: hkDefaultMemoryTracker::findClassAlloc  // src: FO4_PDB (hkDefaultMemoryTracker::findClassAlloc, obj order: same position between paired neighbours, sim 1.00)
// sub_140abeb00: lock this+0xD0 critical section, call sub_140aa6960(this+0xA0, a2, 0), unlock, return result.
#include <stdint.h>

namespace {
// Struct_140abeb00_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkDefaultMemoryTracker, field names from there)
struct Struct_140abeb00_a1 {
    unsigned char _pad_0[0xA0];
    unsigned char classAllocMap[0x30];          // A0  src: SHAPE (embedded object: address only)
    unsigned char criticalSection[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140abeb00_a1) == 0xD8, "Struct_140abeb00_a1 layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" int64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void*, uint64_t, int);  // 140aa6960
extern "C" int64_t sub_140abeb00(Struct_140abeb00_a1* a1, uint64_t a2) {
    char* cs = (char*)&a1->criticalSection;
    EnterCriticalSection(cs);
    int64_t r = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&a1->classAllocMap, a2, 0);
    LeaveCriticalSection(cs);
    return r;
}
