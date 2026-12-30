// name: hkQueue<hkpRigidBody *>::releaseMemory  // src: HAVOK_SDK (between matched neighbours of the same object 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkpRigidBody *>::releaseMemory(void))
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140ba70a0.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

// Reads TLS slot, dispatches vtable+0x10 on TLS->[0xB] with (ptr, count*8) when count != 0.
extern "C" void sub_140ba7570(Struct_140ba70a0* self) {
    int unk08 = self->capacity;
    if (unk08) {
        long long unk00 = (long long)self->entries;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = Value->heap;
        obj->blockFree((void*)unk00, 8 * unk08);
    }
}
