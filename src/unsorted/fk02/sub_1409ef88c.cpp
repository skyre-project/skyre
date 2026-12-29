// name: SkyrimVM::~SkyrimVM`adjustor{128}'  // src: COMMONLIB (slot 0 of SkyrimVM's vtable for its +0x80 subobject (RTTI); adjustor thunk: this-0x80 then jmp sub_1409f0d90 = SkyrimVM::~SkyrimVM; target named by COMMONLIB [vtable slot 0x0: ~SkyrimVM[] override])
// sub_1409ef88c: adjuster thunk (-0x80) to sub_1409f0d90
#include "types/SkyrimVM.h"
#include "types/BSTEventSink.h"
struct SkyrimVM;
extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef88c(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimVM_dtor_f0d90((char*)subobject - 0x80, deleteFlags);
}
