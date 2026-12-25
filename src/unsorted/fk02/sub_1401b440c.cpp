// name: TES::~TES`adjustor{104}'  // src: COMMONLIB (slot 0 of TES's vtable for its +0x68 subobject (RTTI); adjustor thunk: this-0x68 then jmp sub_1401b4660 = TES::~TES; target named by COMMONLIB [vtable slot 0x0: ~TES[] override])
// sub_1401b440c: adjustor thunk (-0x68) to scalar deleting destructor sub_1401b4660
#include "types/TES.h"
struct TES;
struct Opaque_1401b440c_self;
extern "C" TES* TES_dtor_b4660(TES* self, char flag);  // 1401b4660

extern "C" TES* sub_1401b440c(Opaque_1401b440c_self* self, char flag) {
    return TES_dtor_b4660((TES*)((char*)self - 0x68), flag);
}
