// name: hkDefaultMemoryTracker::setAssertRemoveAlloc  // src: FO4_PDB (hkDefaultMemoryTracker::setAssertRemoveAlloc, obj order: same position between paired neighbours, sim 0.93)
// sub_140abeb60: lock this->cs(+0xd0), store a2 into +0xc8, unlock (tail-call LeaveCriticalSection)
#include <windows.h>

namespace {
// Struct_140abeb60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abeb60_a1 {
    unsigned char _pad_0[0xC8];
    void* unkC8;                        // C8
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140abeb60_a1) == 0xD8, "Struct_140abeb60_a1 layout");
}

extern "C" void sub_140abeb60(Struct_140abeb60_a1* a1, void* alloc /* name src: FO4_PDB */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&a1->unkD0);
    a1->unkC8 = alloc;
    LeaveCriticalSection((LPCRITICAL_SECTION)&a1->unkD0);
}
