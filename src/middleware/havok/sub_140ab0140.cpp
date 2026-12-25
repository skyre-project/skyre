// name: hkClassMemberAccessor::hkClassMemberAccessor  // src: FO4_PDB (order: between 140aaf830 and 140ab0160; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 23, here 23)
// sub_140ab0140: calls sub_140ab0520 with the incoming args, returns the first arg.
#include <stdint.h>

extern "C" unsigned long long sub_140ab0520(char* a, void* b, void* c);

struct Opaque_140ab0140_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab0140_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140ab0140(char* a1, Opaque_140ab0140_a2* a2, Opaque_140ab0140_a3* a3) {
    sub_140ab0520(a1, a2, a3);
    return (long long)a1;
}
