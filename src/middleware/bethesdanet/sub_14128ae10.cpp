// name: bnet::DeleteObject  // src: GUESS (confidence: medium) (the deleter of an owned pointer: virtual destructor, then the library's free)
// Destroys an object and gives its memory back to the library's allocator.
#include "bnet_containers.h"

struct Object {
    struct Vtbl {
        void* (*Destroy)(Object* self, unsigned flags);  // 00  flag 1: also frees the memory
    };
    const Vtbl* vtbl;
};

extern "C" void sub_14128ae10(Object* object) {
    if (!object)
        return;
    object->vtbl->Destroy(object, 0);
    bnet::Free(object);
}
