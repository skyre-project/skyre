// name: AlchemyItem::IsFood  // src: COMMONLIB (vtable slot 0x5d: virtual bool IsFood() const override)
// Returns true if the object's vfunc(+0x360) result has flag bit 0x2 set and vfunc(+0x308) returns false.
#include "types/AlchemyItem.h"
extern "C" bool sub_1401468b0(AlchemyItem* self) {
    char* p = (char*)self->GetData1();
    return (p[4] & 2) != 0
        && !(unsigned char)self->IsPoison();
}
