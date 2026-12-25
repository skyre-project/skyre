// name: BSWString::Replace_OneCount  // src: GUESS (confidence: low) (calls sub_140ad1fe0 with 1 as its last argument)
// sub_140ad1fc0 -- forwards (a,b,c,d) to sub_140ad1fe0 with the 5th arg = 1.
struct Opaque_140ad1fc0_a;

// Opaque_140ad1fc0_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad1fc0_b;

// Opaque_140ad1fc0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad1fc0_c;

// Opaque_140ad1fc0_d: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ad1fc0_d;
extern "C" void sub_140ad1fe0(void* a, Opaque_140ad1fc0_b* b, Opaque_140ad1fc0_c* c, Opaque_140ad1fc0_d* d, unsigned int e);

extern "C" void sub_140ad1fc0(Opaque_140ad1fc0_a* a, Opaque_140ad1fc0_b* b, Opaque_140ad1fc0_c* c, Opaque_140ad1fc0_d* d) {
    sub_140ad1fe0(a, b, c, d, 1u);
}
