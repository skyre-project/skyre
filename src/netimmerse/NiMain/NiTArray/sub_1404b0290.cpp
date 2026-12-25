// name: NiTArray<NiAVObject * __ptr64,NiTMallocInterface<NiAVObject * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<NiAVObject * __ptr64,NiTMallocInterface<NiAVObject * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// scalar deleting destructor for NiTArray<NiAVObject*> (vtable store, data release, optional free of 0x18 bytes)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418d7550[];
extern "C" void crt_NiFree(const char* items /* src: GUESS (medium) */);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1404b0290(clib::NiTArray<void>* self /* src: GUESS (high) */, char freeSelf /* src: GUESS (medium) */) {
    try {
        // vtable store, then release the data buffer at offset 8
        self->__vftable = NiTArray_NiAVObject_Ptr_NiTMallocInterface_NiAVObject_Ptr_vftable;
        crt_NiFree((char*)self->data);  // src: GUESS (low)
        if (freeSelf & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return self;  // src: GUESS (low)
}
