// name: BufferedFunctional_Delete  // src: GUESS (confidence: medium) (destroys a vector at +10 and an owned pointer at +0, then frees the object)
// Deletes an object that holds an owned pointer and a byte vector.
#include "bnet_containers.h"

struct BufferedFunctional {
    bnet::OwnedPointer functor;         // 00
    bnet::Vector<char> bytes;           // 10
};

extern "C" void sub_141431400(BufferedFunctional* object) noexcept {
    if (!object)
        return;
    object->bytes.FreeBlock();
    object->functor.Reset();
    bnet::Free(object);
}
