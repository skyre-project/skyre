// name: BSTSmallArray::ReserveAndAppendInline  // src: GUESS (confidence: low) (reserves newCap via sub_1412f0d80 then push_backs count inline bytes into first/last/end buffer)
// sub_1413de150: reserve vector capacity and push_back trailing inline bytes
#include <stdint.h>
#include "skd_ints.h"

extern "C" char* std_vector_Emplace_reallocate_ee7d0(void* self, void* place, const char* item);  // 1412ee7d0
extern "C" long long std_vector_unsigned_char_reserve(void* storage, long long capacity);  // 1412f0d80
extern "C" __declspec(noreturn) void std_vector_Xlen_f0e40();

namespace {
struct Buf {
    unsigned char* first;
    unsigned char* last;
    unsigned char* end;
    unsigned long long count;
    unsigned char data[1];
};
}  // namespace

extern "C" void sub_1413de150(Buf* self, unsigned long long newCap) {
    if (newCap > (unsigned long long)(self->end - self->first)) {
        if (newCap > 0x7FFFFFFFFFFFFFFFULL) {
            std_vector_Xlen_f0e40();
        }
        std_vector_unsigned_char_reserve(self, newCap);
    }

    u64 i = 0;
    if (self->count != 0) {
        unsigned char* p = self->data;
        do {
            unsigned char* last = self->last;
            if (self->end != last) {
                *last = *p;
                ++self->last;
            } else {
                std_vector_Emplace_reallocate_ee7d0(self, last, (const char*)p);
            }
            ++i;
            ++p;
        } while (i < self->count);
    }
}
