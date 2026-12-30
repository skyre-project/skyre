// name: GMutex::Lock  // src: SCALEFORM_SDK (called from a matched function 0.769; declared void GMutex::Lock(void))
// sub_140e14600 -- lock acquire: h = *(HANDLE*)(this->+0x20); if WaitForSingleObject(h, INFINITE)==0 bump the
// recursion count at (this->+0x20)+0xc.
#include "types/Struct_140e13690.h"
#include "types/GVClass_141a3dc40.h"
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void* h, unsigned long ms);

extern "C" void sub_140e14600(GVClass_141a3dc40* self) {
    Struct_140e13690* p = (Struct_140e13690*)self->mutexState;
    if (WaitForSingleObject((void*)p->handle, 0xffffffff) == 0) {
        int c = p->lockCount;
        c++;
        p->lockCount = c;
    }
}
