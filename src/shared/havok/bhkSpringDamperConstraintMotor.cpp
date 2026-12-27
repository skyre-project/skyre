// bhkSpringDamperConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSpringDamperConstraintMotor.h
#include "types/bhkSpringDamperConstraintMotor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

// sub_1410d0660  name: bhkSpringDamperConstraintMotor::~bhkSpringDamperConstraintMotor  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkSpringDamperConstraintMotor, by order between named slots)
// sub_1410d0660: hkBaseObject scalar deleting dtor (vtable reset, TLS allocator free or sub_141177a80 fallback)
bhkSpringDamperConstraintMotor* bhkSpringDamperConstraintMotor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410d0660);
    try {
        // reset vtable to the base hkBaseObject before any free
        *(void**)this = hkBaseObject_vftable;
        if ((flags & 1) == 0)  // bit 0: free the memory
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {  // bit 2: fallback free path
            crt_global_delete(this, 0x28);
            return this;  // src: GUESS (low)
        }
        unsigned short allocSize = this->memSizeAndFlags;  // 0xFFFF means default size (src: GUESS (low))
        unsigned int size;  // src: GUESS (medium)
        if (allocSize == 0xFFFF)
            size = 0x28;
        else
            size = allocSize;
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x10))(allocator, this, size);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
