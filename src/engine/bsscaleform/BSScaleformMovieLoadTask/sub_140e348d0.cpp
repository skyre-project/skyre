// name: Destruct_140e348d0  // src: GUESS (confidence: high) (sets vtable then conditionally frees 0x10-byte object via flags bit 0; scalar deleting destructor pa)
// sub_140e348d0: scalar deleting dtor, sets vtable (off_141A3EC10); if (flags & 1) free(this, 0x10); returns this
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a3ec10[];

extern "C" char* sub_140e348d0(char* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    (*(void**)self) = Scaleform_vftable_with_Destruct_348a0;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
