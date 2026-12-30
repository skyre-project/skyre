// name: std::vector::assign<0x380>  // src: GUESS (confidence: high) (std::vector<Elem0x380>::assign(first, last))
// sub_141264070: std::vector<Elem0x380>::assign(first, last)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* std_Uninitialized_copy_0x380(void* owner, char* sourceFirst, char* sourceLast, char* destBegin);  // 141268c20
extern "C" void bnet_Catalog_Price_dtor_6ef60(char* a1) noexcept;  // 14126ef60
extern "C" char std_vector_Buy_736f0(long long* a1, unsigned long long a2, long long a3);  // 1412736f0
extern "C" void std_copy_645d0(char* first, char* last, char* dest, void* tag);  // 1412645d0
extern "C" __declspec(noreturn) void std_vector_Xlen_742a0();

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141264070(long long* self /* src: GUESS (medium) */, char* newFirst /* src: GUESS (medium) */, char* newLast /* src: GUESS (medium) */) {
    char* first = (char*)self[0];
    char* last = (char*)self[1];
    char* end = (char*)self[2];

    uint64_t new_size = (newLast - newFirst) / 0x380;
    uint64_t old_size = (last - first) / 0x380;
    uint64_t old_cap = (end - first) / 0x380;

    if (new_size > old_cap) {
        if (new_size > 0x49249249249249ULL) {
            std_vector_Xlen_742a0();
        }
        uint64_t half = old_cap >> 1;
        uint64_t new_cap = new_size;
        if (old_cap <= 0x49249249249249ULL - half) {
            new_cap = half + old_cap;
            if (new_cap < new_size) {
                new_cap = new_size;
            }
        }
        if (first) {
            for (char* p = first; p != last; p += 0x380) {
                if (p) {
                    bnet_Catalog_Price_dtor_6ef60(p);
                }
            }
            first = (char*)self[0];
            if (g_bnet_ModDetails_dtor_pItem) {
                void (*dealloc_fn)(void*) = g_bnet_ModDetails_dtor_ptr;
                if (dealloc_fn) {
                    dealloc_fn(first);
                }
            }
        }
        std_vector_Buy_736f0(self, new_cap, old_size);
        self[1] = (long long)std_Uninitialized_copy_0x380(self, newFirst, newLast, (char*)self[0]);
    } else if (new_size > old_size) {
        char* mid = newFirst + old_size * 0x380;
        std_copy_645d0(newFirst, mid, first, nullptr);
        self[1] = (long long)std_Uninitialized_copy_0x380(self, mid, newLast, (char*)self[1]);
    } else {
        char* new_last = first + new_size * 0x380;
        std_copy_645d0(newFirst, newLast, first, nullptr);
        char* cur_last = (char*)self[1];
        for (char* p = new_last; p != cur_last; p += 0x380) {
            if (p) {
                bnet_Catalog_Price_dtor_6ef60(p);
            }
        }
        self[1] = (long long)new_last;
    }
}
