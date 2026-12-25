// name: JsonWriter::EndObject  // src: GUESS (confidence: medium) (call bnet::FixedString::Append(self, desc), then pop-back on a counted ring/deque: if (count@+0x1038) { if (first@+0x1020 != last@+0x1028) last -= 8 bytes; count--)
// sub_1413010b0 -- call sub_141300740(self, desc), then pop-back on a counted ring/deque:
// if (count@+0x1038) { if (first@+0x1020 != last@+0x1028) last -= 8 bytes; count--; }
// (count is re-read after the pointer store: MSVC assumes the stores alias.)
#include <intrin.h>
extern "C" void bnet_FixedString_Append_00740(void*, const void*);  // 141300740
extern "C" char desc_141ae7028[];

namespace {
struct Q {
    char pad[0x1020];
    long long first;                    // +0x1020
    long long last;                     // +0x1028
    char pad2[8];
    long long count;  // +0x1038
};
}

extern "C" void sub_1413010b0(Q* self) {
    bnet_FixedString_Append_00740(self, desc_141ae7028);
    if (self->count != 0) {
        long long n = self->count;
        long long l = self->last;
        if (self->first != l) {
            self->last = l - 8;
            _ReadWriteBarrier();
            n = self->count;
        }
        self->count = n - 1;
    }
}
