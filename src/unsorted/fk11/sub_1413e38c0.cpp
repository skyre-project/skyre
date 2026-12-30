// name: std_vector_Emplace_reallocate  // src: GUESS (confidence: medium) (grows buffer by 1.5x, constructs element at offset, moves old range, swaps in new buffer)
// sub_1413e38c0: std::vector<T> (sizeof(T) == 0x680) _Emplace_reallocate
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* bnet_ServerAddress_assign_83fd0(void* dest, void* other);  // 141383fd0
extern "C" void* bnet_HttpConnection_ctor(void* a1, void* other);  // 1413d2c80
extern "C" void* std_uninitialized_copy_e3a50(const void* first, const void* last, void* target);  // 1413e3a50
extern "C" long long std_vector_Change_array_e4f00(void* self, void* a2, long long a3, long long a4);  // 1413e4f00
extern "C" __declspec(noreturn) void std_vector_Xlen_e50b0();
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct SubA {
    char pad[0x448];
    __forceinline SubA(void* src) { bnet_ServerAddress_assign_83fd0(this, src); }
    ~SubA() {}
};
struct SubB {
    char pad[0x238];
    __forceinline SubB(char* src) { bnet_HttpConnection_ctor(this, src); }
    ~SubB() {}
};
struct Elem {
    SubA a;
    SubB b;
    __forceinline Elem(char* src) : a(src), b(src + 0x448) {}
    ~Elem() {}
};
struct Backout {
    Elem* p;
    ~Backout() {
        if (p) p->~Elem();
    }
};
}  // namespace

extern "C" Elem* sub_1413e38c0(Elem** elements /* src: GUESS (medium) */, Elem* position /* src: GUESS (medium) */, char* entry /* src: GUESS (medium) */) {
    Elem* first = elements[0];
    intptr_t off = position - first;
    intptr_t old_size = elements[1] - first;
    const size_t max_size = 0x27627627627627ULL;
    if ((size_t)old_size == max_size)
        std_vector_Xlen_e50b0();
    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = elements[2] - first;
    size_t half = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= max_size - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem* new_vec = (Elem*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem));
    Elem* constructed = new_vec + off;
    Elem* next_elem = constructed + 1;

    Backout guard{nullptr};
    __assume(constructed != nullptr);
    new (constructed) Elem(entry);
    guard.p = constructed;

    Elem* last = elements[1];
    Elem* src_first = elements[0];
    Elem* dst = new_vec;
    if (position != last) {
        std_uninitialized_copy_e3a50(src_first, position, new_vec);
        guard.p = new_vec;
        dst = next_elem;
        last = elements[1];
        src_first = position;
    }
    std_uninitialized_copy_e3a50(src_first, last, dst);
    guard.p = nullptr;

    std_vector_Change_array_e4f00(elements, new_vec, new_size, new_cap);
    return elements[0] + off;
}
