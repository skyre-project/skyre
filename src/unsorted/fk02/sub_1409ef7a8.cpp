// name: SkyrimVM::~SkyrimVM`adjustor{24}'  // src: COMMONLIB (slot 0 of SkyrimVM's vtable for its +0x18 subobject (RTTI); adjustor thunk: this-0x18 then jmp sub_1409f0d90 = SkyrimVM::~SkyrimVM; target named by COMMONLIB [vtable slot 0x0: ~SkyrimVM[] override])
// sub_1409ef7a8: adjustor{-0x18} thunk to deleting destructor sub_1409f0d90
#include "types/SkyrimVM.h"
#include "types/BSTEventSink.h"
struct SkyrimVM;
extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef7a8(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimVM_dtor_f0d90((char*)subobject - 0x18, deleteFlags);
}
