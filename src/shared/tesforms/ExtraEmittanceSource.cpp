// ExtraEmittanceSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEmittanceSource.h
#include "types/ExtraEmittanceSource.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14017c7c0  name: ExtraEmittanceSource::~ExtraEmittanceSource  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraEmittanceSource())
void* ExtraEmittanceSource::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c7c0);
    ExtraEmittanceSource* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    if ((deleteFlags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(self, 0x18);
    return self;  // src: GUESS (low)
}
