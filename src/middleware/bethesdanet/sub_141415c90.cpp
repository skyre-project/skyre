// name: std::vector<bnet::TransferEntry>::resize  // src: GUESS (confidence: high) (resize vector of 0xB0-byte elements)
// sub_141415c90: resize vector of 0xB0-byte elements
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void** bnet_SystemModel_dtor(void** self, char flags);  // 1412fad10
extern "C" void* bnet_TransferEntry_TransferEntry_Move(char* dest, char* source);  // 141416050
extern "C" __int64* std_Uninitialized_value_construct_bnet_TransferEntry(__int64 a1, __int64* a2, __int64 a3);  // 141416240
extern "C" char* std_vector_Change_array_16f50(char* self, char* records, __int64 size, __int64 capacity);  // 141416f50
extern "C" __declspec(noreturn) void std_vector_Xlen_17110();

namespace {
struct ElemB0 {
    char pad[0xB0];
};
}

extern "C" void sub_141415c90(ElemB0** entries /* src: GUESS (medium) */, size_t size /* src: GUESS (medium) */, __int64 prototype /* src: GUESS (medium) */) {
    ElemB0* last = entries[1];
    ElemB0* first = entries[0];
    size_t old_size = last - first;
    size_t old_cap = entries[2] - first;

    if (size > old_cap) {
        if (size > 0x1745D1745D1745DULL) {
            std_vector_Xlen_17110();
        }
        size_t half = old_cap >> 1;
        size_t new_cap;
        if (old_cap <= 0x1745D1745D1745DULL - half) {
            new_cap = half + old_cap;
            if (new_cap < size) {
                new_cap = size;
            }
        } else {
            new_cap = size;
        }

        char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(ElemB0));
        std_Uninitialized_value_construct_bnet_TransferEntry((__int64)&prototype, (__int64*)(new_vec + old_size * sizeof(ElemB0)), size - old_size);

        char* cur_last = (char*)entries[1];
        char* cur = (char*)entries[0];
        if (cur != cur_last) {
            ptrdiff_t diff = new_vec - cur;
            do {
                bnet_TransferEntry_TransferEntry_Move(diff + cur, cur);
                cur += sizeof(ElemB0);
            } while (cur != cur_last);
        }
        std_vector_Change_array_16f50((char*)entries, new_vec, size, new_cap);
        return;
    }

    if (size > old_size) {
        entries[1] = (ElemB0*)std_Uninitialized_value_construct_bnet_TransferEntry((__int64)&prototype, (__int64*)last, size - old_size);
    } else if (size != old_size) {
        ElemB0* new_last = first + size;
        for (ElemB0* p = new_last; p != last; ++p) {
            if (p) {
                bnet_SystemModel_dtor((void**)p, 0);
            }
        }
        entries[1] = new_last;
    }
}
