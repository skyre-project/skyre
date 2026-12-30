// name: UI_Button3::AddCallback  // src: GUESS (confidence: medium) (appends a 0x40-byte std::function-like record to the vector at this+0x78, cloning the impl via vtbl )
// sub_1415f1e80 -- append a std::function-like callable (0x40-byte record: 0x38-byte inline space
// + impl pointer at +0x38) to the vector at this+0x78 {first +0x78, last +0x80, end +0x88}, then
// release the source callable.  When the vector is full the grow path sub_140131960 does the
// insertion; otherwise the record is built in place by cloning the impl (vtbl slot 0, "_Copy(where)")
// into the new slot's inline space.  The by-value source parameter is destroyed by the callee
// (MSVC ABI): impl vtbl slot 4 "_Delete_this(dealloc = impl != &src)", impl pointer cleared.
#include "types/UI_Button3.h"

namespace {
// Struct_1415f1e80_vec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f1e80_vec {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (medium)
    void* end;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f1e80_vec) == 0x18, "Struct_1415f1e80_vec layout");
}

namespace {
// Struct_1415f1e80_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f1e80_p {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415f1e80_p) == 0x8, "Struct_1415f1e80_p layout");
}
extern "C" char* std_vector_function_Emplace_reallocate(void* vec, void* where, const void* val);  // 140131960

namespace {
struct Fn {
    char space[0x38];
    void** impl;  // +0x38
    Fn() {}
    ~Fn() {
        void** p = impl;  // src: GUESS (medium) impl pointer being released
        if (p) {
            ((void (*)(void*, bool))(*(void***)p)[4])(p, p != (void**)this);
            impl = 0;
        }
    }
};
}

extern "C" void sub_1415f1e80(UI_Button3* self, Fn src /* src: GUESS (high) */) {
    Struct_1415f1e80_vec* vec = (Struct_1415f1e80_vec*)&self->handlers;  // src: GUESS (medium) pointer to the callable vector header
    Fn* last = (Fn*)vec->last;  // src: GUESS (medium) current end-of-elements slot
    if ((Fn*)vec->end != last) {
        last->impl = 0;
        Struct_1415f1e80_p* p = (Struct_1415f1e80_p*)src.impl;  // src: GUESS (medium) impl of the source callable
        if (p) last->impl = ((void** (*)(void*, void*))((void**)p->unk00)[0])(p, last);
        *(char**)&vec->last += 0x40;
    } else {
        std_vector_function_Emplace_reallocate(vec, last, &src);
    }
}
