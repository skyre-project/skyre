// name: TESQuest_CollectorData::TESQuest_CollectorData  // src: GUESS (confidence: low) (placement-new of a two-pair record, called only from TESQuest::BuildCollector)
// sub_140398e00: parameterized constructor for two-pair container record
#include <new>
#include <stddef.h>
#include <stdint.h>
struct Opaque_140398e00_self;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void dtor_140398e40(void* p);

namespace {

struct PartA {
    char data[0x10];
    __forceinline PartA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~PartA() { dtor_140398e40(this); }
};

struct PartB {
    char data[0x08];
    __forceinline PartB() { BSTArrayBase_ctor(this); }
};

struct Pair {
    PartA a;
    PartB b;
    __forceinline Pair() : a(), b() {}
    __forceinline ~Pair() {}
};

struct Obj {
    int f0;
    uint32_t pad4;
    Pair p1;
    Pair p2;
    uint16_t f38;
    uint8_t f3a;
    uint8_t pad3b[5];

    static void* operator new(size_t, void* p) noexcept { return p; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline Obj(int a2) : f0(a2), p1(), p2(), f38(0), f3a(0) {}
};

}  // namespace

// placement-new the record into caller-provided storage
extern "C" void* sub_140398e00(Opaque_140398e00_self* self, int ctorArg /* src: GUESS (low) */) {
    __assume(self != nullptr);
    return new (self) Obj(ctorArg);
}
