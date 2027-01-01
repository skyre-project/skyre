// name: hkArray::~hkArray_140be34a0  // src: GUESS (confidence: high) (sets the size to 0 and frees the block through the container heap allocator unless it is not its own)
#include "havok_array_member.h"

extern "C" void sub_140be34a0(havok::TempArrayMember<char>* self) noexcept { self->~ArrayMember(); }
