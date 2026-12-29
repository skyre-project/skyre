// name: std::vector::assign<0x48>  // src: GUESS (confidence: high) (assigns a range of 0x48-byte elements to a vector)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141263a10: assigns a range of 0x48-byte elements to a vector
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void std_Destroy_range_64e70(long long* first, long long* last);  // 141264e70
extern "C" char std_vector_Buy_733e0(long long* a1, unsigned long long a2, void* a3);  // 1412733e0
extern "C" __declspec(noreturn) void std_vector_Xlen_74140();
extern "C" void* std_vector_Ucopy_68750(void* self, void* first, void* last, void* to);  // 141268750
extern "C" void std_copy_64840(void* first, void* last, void* to);  // 141264840

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Elem48 {
    char data[0x48];
};

struct Vec48 {
    Elem48* first;
    Elem48* last;
    Elem48* end;
};

}  // namespace

extern "C" void sub_141263a10(Vec48* self /* src: GUESS (medium) */, Elem48* object /* src: GUESS (low) */, Elem48* elemEnd /* src: GUESS (medium) */) {
    Elem48* last = self->last;
    Elem48* first = self->first;
    uint64_t newSize = elemEnd - object;
    uint64_t oldSize = last - first;
    uint64_t oldCapacity = self->end - first;

    if (newSize > oldCapacity) {
        if (newSize > 0x38E38E38E38E38EULL)
            std_vector_Xlen_74140();
        uint64_t halfCapacity = oldCapacity >> 1;
        uint64_t new_cap = 0x38E38E38E38E38EULL;
        if (oldCapacity <= 0x38E38E38E38E38EULL - halfCapacity) {
            new_cap = halfCapacity + oldCapacity;
            if (new_cap < newSize)
                new_cap = newSize;
        }
        if (first) {
            std_Destroy_range_64e70((long long*)first, (long long*)last);
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(self->first);
        }
        std_vector_Buy_733e0((long long*)self, new_cap, nullptr);
        self->last = (Elem48*)std_vector_Ucopy_68750(self, object, elemEnd, self->first);
    } else if (newSize > oldSize) {
        Elem48* mid = object + oldSize;
        std_copy_64840(object, mid, first);
        self->last = (Elem48*)std_vector_Ucopy_68750(self, mid, elemEnd, self->last);
    } else {
        Elem48* new_last = first + newSize;
        std_copy_64840(object, elemEnd, first);
        std_Destroy_range_64e70((long long*)new_last, (long long*)self->last);
        self->last = new_last;
    }
}
