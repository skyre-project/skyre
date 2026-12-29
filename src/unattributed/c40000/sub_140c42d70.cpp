// name: BSTArray<BSSpeedSampleData::StateSampleData::DirectionSampleData,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: high) (frees the rows of one table of nested speed samples, each row with its own sample array)
// dtor of a container-of-containers: for each 0x20-byte item run the sub-array dtor, free the buffer, reset
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
namespace {
struct C23 {
    long long buf;
    long long pad;
    ~C23() { BSTArrayHeapAllocator_dtor(this); }
};
struct B23 {
    unsigned n;
    ~B23() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Arr2 : C23 {
    B23 b;
    ~Arr2() {
        if (buf != 0) {
            BSTArrayHeapAllocator_Deallocate(this);
            b.n = 0;
        }
    }
};
struct Item23 {
    long long k;
    Arr2 a;
};
struct Arr3 : C23 {
    B23 b;
    ~Arr3() {
        if (buf != 0) {
            if (b.n != 0) {
                unsigned long long c = b.n;  // src: GUESS (low) remaining element count
                Item23* it = (Item23*)buf;  // src: GUESS (medium) iterator over items
                do {
                    it->a.~Arr2();
                    it = it + 1;
                    c = c - 1;
                } while (c != 0);
            }
            BSTArrayHeapAllocator_Deallocate(this);
            b.n = 0;
        }
    }
};
}
extern "C" void sub_140c42d70(Arr3* s /* src: GUESS (high) */) { s->~Arr3(); }
