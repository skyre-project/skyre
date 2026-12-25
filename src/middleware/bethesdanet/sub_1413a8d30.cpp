// name: bnet::Callback::`scalar deleting destructor'_1413a8d30  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// sub_1413a8d30: release two callback-owned handles in object; if (flags&1) call sub_1415a743c(obj,0x4d0); returns obj
#include "types/Struct_1412817b0.h"
#include <windows.h>
#include <stdint.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413a8d30(void* self, char flags) {
    Struct_1412817b0* p = (Struct_1412817b0*)self;
    try {
        void (*f1)(void*) = *(void (**)(void*))(&p->unk88);
        if (f1)
            f1(p->unk80);
        p->unk80 = 0;
        void (*f2)(void*) = *(void (**)(void*))(&p->unk10);
        if (f2)
            f2(p->unk08);
        p->unk08 = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))&operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
