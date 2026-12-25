// name: CounterRecord_Construct  // src: GUESS (confidence: low) (placement-new of a struct that zeroes a counter and constructs two embedded members; owning class un)
// sub_140c42530 -- ctor: zero counter, construct two members
struct Opaque_140c42530_self;
extern "C" char* BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
struct Tag {};
}
inline void* operator new(unsigned long long, Tag, void* p) noexcept(false) { return p; }
namespace {
struct S1 {
    char d[0x10];
    S1() { BSTArrayHeapAllocator_ctor(this); }
    ~S1() { BSTArrayHeapAllocator_dtor(this); }
};
struct S2 {
    char d[0x10];
    S2() { BSTArrayBase_ctor(this); }
    ~S2() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Rec {
    unsigned n;
    unsigned pad;
    S1 a;
    S2 b;
    Rec() : n(0) {}
};
}

extern "C" Rec* sub_140c42530(Opaque_140c42530_self* self) {
    __assume(self != 0);
    return new (Tag(), self) Rec();
}
