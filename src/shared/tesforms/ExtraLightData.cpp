// ExtraLightData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLightData.h
#include "types/ExtraLightData.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017cf50  name: ExtraLightData::~ExtraLightData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLightData() = default)
void* ExtraLightData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017cf50);
    ExtraLightData* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    if ((flags & 1) != 0) operator_delete_sized(self, 0x28);
    return self;  // src: GUESS (low)
}
