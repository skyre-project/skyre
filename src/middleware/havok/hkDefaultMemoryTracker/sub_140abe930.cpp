// name: hkDefaultMemoryTracker::onNewObject  // src: HAVOK_SDK (vtable slot 0x2 of hkDefaultMemoryTracker, declared by hkMemoryTracker: void onNewObject(const char* typeName, std::uint64_t size, void* ptr))
// sub_140abe930: forwards (a1..a4, 0) to sub_140abecc0 and returns its result.
#include "types/hkDefaultMemoryTracker.h"
extern "C" long long hkDefaultMemoryTracker_addClassAlloc(void*, void*, void*, unsigned long long, int);  // 140abecc0

// fwdwidth fix: retail forwards rcx/rdx/r8/r9 untouched (no 32-bit op) into sub_140abecc0 (mov rdi,rcx; mov r15,rdx; mov r14,r8 -> qword stores), which uses it as a 64-bit pointer -- widened from int.
struct Opaque_140abe930_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140abe930_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140abe930(hkDefaultMemoryTracker* self, Opaque_140abe930_a2* allocPtr /* src: GUESS (low) */, Opaque_140abe930_a3* allocClass /* src: GUESS (low) */, unsigned long long key /* src: GUESS (medium) */) {
    return hkDefaultMemoryTracker_addClassAlloc(self, allocPtr, allocClass, key, 0);
}
