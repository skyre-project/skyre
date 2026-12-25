// NiTPrimitiveArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTPrimitiveArray.h
#include "types/NiTPrimitiveArray.h"
extern "C" char vtbl_141a47350[];
extern "C" void crt_NiFree(const char*);  // 140eaca30
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Buf {
    void* p;
    ~Buf() { crt_NiFree((const char*)p); }
};
struct Arr {
    void* vptr;
    Buf data;
    ~Arr() { vptr = vtbl_141a47350; }
};
}

// sub_140ee93c0  name: NiTPrimitiveArray<void (__cdecl*)(NiStream & __ptr64,NiObject * __ptr64)>::`scalar deleting destructor'  // src: FO4_PDB (NiTPrimitiveArray<void (__cdecl*)(NiStream & __ptr64,NiObject * __ptr64)>::`scalar deleting destructor', vtable sim 0.68)
// sub_140ee93c0 -- NiTPrimitiveArray<void(*)(NiStream&,NiObject*)> scalar deleting destructor (vtable slot 0):
//   reset vptr to the NiTArray base vtable, free the element buffer (+8), sized free (0x18) if bit 0 of flags.
NiTPrimitiveArray* NiTPrimitiveArray::DeletingDtor_void__cdeclNiStream(int flags) {
    SKD_FN(140ee93c0);
    Arr* self = (Arr*)this;
    self->Arr::~Arr();
    if ((flags & 1) != 0) operator_delete_sized(self, 0x18);
    return (NiTPrimitiveArray*)self;
}
