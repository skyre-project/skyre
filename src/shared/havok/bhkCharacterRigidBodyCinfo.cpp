// bhkCharacterRigidBodyCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharacterRigidBodyCinfo.h
#include "types/bhkCharacterRigidBodyCinfo.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_14109c360  name: bhkCharacterRigidBodyCinfo::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_14109c360: cloned from sub_141084d60 (same instruction shape; address references re-pointed by shapeclone.py)
long long bhkCharacterRigidBodyCinfo::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14109c360);
    try {
        (*(void**)this) = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return (long long)this;
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x80);
            return (long long)this;
        }
        unsigned short w = this->memSizeAndFlags;  // src: GUESS (low)
        unsigned int size;  // src: GUESS (low)
        if (w == 0xFFFF)
            size = 0x80;  // 0xFFFF means "use default size"
        else
            size = w;
        char* memMgr = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        (*(void (**)(void*, void*, unsigned int))(*(char**)memMgr + 0x10))(memMgr, this, size);
        return (long long)this;
    } catch (...) {
        throw;
    }
}
