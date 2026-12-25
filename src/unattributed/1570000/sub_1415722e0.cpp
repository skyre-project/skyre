// name: ConstructRefCountedMember  // src: GUESS (confidence: low) (placement-new constructor; base init, member init, and InterlockedIncrement on target+8 for the held)
// Construct object with base sub_14158eaf0, member sub_14158f370, and smart pointer at +0x50
#include <stdint.h>
#include <intrin.h>
#include <new>
struct Opaque_1415722e0_self;
struct Opaque_1415722e0_target;

extern "C" void* sub_14158eaf0(unsigned long long* base /* src: GUESS (medium) */, void* target /* src: GUESS (medium) */);
extern "C" char* sub_14158f370(char* self /* src: GUESS (medium) */, char* target /* src: GUESS (medium) */);
extern "C" void sub_14158ec50(void* self /* src: GUESS (medium) */);

namespace {
struct Base {
    char pad[0x28];
    __forceinline Base(void* target /* src: GUESS (medium) */) { sub_14158eaf0((unsigned long long*)this, target); }
    __forceinline ~Base() { sub_14158ec50(this); }
};

struct Obj : Base {
    char mem[0x28];
    void* ptr;
    __forceinline Obj(void* target /* src: GUESS (medium) */) : Base(target) {
        sub_14158f370(mem, (char*)target);
        ptr = target;
        // refcount is stored at +8 of the target; bump it since ptr now holds a reference
        if (target) {
            _InterlockedIncrement((volatile long*)((char*)target + 8));
        }
    }
};
}

extern "C" void* sub_1415722e0(Opaque_1415722e0_self* self /* src: GUESS (high) */, Opaque_1415722e0_target* target /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) Obj(target);
}
