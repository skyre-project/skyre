// name: LoadOrderEntry_CC::~LoadOrderEntry_CC  // src: GUESS (confidence: medium) (sets vptr, calls base dtor, conditionally frees 0xe0-byte object scalar deleting dtor)
// LoadOrderEntry_CC scalar deleting destructor: set vptr, base dtor, optional free(this, 0xe0).
#include "types/LoadOrderEntry.h"
#include "types/LoadOrderEntry_CC.h"
#include "global_names.h"
extern "C" char DAT_141b5b908[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_1401444d0(LoadOrderEntry_CC* self, char freeFlag /* src: GUESS (medium) */) {
    *(void**)self = LoadOrderEntry_CC_vftable;
    self->Destruct_141600d50();
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)self, 0xe0u);
    return (void*)self;
}
