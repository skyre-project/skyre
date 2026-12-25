// name: LoadOrderEntry::~LoadOrderEntry  // src: GUESS (confidence: medium) (base cleanup call, conditional 0xE0-byte free on bit 0 flag, returns this)
// sub_140137020: deleting-dtor wrapper: base cleanup, optional free (size 0xE0), returns this.
#include "types/LoadOrderEntry.h"
#include <windows.h>

extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140137020(LoadOrderEntry* a1, char a2) {
    a1->Destruct_141600d50();
    if ((a2 & 1) != 0)
        operator_delete_sized((void*)a1, 0xe0);
    return ((void*)a1);
}
