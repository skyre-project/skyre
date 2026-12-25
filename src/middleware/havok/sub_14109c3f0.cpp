// name: hkpCharacterRigidBodyListener::~hkpCharacterRigidBodyListener  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpCharacterRigidBodyListener() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14109c3f0: cloned from sub_1403fe740 (same instruction shape; address references re-pointed by shapeclone.py)
// hkBaseObject scalar deleting destructor (sub_14109c3f0): vptr store, conditional free via TLS allocator vtbl+0x10.
#include "types/hkpCharacterRigidBodyListener.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkpCharacterRigidBodyListener* sub_14109c3f0(hkpCharacterRigidBodyListener* self, char flags) {
    try {
        *(void**)self = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return self;
        if ((flags & 4) == 0) {
            unsigned short w = self->memSizeAndFlags;
            unsigned int v4;
            if (w == 0xFFFF)
                v4 = 0x10;
            else
                v4 = w;
            hkMemoryAllocator* memoryAllocator = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);
            memoryAllocator->blockFree(self, v4);
        } else {
            ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x10);
        }
        return self;
    } catch (...) {
        throw;
    }
}
