// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_WithOwned  // src: GUESS (confidence: medium) (Calls obj->cb(obj->arg) if set, clears obj->arg, frees obj (size 0x28) when bit0 of a2 set; returns obj)
// Calls obj->cb(obj->arg) if set, clears obj->arg, frees obj (size 0x28) when bit0 of a2 set; returns obj.
#include <stddef.h>

namespace {
// Struct_14141b110_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14141b110_a1 {
    unsigned char _pad_0[0x18];
    void* resource;                        // 18  src: GUESS (medium)
    unsigned char deleter[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14141b110_a1) == 0x28, "Struct_14141b110_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
typedef void (*FreeFn)(void*, unsigned);
struct FreeGuard {
    char* self;
    bool del;
    ~FreeGuard() {
        if (del)
            ((FreeFn)operator_delete_sized)(self, 0x28u);
    }
};
}
extern "C" char* sub_14141b110(Struct_14141b110_a1* self, char flags) {
    FreeGuard g = {(char*)self, (flags & 1) != 0};
    void (*f)(void*) = *(void (**)(void*))(&self->deleter);
    if (f)
        f(self->resource);
    self->resource = NULL;
    return (char*)self;
}
