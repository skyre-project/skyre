// name: GMutex::CanAcquire  // src: SCALEFORM_SDK (matching code (stage gap, score 0.800))
// sub_140e13ee0: if the waiter's counter is nonzero and its handle is signalled (WaitForSingleObject==0), increment the counter, call sub_140e14e50, and return 1; else return 0 (1 if counter is zero).
#include "types/GMutexImpl.h"
#include <windows.h>

namespace {
// Struct_140e13ee0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GMutex, field names from there)
struct Struct_140e13ee0_self {
    unsigned char _pad_0[0x8];
    char* RefCount;  // 08
};
static_assert(sizeof(Struct_140e13ee0_self) == 0x10, "Struct_140e13ee0_self layout");
}

extern "C" void GMutexImpl_Unlock(GMutexImpl* a, void* b);  // 140e14e50

extern "C" char sub_140e13ee0(Struct_140e13ee0_self* self /* src: GUESS (medium) */) {
    GMutexImpl* unk08 = (GMutexImpl*)self->RefCount;
    char* v2 = (char*)self - 0x18;
    if (!unk08->unk0C)
        return 1;
    if (!WaitForSingleObject((HANDLE)unk08->unk00, 0)) {
        ++unk08->unk0C;
        GMutexImpl_Unlock(unk08, v2);
        return 1;
    }
    return 0;
}
