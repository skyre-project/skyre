// name: NiTArray<BSAnimNoteReceiverType*>::~NiTArray  // src: GUESS (confidence: medium) (scalar deleting destructor, frees 0x18-byte object)
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140221420_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140221420_mem;

extern "C" char DAT_141803408[];
extern "C" void crt_NiFree(char* a) throw(...);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

namespace {
struct NiArrHdr {
    void* vt;
    char* data;
};
}

#pragma comment(linker, "/alternatename:sub_1415a743c=sub_1415a743c")

// scalar deleting destructor for NiTArray<BSAnimNoteReceiverType*>
#include "call_noexcept.h"

extern "C" void* sub_140221420(NiArrHdr* self /* src: GUESS (high) */, unsigned int flags /* src: GUESS (medium) */) {
    self->vt = NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Ptr_vftable;
    CallNoexcept(crt_NiFree, self->data);
    // bit 0 of flags requests freeing the object itself
    if (flags & 1)
        CallNoexcept(operator_delete_sized, self, 0x18);
    return self;
}

#pragma comment(linker, "/include:sub_1415a743c")
