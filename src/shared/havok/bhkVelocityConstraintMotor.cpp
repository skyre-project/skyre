// bhkVelocityConstraintMotor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkVelocityConstraintMotor.h
#include "types/bhkVelocityConstraintMotor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char vtbl_141a934b0[];

// sub_1410d0300  name: bhkVelocityConstraintMotor::~bhkVelocityConstraintMotor  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkVelocityConstraintMotor, by order between named slots)
// hkBaseObject scalar deleting dtor: reset vtable, release via TLS allocator when flag bit0 set
bhkVelocityConstraintMotor* bhkVelocityConstraintMotor::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1410d0300);
    try {
        (*(void**)this) = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x30);
            return this;  // src: GUESS (low)
        }
        unsigned short blockSize = this->memSizeAndFlags;  // src: GUESS (medium)
        unsigned allocSize;  // src: GUESS (medium)
        if (blockSize == 0xFFFF)
            allocSize = 0x30;
        else
            allocSize = blockSize;
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        (*(void (**)(void*, void*, unsigned))(*(char**)allocator + 0x10))(allocator, this, allocSize);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1410d0100  name: bhkVelocityConstraintMotor::bhkVelocityConstraintMotor  // src: GUESS (confidence: high) (writes vtable at offset 0 and default field values, returns self; constructor shape)
// sub_1410d0100: bhkVelocityConstraintMotor constructor
bhkVelocityConstraintMotor* bhkVelocityConstraintMotor::Construct_1410d0100() {
    SKD_FN(1410d0100);
    bhkVelocityConstraintMotor* p = this;
    *(uint32_t*)&p->memSizeAndFlags = 0x1FFFFu;
    p->type = 0;
    _ReadWriteBarrier();
    p->type = 2;
    *(uint32_t*)&p->minForce = 0xC9742400u;
    *(uint32_t*)&p->maxForce = 0x49742400u;
    *(uint32_t*)&p->velocityTarget = 0x3F800000u;
    *(uint32_t*)&p->tau = 0x3F4CCCCDu;
    p->useVelocityTargetFromConstraintTargets = 0;
    *(void**)p = vtbl_141a934b0;
    return this;
}
