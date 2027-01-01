#include "global_names.h"
// name: bnet::AsyncTask::`scalar deleting destructor'_141392690  // src: GUESS (confidence: medium) (sets the vtable 141afd3e0, destroys the object and by the flag frees 0x40 bytes; class from vtable of the task base class)
// sub_141392690: scalar deleting dtor; resets vtables, calls cleanup fn at +0x30, frees (size 0x40) if flags&1.

namespace {
// Struct_141392690_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392690_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* resource;                        // 28  src: GUESS (medium)
    unsigned char deleter[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141392690_p) == 0x38, "Struct_141392690_p layout");
}
extern "C" char DAT_141b006c0[];
extern "C" char DAT_141afd3e0[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392690(Struct_141392690_p* p, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        *(void**)p = bnet_BaseCallbackJob_Job_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&p->deleter);
        if (fn)
            fn(p->resource);
        p->resource = nullptr;
        *(void**)p = bnet_Job_vftable;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x40);
    } catch (...) {
        throw;
    }
    return p;
}
