// name: TESTrapListener::~TESTrapListener`adjustor{40}'  // src: HAVOK_SDK (slot 0x0 of hkpPhantomListener: ~hkpPhantomListener(); class TESTrapListener by the exe's RTTI, vtbl_141867f48+0x0)
// Destructor adjustor thunk (-0x28) forwarding to sub_140408940.
#include "types/TESTrapListener.h"
#include "types/hkpPhantomListener.h"
extern "C" TESTrapListener* TESTrapListener_delete(TESTrapListener* self, char freeSelf);  // 140408940

extern "C" TESTrapListener* sub_140408874(hkpPhantomListener* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return TESTrapListener_delete((TESTrapListener*)((char*)subobject - 0x28), deleteFlags);
}
