// name: NiTArray<BSAnimNoteListener::BSAnimReceiverType * __ptr64,NiTMallocInterface<BSAnimNoteListener::BSAnimReceiverType * __ptr64> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<BSAnimNoteListener::BSAnimReceiverType * __ptr64,NiTMallocInterface<BSAnimNoteListener::BSAnimReceiverType * __ptr64> >::`scalar deleting destructor', vtable sim 0.68)
// sub_140f6a6f0: NiTArray<BSAnimReceiverType*> scalar deleting destructor (vtable store, release member, optional sized delete)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a55828[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void* sub_140f6a6f0(clib::NiTArray<void>* self, unsigned int flags /* src: GUESS (high) (bit 0 tested to free the 0x18-byte object) */) {
    try {
        self->__vftable = NiTArray_BSAnimNoteListener_BSAnimReceiverType_Ptr_vftable;
        crt_NiFree(*((char**)self + 1));
        if (flags & 1)
            operator_delete_sized(self, 0x18);
    } catch (...) {
        throw;
    }
    return self;
}
