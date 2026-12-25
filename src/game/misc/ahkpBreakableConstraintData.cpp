// ahkpBreakableConstraintData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpBreakableConstraintData.h
#include "types/hkMemoryAllocator.h"
#include "types/ahkpBreakableConstraintData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void* hkpBreakableConstraintData_dtor_76080(hkpBreakableConstraintData*);  // 140b76080
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" unsigned int DAT_14325a844;

// sub_1410bc700  name: ahkpBreakableConstraintData::~ahkpBreakableConstraintData  // src: FNV_XBOX_PDB (vtable slot 0x0 of ahkpBreakableConstraintData, by order between named slots)
// Conditional release/dispatch thunk: flag-driven teardown via TLS-held manager vtable (returns self).
ahkpBreakableConstraintData* ahkpBreakableConstraintData::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1410bc700);
    try {
        hkpBreakableConstraintData_dtor_76080(this);
        if ((flags & 1) == 0)
            return this;
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x48);
            return this;
        }
        uint16_t size = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned int allocSize;  // src: GUESS (medium)
        if (size == 0xFFFF)
            allocSize = 0x48;
        else
            allocSize = size;
        hkMemoryAllocator* manager = *(hkMemoryAllocator**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        manager->blockFree(this, allocSize);
        return this;
    } catch (...) {
        throw;
    }
}
