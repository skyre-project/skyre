// name: bhkPackedNiTriStripsShape::AttachReferencedObject  // src: GUESS (confidence: low) (TLS-tagged scope, allocates 0xC0 object, calls vfunc 0x128 SetReferencedObject then RemoveReference,)
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include <intrin.h>
// sub_14108c330: TLS-tagged scope; allocates a 0xC0 object, runs vfunc 0x128 then 0x188 on self.
#include <windows.h>
#include "types/bhkPackedNiTriStripsShape.h"
#include "global_names.h"  // global names

// Opaque_14108c330_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108c330_input;

namespace {
// Struct_14108c330_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108c330_buf {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_14108c330_buf) == 0x10, "Struct_14108c330_buf layout");
}

namespace {
// Struct_14108c330_tlsObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108c330_tlsObj {
    unsigned char _pad_0[0x58];
    void** unk58;  // 58
};
static_assert(sizeof(Struct_14108c330_tlsObj) == 0x60, "Struct_14108c330_tlsObj layout");
}

struct RefObj;

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void* hkPackedNiTriStripsShape_ctor_85ee0(void* a, const void* b);  // 141085ee0

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s, unsigned int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" long long sub_14108c330(bhkPackedNiTriStripsShape* self /* src: GUESS (medium) */, Opaque_14108c330_input* input /* src: GUESS (low) */) {
    unsigned long long tlsArray = __readgsqword(0x58);  // src: GUESS (high) gs:0x58 = thread TLS pointer
    char* tlsBlock = *(char**)(tlsArray + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tagGuard((unsigned int*)(tlsBlock + 0x768), 0x35);  // src: GUESS (medium) scoped tag, restored on exit

    hkMemoryRouter* tlsObj = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    void** allocator = (void**)tlsObj->heap;  // src: GUESS (medium) vfunc slot 1 allocates
    Struct_14108c330_buf* buf = (Struct_14108c330_buf*)((void* (*)(void*, unsigned int))(((void**)*allocator))[1])(allocator, 0xC0u);  // src: GUESS (medium) 0xC0-byte object
    buf->unk08 = 0xC0;
    hkReferencedObject* ref = (hkReferencedObject*)hkPackedNiTriStripsShape_ctor_85ee0(buf, input);  // src: GUESS (medium) passed to RemoveReference
    self->SetReferencedObject(ref);  // vtbl slot 0x25 = SetReferencedObject
    hkReferencedObject_RemoveReference(ref);
    long long vfuncResult = ((long long (*)(void*, void*))(*(bhkPackedNiTriStripsShape_vtbl**)(self))->PostInit)(self, input);  // src: GUESS (medium) slot 0x31 has no named entry
    return vfuncResult;  // src: GUESS (low)
}
