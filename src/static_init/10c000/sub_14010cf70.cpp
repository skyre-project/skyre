// name: vector_Tidy  // src: GUESS (confidence: medium) (frees the block via sized delete, destroys elements, zeroes first/last/end; MSVC _Tidy pattern)
// sub_14010cf70 -- std::vector<32-byte element>::_Tidy(): if allocated, destroy the elements
// (sub_14010ea70(first, last, &vec)), free the block through the sized operator delete (sub_1415a743c;
// blocks >= 0x1000 bytes carry a 0x27-byte aligned header, validated -> _invalid_parameter_noinfo_noreturn),
// and zero first/last/end.
#include <stdlib.h>

namespace {
// Struct_14010cf70_a2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_14010cf70_a2 {
    unsigned char _pad_0[0x8];
    long long last;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
}

typedef unsigned long long u64;
extern "C" void DestroyStringRange(long long first, long long last, void* vec);  // 14010ea70
extern "C" void operator_delete_sized(void* p, u64 bytes);  // 1415a743c

typedef unsigned long long uptr;

// MSVC STL _Adjust_manually_vector_aligned (>= 0x1000-byte blocks carry the real pointer 8 bytes below)
static __forceinline void AdjustAligned(void*& p, u64& bytes) {
  bytes += 0x27;
  uptr container = *((uptr*)p - 1);
  uptr delta = (uptr)p - container;
  if (!(delta >= 8 && delta <= 0x27)) _invalid_parameter_noinfo_noreturn();
  p = (void*)container;
}

extern "C" void sub_14010cf70(long long* v) {
  if (*v != 0) {
    DestroyStringRange(*v, ((Struct_14010cf70_a2*)v)->last, v);
    long long first = *v;
    u64 bytes = (u64)(((Struct_14010cf70_a2*)v)->capacityEnd - first) & 0xffffffffffffffe0ULL;
    void* base = (void*)first;
    if (bytes >= 0x1000) AdjustAligned(base, bytes);
    operator_delete_sized(base, bytes);
    *v = 0;
    ((Struct_14010cf70_a2*)v)->last = 0;
    ((Struct_14010cf70_a2*)v)->capacityEnd = 0;
  }
}
