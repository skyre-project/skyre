// name: FaceGenMatrix::FaceGenMatrix  // src: GUESS (confidence: medium) (placement-new copy constructor of float grid with w/h, copies rows under tag 0x51; FaceGen caller)
// sub_1415a3b50: copy constructor for a 2D float grid (vector<float> + width/height) under TLS alloc tag 0x51
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char* ResizeUInt32Vector(char** vec, unsigned long long newCount);  // 14043dd90
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long size);  // 1415a97ec
extern "C" void dtor_1415a3bf8(void*);

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct VecBase {
    char* first;
    char* last;
    char* end;
    __forceinline VecBase() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~VecBase() { dtor_1415a3bf8(this); }
};

struct Grid : VecBase {
    unsigned int w;
    unsigned int h;

    __forceinline Grid(const Grid& rhs) : VecBase(), w(rhs.w), h(rhs.h) {
        TagScope tag(0x51);
        ResizeUInt32Vector(&this->first, (unsigned int)(this->h * this->w));
        if ((uintptr_t)(this->last - this->first) >= 4u &&
            (uintptr_t)(rhs.last - rhs.first) >= 4u) {
            crt_memcpy(this->first, rhs.first, (size_t)(unsigned int)(this->h * this->w) << 2);
        }
    }
};

}  // namespace

extern "C" Grid* sub_1415a3b50(Grid* self, const Grid* rhs) {
    __assume(self != nullptr);
    return new (self) Grid(*rhs);
}
