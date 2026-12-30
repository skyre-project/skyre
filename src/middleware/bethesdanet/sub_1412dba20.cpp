// name: std::vector<0x2040>::_Emplace_reallocate  // src: GUESS (confidence: high) (std::vector<T> (sizeof(T)==0x2040) _Emplace_reallocate implementation)
// sub_1412dba20: std::vector<T> (sizeof(T)==0x2040) _Emplace_reallocate implementation
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_HeaderPair_HeaderPair_Move(void* dest, void* other);  // 1412dbfa0
extern "C" __int64 std_vector_Change_array_ea160(char* self, __int64 items, __int64 size, __int64 capacity);  // 1412ea160
extern "C" __declspec(noreturn) void std_vector_Xlen_ea390();

namespace {
struct Elem2040 {
    char data[0x2040];
};

struct Vec2040 {
    Elem2040* first;
    Elem2040* last;
    Elem2040* end;
};
}

extern "C" Elem2040* sub_1412dba20(Vec2040* vector /* src: GUESS (medium) */, Elem2040* position /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    try {
        Elem2040* first = vector->first;
        ptrdiff_t off = position - first;
        size_t old_size = vector->last - first;

        if (old_size == 0x7F01FC07F01FCULL)
            std_vector_Xlen_ea390();

        size_t new_size = old_size + 1;
        size_t old_cap = vector->end - first;
        size_t half_cap = old_cap >> 1;
        size_t new_cap;
        if (old_cap <= 0x7F01FC07F01FCULL - half_cap) {
            new_cap = half_cap + old_cap;
            if (new_cap < new_size)
                new_cap = new_size;
        } else {
            new_cap = new_size;
        }

        Elem2040* new_vec = static_cast<Elem2040*>(g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem2040)));
        size_t byte_off = static_cast<size_t>(off) * sizeof(Elem2040);
        Elem2040* ins_ptr = reinterpret_cast<Elem2040*>(reinterpret_cast<char*>(new_vec) + byte_off);

        bnet_HeaderPair_HeaderPair_Move(ins_ptr, other);

        Elem2040* last = vector->last;
        if (position == last) {
            Elem2040* cur = vector->first;
            if (cur != last) {
                ptrdiff_t delta = reinterpret_cast<char*>(new_vec) - reinterpret_cast<char*>(cur);
                do {
                    bnet_HeaderPair_HeaderPair_Move(reinterpret_cast<char*>(cur) + delta, cur);
                    ++cur;
                } while (cur != last);
            }
        } else {
            Elem2040* cur = vector->first;
            if (cur != position) {
                ptrdiff_t delta = reinterpret_cast<char*>(new_vec) - reinterpret_cast<char*>(cur);
                do {
                    bnet_HeaderPair_HeaderPair_Move(reinterpret_cast<char*>(cur) + delta, cur);
                    ++cur;
                } while (cur != position);
                last = vector->last;
            }
            if (position != last) {
                ptrdiff_t delta = reinterpret_cast<char*>(new_vec) + byte_off - reinterpret_cast<char*>(position) + sizeof(Elem2040);
                Elem2040* cur2 = position;
                do {
                    bnet_HeaderPair_HeaderPair_Move(reinterpret_cast<char*>(cur2) + delta, cur2);
                    ++cur2;
                } while (cur2 != last);
            }
        }

        std_vector_Change_array_ea160(reinterpret_cast<char*>(vector), reinterpret_cast<__int64>(new_vec), new_size, new_cap);
        return reinterpret_cast<Elem2040*>(reinterpret_cast<char*>(vector->first) + byte_off);
    } catch (...) {
        throw;
    }
}
