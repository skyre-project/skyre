// name: ThreePairOwner::~ThreePairOwner  // src: GUESS (confidence: low) (destroys three Pair members in reverse order, each releasing a ptr and zeroing a dword; owner class )
// Teardown of three (ptr, dword) pairs at +0x30/+0x18/+0x00: release ptr, zero dword, run member dtors.

// Opaque_1401b0590_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b0590_self;
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*fn_arg_t)(void*);

namespace {
struct Pair {
    void* p;
    char pad[8];
    int n;
    char pad2[4];
    __forceinline ~Pair() {
        if (p) {
            BSTArrayHeapAllocator_Deallocate(&p);
            n = 0;
        }
        BSTArrayBase_dtor_e0ca0(&n);
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct Owner {
    Pair p0;
    Pair p1;
    Pair p2;
};
}

extern "C" void sub_1401b0590(Owner* o /* src: GUESS (medium) view of self as the three-pair owner */) {
    o->p2.~Pair();
    o->p1.~Pair();
    o->p0.~Pair();
}
