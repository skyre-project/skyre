// name: VectorDeletingDestructor_0x24  // src: GUESS (confidence: medium) (calls the object dtor, handles array cookie at self-8 when flags&2, frees via operator delete when f)
// sub_140f8fab0: vector deleting destructor for 0x24-byte object
#include <stddef.h>

extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
extern "C" void EmptyFunction_8faa0(void*);  // 140f8faa0

namespace {
struct Obj24 {
    char data[0x24];
    ~Obj24() noexcept { EmptyFunction_8faa0(this); }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
    static void operator delete[](void* p, size_t) noexcept {
        operator_delete_array_sized((__int64)p);
    }
};
}  // namespace

extern "C" void* sub_140f8fab0(char* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    if (flags & 2) {
        // array form: element count is stored in the 8 bytes before self
        unsigned long long count = *(unsigned long long*)(self - 8);  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(self, 0x24, count, EmptyFunction_8faa0);
        if (flags & 1) {
            Obj24::operator delete[](self - 8, *(unsigned long long*)(self - 8) * 0x24 + 8);
        }
        return self - 8;
    } else {
        if (flags & 1) {
            Obj24::operator delete(self, 0x24);
        }
        return self;
    }
}
