// name: hkGskSimplexSigns_Construct  // src: GUESS (confidence: low) (CheckRowSignConsistency on the first argument, which it returns)
// sub_141165530: calls sub_141165550(this) and returns this.
extern "C" void sub_141165550(void* p, long long, long long, long long);

struct Opaque_141165530_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_141165530(Opaque_141165530_a1* a1, long long rowA /* src: GUESS (medium) */, long long rowB /* src: GUESS (medium) */, long long a4) {
    sub_141165550(a1, rowA, rowB, a4);
    return a1;
}
