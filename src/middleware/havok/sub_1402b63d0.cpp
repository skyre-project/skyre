// name: hkReferencedObject::~hkReferencedObject  // src: COMMONLIB (vtable slot 0x0: ~hkReferencedObject() override = default)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkBaseObject scalar deleting dtor: set vtable, free via TLS allocator or sub_141177a80.
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" hkReferencedObject* sub_1402b63d0(hkReferencedObject* self, char flags) {
    try {
        *(void**)self = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return self;
        if ((flags & 4) != 0) {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
            return self;
        }
        unsigned short memSizeAndFlags = self->memSizeAndFlags;
        unsigned int v4;
        if (memSizeAndFlags == 0xFFFF)
            v4 = 0x10;
        else
            v4 = memSizeAndFlags;
        hkMemoryAllocator* allocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
        allocator->blockFree(self, v4);
        return self;
    } catch (...) {
        throw;
    }
}
