// name: bnet::Callback::`scalar deleting destructor'_1413925b0  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// sub_1413925b0: two-callback teardown; optional sized delete when (flags & 1).
#include "types/Struct_1412817b0.h"
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413925b0(void* self, char flags) {
    try {
        Struct_1412817b0* p = (Struct_1412817b0*)self;
        void (*f1)(void*) = *(void (**)(void*))(&p->unk88);
        if (f1) {
            f1(p->unk80);
        }
        p->unk80 = 0;
        void (*f2)(void*) = *(void (**)(void*))(&p->unk10);
        if (f2) {
            f2(p->unk08);
        }
        p->unk08 = 0;
        if (flags & 1) {
            ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x4d0);
        }
        return self;
    } catch (...) {
        throw;
    }
}
