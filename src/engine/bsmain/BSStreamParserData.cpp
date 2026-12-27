// BSStreamParserData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStreamParserData.h
#include "types/BSStreamParserData.h"
extern "C" void BSStreamParserData_dtor(void* a);  // 141571920
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141172420  name: BSStreamParserData::`scalar deleting destructor'  // src: LE_MAP (??_GBSStreamParserData@@UAEPAXI@Z, matched by vtable slot 0x0 of BSStreamParserData)
// sub_141172420: calls sub_141571920(this); if (flag & 1) sub_1415a743c(this, 8); returns this.
BSStreamParserData* BSStreamParserData::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141172420);
    BSStreamParserData_dtor(this);  // src: GUESS (low)
    // bit 0 of flags selects the extra call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
