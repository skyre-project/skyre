// IOTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IOTask.h
#include "types/BSTask.h"
#include "types/IOTask.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BSTask_dtor_c26b0(BSTask* p);  // 140fc26b0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" volatile long DAT_14331f578;
extern "C" volatile long DAT_14331f57c;

// sub_14019bf20  name: IOTask::~IOTask  // src: COMMONLIB (vtable slot 0x0: ~IOTask() override)
// Scalar deleting destructor: runs base dtor, frees with size 0x18 if bit 0 of flag set, returns this.
IOTask* IOTask::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14019bf20);
    BSTask_dtor_c26b0(this);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)  // bit 0 requests freeing the object itself
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140fc6680  name: IOTask::GenerateKey  // src: COMMONLIB (vtable slot 0x7: virtual void GenerateKey())
// sub_140fc6680: stamps a fresh 64-bit id into +0x10: [hi32 serial | byte2 of old dword | lo16 serial]
void IOTask::GenerateKey() {
    SKD_FN(140fc6680);
    unsigned long long serialLo = (unsigned short)(_InterlockedExchangeAdd(&IOTask_iStaticCounter, 1) + 1);  // src: GUESS (medium) (low 16 bits of global counter)
    unsigned long long oldByte2 = (unsigned char)((long long)(unsigned int)this->priority >> 16);  // src: GUESS (medium) (byte 2 of previous id dword)
    unsigned int serialHi = _InterlockedExchangeAdd(&IOTask_iStaticOffset, 1) + 1;  // src: GUESS (medium) (high 32 bits from second global counter)
    *(uint64_t*)&this->priority = ((((unsigned long long)serialHi + 0x300000000ULL << 8) + oldByte2) << 16) + serialLo;
}
