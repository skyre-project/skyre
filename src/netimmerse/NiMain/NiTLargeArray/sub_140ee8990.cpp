// name: NiTLargeArray<unsigned int>::~NiTLargeArray  // src: GUESS (confidence: medium) (resets vtable to NiTLargeArray<uint> then calls helper on self+8 buffer, destructor pattern)
// sub_140ee8990: sets NiTLargeArray<unsigned int> vtable and calls the data-free helper on self+8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a470c8[];
extern "C" void crt_NiFree(const char* buffer /* src: GUESS (low) */);  // 140eaca30

extern "C" void sub_140ee8990(clib::NiTLargeArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Stores the NiTLargeArray<unsigned int> vtable pointer into the object.
        self->__vftable = NiTLargeArray_int_NiTMallocInterface_int_vftable;
        crt_NiFree((char*)self->data);
    } catch (...) {
        throw;
    }
}
