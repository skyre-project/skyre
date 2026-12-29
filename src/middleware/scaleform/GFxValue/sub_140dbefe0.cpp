// name: GASKeyCtorFunction::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 2 of GASKeyCtorFunction's vtable 141a358b0 in the GFx 3.3.94 library)
// sub_140dbefe0: store vptr at +0x70, call base init, conditional virtual dispatch / sub_141177a80(this,0x140)
#include "types/GVClass_141a358b0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void GASFunctionObject_dtor(char* a);  // 140d163b0
extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a355b0[];
extern "C" char* DAT_143275ae0;

extern "C" GVClass_141a358b0* sub_140dbefe0(GVClass_141a358b0* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self->unk70 = DAT_141a355b0;
    GASFunctionObject_dtor((char*)self);
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, self);  // GMemoryHeap::Free (slot 0x60)
            return self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x140);
    }
    return self;
}
