// name: bnet::Callback::`scalar deleting destructor'_1412ad380  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::Legal::AcceptDocumentsStatus>)
// sub_1412ad380: release two owned callbacks (+0x80/+0x88, +0x8/+0x10) and optionally call sub_1415a743c.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

typedef void (*ReleaseFn)(void*);

extern "C" void* sub_1412ad380(void* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        Struct_1412817b0* p = (Struct_1412817b0*)self;
        ReleaseFn f = *(ReleaseFn*)&p->answerDeleter;
        if (f)
            f(p->answer);
        p->answer = 0;
        ReleaseFn g = *(ReleaseFn*)&p->functionDeleter;
        if (g)
            g(p->function);
        p->function = 0;
        if (flags & 1)
            operator_delete_sized(self, 0x1e20);
        return self;
    } catch (...) {
        throw;
    }
}
