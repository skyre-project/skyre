// name: Activation::NotifyOfActivation  // src: FO4_PDB (order: between 1402f62a0 and 1402f8ce0; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
#include "skd_ints.h"
// sub_1402f7330 -- rec = {a, b}; sub_1402fa750(sub_1402fb8f0(), &rec).

// Opaque_1402dd530_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402dd530_target;
extern "C" void* sub_1402fb8f0(void);
extern "C" void sub_1402fa750(void* r, void* rec);

extern "C" void sub_1402f7330(u64 a, u64 b) {
    unsigned long long rec[2] = {a, b};  // src: GUESS (medium) packed 16-byte record passed by pointer
    Opaque_1402dd530_target* target = (Opaque_1402dd530_target*)sub_1402fb8f0();  // src: GUESS (low)
    sub_1402fa750(target, rec);
}
