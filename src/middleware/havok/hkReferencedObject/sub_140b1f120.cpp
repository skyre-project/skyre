// name: hkbVariableBindingSet::Binding::getMemberAddress  // src: GUESS (confidence: medium) (the address of the bound member: root offset, and one more step through an object pointer)
// sub_140b1f120: address of an element at index (a1[0x10]-1) of the table table; when a1[0x14] > 0 the slot is an
// indirection and the result is the pointer stored there plus (a1[0x14]-1)
#include "types/Struct_140aff450.h"
extern "C" long long sub_140b1f120(Struct_140aff450* self /* src: GUESS (medium) */, char* table /* src: GUESS (high) */) {
    int v = self->unk14;
    char* slot = table + (long long)(int)((unsigned int)self->unk10 - 1u);
    if (v <= 0)
        return (long long)slot;
    return (long long)(int)((unsigned)v - 1u) + *(long long*)slot;
}
