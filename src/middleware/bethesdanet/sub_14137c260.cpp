// name: FixedString::FixedString_Move_14137c260  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-construct record at a1 from a2 (steal triple at +0/+8/+0x10, copy +0x18 count, reset source); returns a1.
#include <windows.h>

namespace {
// Struct_14137c260_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14137c260_a2 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137c260_a2) == 0x28, "Struct_14137c260_a2 layout");
}

namespace {
// Struct_14137c260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137c260_a1 {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14137c260_a1) == 0x28, "Struct_14137c260_a1 layout");
}
extern "C" void bnet_impl_detail_FixedString_Append(void* dst, void* src, unsigned long long n);  // 14137d7c0
extern "C" void* sub_14137c260(Struct_14137c260_a1* self, void* object /* src: GUESS (low) */) {
    unsigned long long* p = (unsigned long long*)self;
    unsigned long long* q = (unsigned long long*)object;
    try {
        p[0] = 0;
        p[1] = 0;
        p[2] = 0;
        p[3] = 0;
        *(unsigned char*)&self->inlineBuffer = 0;
        p[1] = p[0];
        if (q[2] == q[0]) {
            bnet_impl_detail_FixedString_Append(self, ((Struct_14137c260_a2*)object)->inlineBuffer, q[3]);
        } else {
            if (self != object) {
                p[0] = q[0];
                p[1] = q[1];
                p[2] = q[2];
                q[0] = 0;
                q[1] = 0;
                q[2] = 0;
            }
            p[3] = q[3];
        }
        q[3] = 0;
        *((unsigned char*)((Struct_14137c260_a2*)object)->inlineBuffer) = 0;
        q[1] = q[0];
        return self;
    } catch (...) {
        throw;
    }
}
