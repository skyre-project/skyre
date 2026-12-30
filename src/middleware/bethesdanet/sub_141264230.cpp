// name: std::vector::assign<0xC0>  // src: GUESS (confidence: high) (std::vector<Elem0xC0>::assign(first, last))
// sub_141264230: std::vector<Elem0xC0>::assign(first, last)
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned long long* bnet_RecordC0_delete(unsigned long long* self, char flags);  // 14126ff30
extern "C" char std_vector_Buy_73760(unsigned long long* a1, unsigned long long a2, void* a3);  // 141273760
extern "C" void* std_Uninitialized_copy_0xC0(void* owner, char* sourceFirst, char* sourceLast, char* destBegin);  // 141268ca0
extern "C" void std_Uninitialized_copy_64d00(char* first, char* last, char* dest);  // 141264d00
extern "C" __declspec(noreturn) void std_vector_Xlen_742e0();

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void sub_141264230(unsigned long long* self /* src: GUESS (medium) */, char* newFirst /* src: GUESS (medium) */, char* newLast /* src: GUESS (medium) */) {
    char* first = (char*)self[0];
    char* last = (char*)self[1];
    char* end = (char*)self[2];

    uint64_t new_size = (newLast - newFirst) / 0xC0;
    uint64_t old_size = (last - first) / 0xC0;
    uint64_t old_cap = (end - first) / 0xC0;

    if (new_size > old_cap) {
        if (new_size > 0x155555555555555ULL) {
            std_vector_Xlen_742e0();
        }
        uint64_t half = old_cap >> 1;
        uint64_t new_cap = new_size;
        if (old_cap <= 0x155555555555555ULL - half) {
            new_cap = half + old_cap;
            if (new_cap < new_size) {
                new_cap = new_size;
            }
        }
        if (first) {
            for (char* p = first; p != last; p += 0xC0) {
                if (p) {
                    bnet_RecordC0_delete((unsigned long long*)p, 0);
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
        std_vector_Buy_73760(self, new_cap, (void*)old_size);
        self[1] = (unsigned long long)std_Uninitialized_copy_0xC0(self, newFirst, newLast, (char*)self[0]);
    } else if (new_size > old_size) {
        char* mid = newFirst + old_size * 0xC0;
        std_Uninitialized_copy_64d00(newFirst, mid, first);
        self[1] = (unsigned long long)std_Uninitialized_copy_0xC0(self, mid, newLast, (char*)self[1]);
    } else {
        char* new_last = first + new_size * 0xC0;
        std_Uninitialized_copy_64d00(newFirst, newLast, first);
        char* cur_last = (char*)self[1];
        for (char* p = new_last; p != cur_last; p += 0xC0) {
            if (p) {
                bnet_RecordC0_delete((unsigned long long*)p, 0);
            }
        }
        self[1] = (unsigned long long)new_last;
    }
}
