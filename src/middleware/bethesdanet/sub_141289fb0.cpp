// name: std::vector::_Tidy  // src: GUESS (confidence: high) (MSVC <vector> helper, also the destructor; here for records with two strings)
// Destroys a vector's records and frees its block.
#include "bnet_two_string_record.h"

extern "C" void sub_141289fb0(msvc::Vector<TwoStringRecord>* self) {
    if (!self->first)
        return;
    DestroyRecords(self);
    self->Tidy();
}
