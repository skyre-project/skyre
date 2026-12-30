// name: std::vector<0xA8>::_Reallocate  // src: GUESS (confidence: high) (vector reallocate for 0xA8-byte elements)
// sub_1413c3420: vector reallocate for 0xA8-byte elements
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* bnet_Account_ExternalAccount_ExternalAccount_Move(char* self, char* source);  // 1413c1f20
extern "C" char* std_vector_Change_array_c3320(char** self, char* items, long long size, long long capacity);  // 1413c3320

extern "C" char* sub_1413c3420(char** self, long long new_cap) {
    long long size = (self[1] - self[0]) / 0xA8;
    char* new_vec = (char*)g_bnet_ModDetails_dtor_pItem(new_cap * 0xA8);
    try {
        char* end = self[1];
        char* cur = self[0];
        if (cur != end) {
            ptrdiff_t diff = new_vec - cur;
            do {
                bnet_Account_ExternalAccount_ExternalAccount_Move(diff + cur, cur);
                cur += 0xA8;
            } while (cur != end);
        }
    } catch (...) {
        throw;
    }
    return std_vector_Change_array_c3320(self, new_vec, size, new_cap);
}
