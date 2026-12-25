// name: bnet::Callback::`scalar deleting destructor'_14130da10  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// Release two callback-owned slots at +0x80/+0x8 (and +0x88/+0x10 fn ptrs); optional sized free when flags&1; returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130da10(void* self, char flags) {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    try {
        void (*f)(void*) = *(void (**)(void*))(&p->unk88);
        if (f)
            f(p->unk80);
        p->unk80 = 0;
        void (*g)(void*) = *(void (**)(void*))(&p->unk10);
        if (g)
            g(p->unk08);
        p->unk08 = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
