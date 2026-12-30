// name: bnet::FixedVector<Item0x380,1>::FixedVector(const FixedVector&)  // src: GUESS (confidence: medium) (starts empty, then copies the heap items or the inline ones; the elements are 0x380 bytes)
// sub_14126f3f0: copy constructor for a container with inline 0x380-byte element storage at +0x20
#include <stdint.h>
#include <stddef.h>

extern "C" void std_vector_assign_0x380(long long* self, char* newFirst, char* newLast);  // 141264070
extern "C" void* bnet_CatalogRecord_CatalogRecord_Copy(void* dest, void* a2);  // 14126d8d0
extern "C" void bnet_FixedVector_clear_747a0(void* self);  // 1412747a0

namespace {
struct EmptyTag {
    unsigned char b;
};

struct Elem {
    char pad[0x380];
};

struct Container {
    char* begin;
    char* end;
    char* cap;
    size_t count;
    Elem inline_elems[1];
};
}  // namespace

extern "C" Container* sub_14126f3f0(Container* self, const Container* other) {
    EmptyTag tag;
    bnet_FixedVector_clear_747a0(self);
    if (self != other) {
        ((void (*)(long long*, char*, char*, EmptyTag))&std_vector_assign_0x380)(
            (long long*)self, other->begin, other->end, tag);
        if (other->begin == other->end) {
            size_t i = 0;
            if (other->count > 0) {
                Elem* dst = self->inline_elems;
                ptrdiff_t diff = (const char*)other - (char*)self;
                do {
                    bnet_CatalogRecord_CatalogRecord_Copy(dst, (char*)dst + diff);
                    ++i;
                    ++dst;
                } while (i < other->count);
            }
        }
        self->count = other->count;
    }
    return self;
}
