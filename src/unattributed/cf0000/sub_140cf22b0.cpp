// name: ControlMapEntry::ControlMapEntry  // src: GUESS (confidence: low) (placement-new constructs two sub-objects at this+0 and this+0x10, returns self; called from control-)
#include <new>
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct Sub1 {
    __forceinline Sub1(char* s) { BSTArrayHeapAllocator_ctor(s); }
    ~Sub1() {}
};
struct Sub2 {
    __forceinline Sub2(char* s) { BSTArrayBase_ctor(s); }
    ~Sub2() {}
};
struct Obj {
    Sub1 a;
    char pad[0x0f];
    Sub2 b;
    Obj(char* self) : a(self), b(self + 0x10) {}
    ~Obj() {}
};
}
// sub_140cf22b0: construct two sub-objects at this+0 and this+0x10; return this
extern "C" char* sub_140cf22b0(char* self /* src: GUESS (high) */) {
    __assume(self);
    new (self) Obj(self);
    return self;
}
