// name: std::vector<0x2040>::assign  // src: GUESS (confidence: high) (vector range assign for 0x2040-byte elements)
// sub_1413764f0: vector range assign for 0x2040-byte elements
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_HeaderPair_dtor(void** item);  // 1412dc260
extern "C" unsigned long long* std_copy_766b0(char* first, char* last, unsigned long long* to);  // 1413766b0
extern "C" void* std_Uninitialized_copy_0x2040(void* a1, char* a2, char* a3, char* a4);  // 141376860
extern "C" char std_vector_Buy_7a170(long long* self, unsigned __int64 capacity);  // 14137a170
extern "C" __declspec(noreturn) void std_vector_Xlen_ea390();

namespace {
struct Elem {
    char data[0x2040];
};
}

extern "C" void sub_1413764f0(Elem** a1, Elem* a2, Elem* last /* src: GUESS (medium) */) {
    Elem* end = a1[1];
    Elem* begin = a1[0];
    uint64_t count = last - a2;
    uint64_t size = end - begin;
    uint64_t cap = a1[2] - begin;

    if (count > cap) {
        const uint64_t max_sz = 0x7f01fc07f01fcULL;
        if (count > max_sz) {
            std_vector_Xlen_ea390();
        }
        uint64_t half = cap >> 1;
        if (cap <= max_sz - half) {
            uint64_t new_cap = half + cap;
            if (new_cap < count) {
                new_cap = count;
            }
            count = new_cap;
        }
        if (begin) {
            if (begin != end) {
                do {
                    if (begin) {
                        bnet_HeaderPair_dtor((void**)begin);
                    }
                    ++begin;
                } while (begin != end);
                begin = a1[0];
            }
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(begin);
            }
        }
        std_vector_Buy_7a170((long long*)a1, count);
        a1[1] = (Elem*)std_Uninitialized_copy_0x2040(a1, (char*)a2, (char*)last, (char*)a1[0]);
    } else if (count > size) {
        Elem* mid = a2 + size;
        std_copy_766b0((char*)a2, (char*)mid, (unsigned long long*)begin);
        a1[1] = (Elem*)std_Uninitialized_copy_0x2040(a1, (char*)mid, (char*)last, (char*)a1[1]);
    } else {
        Elem* new_end = begin + count;
        std_copy_766b0((char*)a2, (char*)last, (unsigned long long*)begin);
        Elem* cur_end = a1[1];
        for (Elem* p = new_end; p != cur_end; ++p) {
            if (p) {
                bnet_HeaderPair_dtor((void**)p);
            }
        }
        a1[1] = new_end;
    }
}
