// bhkPositionConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPositionConstraintMotor.h
#include "types/bhkPositionConstraintMotor.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_1410cff20  name: bhkPositionConstraintMotor::~bhkPositionConstraintMotor  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkPositionConstraintMotor, by order between named slots)
// hkBaseObject-style dtor: set vptr, then free inline or hand off to the TLS allocator by flags/size.
bhkPositionConstraintMotor* bhkPositionConstraintMotor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410cff20);
    try {
        (*(void**)this) = hkBaseObject_vftable;
        if (!(flags & 1))
            return this;  // src: GUESS (low)
        if (flags & 4) {
            crt_global_delete(this, 0x30u);
            return this;  // src: GUESS (low)
        }
        unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium) 0xFFFF means default size 0x30
        unsigned int blockSize = (storedSize == 0xFFFF) ? 0x30u : (unsigned int)storedSize;  // src: GUESS (medium) size to release
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) TLS-held allocator interface
        (*(void (**)(char*, char*, unsigned int))(*(char**)allocator + 0x10))(allocator, (char*)this, blockSize);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
