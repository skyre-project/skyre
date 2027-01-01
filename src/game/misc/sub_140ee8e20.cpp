// name: NiTArray<void (__cdecl*)(NiStream & __ptr64,NiObject * __ptr64),NiTMallocInterface<void (__cdecl*)(NiStream & __ptr64,NiObject * __ptr64)> >::`scalar deleting destructor'  // src: FO4_PDB (NiTArray<void (__cdecl*)(NiStream & __ptr64,NiObject * __ptr64),NiTMallocInterface<void (__cdecl*)(NiStream & __ptr64,NiObject * __ptr64)> >::`scalar deleting destructor', vtable sim 0.68)
// sub_140ee8e20 -- NiTPrimitiveArray<void(*)(NiStream&,NiObject*)> scalar deleting destructor (vtable slot 0):
//   reset vptr to the NiTArray base vtable, free the element buffer (+8), sized free (0x18) if bit 0 of flags.
extern "C" char vtbl_141a47350[];
extern "C" void crt_NiFree(const char*) throw(...);  // 140eaca30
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

extern "C" void* sub_140ee8e20(Arr* self, int flags) noexcept {
    self->Arr::~Arr();
    if ((flags & 1) != 0) operator_delete_sized(self, 0x18);
    return self;
}
