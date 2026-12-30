// name: hkDefaultMemoryTracker::onNewReferencedObject  // src: HAVOK_SDK (vtable slot 0x0 of hkDefaultMemoryTracker, declared by hkMemoryTracker: void onNewReferencedObject(const char* typeName, std::uint64_t size, void* ptr))
// sub_140abe900: forwards (a1..a4, 1) to sub_140abecc0 (5th arg is a stack int = 1).
#include "types/hkDefaultMemoryTracker.h"
extern "C" long long hkDefaultMemoryTracker_addClassAlloc(void*, void*, void*, unsigned long long, int);  // 140abecc0

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_140abecc0 (mov rdi,rcx; mov r15,rdx; mov r14,r8 -> qword stores), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140abe900_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140abe900_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140abe900(hkDefaultMemoryTracker* self, Opaque_140abe900_a2* allocAddr /* src: GUESS (medium) */, Opaque_140abe900_a3* allocInfo /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    return hkDefaultMemoryTracker_addClassAlloc(self, allocAddr, allocInfo, key, 1);
}
