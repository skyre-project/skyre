// name: SkyrimVM::~SkyrimVM  // src: GUESS (confidence: low) (adjustor thunk subtracts 0x108 and tail-calls the SkyrimVM destructor, so it is a secondary-base des)
// Adjustor thunk subtracting 0x108 from this and tail-calling sub_1409f0d90.
#include "types/SkyrimVM.h"
struct SkyrimVM;
struct Opaque_1409ef6f4_a1;
extern "C" SkyrimVM* SkyrimVM_dtor_f0d90(void* self, char deleteFlags);  // 1409f0d90

extern "C" SkyrimVM* sub_1409ef6f4(Opaque_1409ef6f4_a1* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return SkyrimVM_dtor_f0d90((char*)subobject - 0x108, deleteFlags);
}
