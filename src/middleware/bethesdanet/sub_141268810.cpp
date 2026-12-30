// name: std::_Uninitialized_copy<0x60>_141268810  // src: GUESS (confidence: high) (Builds a 0x60-byte element array from [a2,a3) into a4 via FixedString::Append under a rollback guard, then finalizes with std::_Destroy_range)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x60-byte element array from [a2,a3) into a4 via sub_141270a00 under a rollback guard, then finalizes with sub_141264ee0.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_141268810_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141268810_a4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20;  // 20
};
static_assert(sizeof(Struct_141268810_a4) == 0x21, "Struct_141268810_a4 layout");
}
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00
extern "C" void std_Destroy_range_64ee0(void* p1, void* p2, void* p3);  // 141264ee0

namespace {
struct Roll {
    unsigned long long* b;
    unsigned long long* e;
    long long s;
    ~Roll() { _ReadWriteBarrier(); }
};
}

extern "C" long long sub_141268810(long long allocator /* src: GUESS (low) */, unsigned long long* sourceFirst /* src: GUESS (low) */, unsigned long long* sourceLast /* src: GUESS (low) */, unsigned long long* object /* src: GUESS (low) */) {
    Roll g;
    g.b = object;
    g.e = object;
    g.s = allocator;
    if (sourceFirst != sourceLast) {
        unsigned long long* cursor = sourceFirst + 2;
        do {
            object[0] = 0;
            object[1] = 0;
            object[2] = 0;
            object[3] = 0;
            ((Struct_141268810_a4*)object)->unk20 = 0;
            object[1] = object[0];
            unsigned long long* v7 = (unsigned long long*)cursor[-2];
            if ((unsigned long long*)*cursor == v7)
                v7 = cursor + 2;
            FixedString_Append_70a00((long long*)object, (long long)v7, cursor[1]);
            object += 0xC;
            g.e = object;
            cursor += 0xC;
        } while (cursor - 2 != sourceLast);
    }
    std_Destroy_range_64ee0(object, object, (void*)allocator);
    return (long long)object;
}
