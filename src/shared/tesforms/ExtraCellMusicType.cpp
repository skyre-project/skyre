// ExtraCellMusicType: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCellMusicType.h
#include "types/ExtraCellMusicType.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c500  name: ExtraCellMusicType::~ExtraCellMusicType  // src: COMMONLIB (vtable slot 0x0: ~ExtraCellMusicType() override)
// BSExtraData scalar deleting dtor: set vtable, conditionally free (sub_14017c500)
void* ExtraCellMusicType::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(14017c500);
    ExtraCellMusicType* self /* src: GUESS (medium) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized((void**)self, 0x18);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
