// name: GMutex::~GMutex  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.907, 1 matched callees agree; declared GMutex::~GMutex(void))
#include "types/GMemoryHeap.h"
#include "types/Struct_140e13690.h"
#include "types/GVClass_141a3dc40.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a3dc40[];
extern "C" char DAT_141a3dc58[];
extern "C" char DAT_141a2d350[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GWaitable_dtor(void** a1);  // 140d74ab0

extern "C" void sub_140e13a00(GVClass_141a3dc40* self) {
    Struct_140e13690* unk20 = (Struct_140e13690*)self->mutexState;
    ((void**)self)[0] = DAT_141a3dc40;
    self->unk18 = DAT_141a3dc58;
    if (unk20) {
        CloseHandle((HANDLE)unk20->handle);
        unk20->unk10 = GAcquireInterface_vftable;
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        obj->vtbl->Free(obj, unk20);
    }
    self->unk18 = GAcquireInterface_vftable;
    GWaitable_dtor((void**)self);
}
