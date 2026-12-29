// name: bhkTrapListener::~bhkTrapListener`adjustor{24}'  // src: HAVOK_SDK (slot 0x0 of hkpPhantomListener: ~hkpPhantomListener(); class bhkTrapListener by the exe's RTTI, vtbl_141867e10+0x0)
// Adjustor thunk (-0x18) to deleting destructor sub_140408a80.
#include "types/bhkTrapListener.h"
struct Opaque_140408880_a1;
extern "C" bhkTrapListener* bhkTrapListener_delete(void* self, char deleteFlags);  // 140408a80

extern "C" bhkTrapListener* sub_140408880(Opaque_140408880_a1* self, char flags) {
    return bhkTrapListener_delete((char*)self - 0x18, flags);
}
