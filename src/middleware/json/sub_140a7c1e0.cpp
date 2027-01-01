// name: std::vector<Json::PathArgument*>::~vector  // src: GUESS (confidence: high) (std::vector<T*>::_Tidy -- release the buffer (sized/aligned delete) and null first/last/end)
// Frees the block of a vector whose items are 8 bytes and need no destructor.
#include "msvc_std.h"

extern "C" void sub_140a7c1e0(msvc::Vector<void*>* self) {
    self->Tidy();
}
