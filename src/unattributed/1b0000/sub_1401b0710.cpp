// name: ThreeArrayRecord::~ThreeArrayRecord  // src: GUESS (confidence: low) (thin wrapper calling the record's dtor, which destroys three BSTArray-style members in reverse order)
// sub_1401b0710 -- destructor of a record holding three BSTArray-style members at +0x00/+0x18/+0x30
// (heap allocator {data,capacity} + base {size} at +0x10).  Members are destroyed in reverse
// order; each array frees its buffer (sub_140ce0ed0) and zeroes its size when non-empty, then
// runs the base (sub_140ce0ca0) and allocator (sub_140ce0f30) dtors.
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30

namespace {
struct ArrAlloc {
    void* data;
    unsigned long long cap;
    ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    unsigned pad;
    ~ArrBase() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr : ArrAlloc, ArrBase {
    ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        }
    }
};
struct Rec {
    Arr a0;                             // +0x00
    Arr a18;                            // +0x18
    Arr a30;                            // +0x30
};
}

extern "C" void sub_1401b0710(Rec* r) noexcept {
    r->Rec::~Rec();
}
