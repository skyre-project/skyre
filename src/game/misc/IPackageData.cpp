// IPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPackageData.h
#include "types/IPackageData.h"
#include "global_names.h"  // global names
struct BGSPackageDataLocation;
extern "C" BGSPackageDataLocation* BGSPackageDataLocation_dtor(void* self, char deleteFlags);  // 14044f5f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c5518[];

// sub_140450880  name: IPackageData::~IPackageData  // src: COMMONLIB (vtable slot 0x0: virtual ~IPackageData())
IPackageData* IPackageData::DeletingDtor(unsigned int shouldFree /* src: GUESS (high) */) {
    SKD_FN(140450880);
    *(void**)this = IPackageData_vftable;
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
