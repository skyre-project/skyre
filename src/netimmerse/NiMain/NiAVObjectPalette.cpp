// NiAVObjectPalette: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiAVObjectPalette.h
#include "types/NiAVObjectPalette.h"
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiStream.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0

// sub_140f009d0  name: NiAVObjectPalette::~NiAVObjectPalette  // src: COMMONLIB (vtable slot 0x0: ~NiAVObjectPalette() override = default)
NiAVObjectPalette* NiAVObjectPalette::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140f009d0);
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // bit 0 of the flags selects whether the object memory is freed
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_140f0a920  name: NiAVObjectPalette::RegisterStreamables  // src: COMMONLIB (vtable slot 0x1a: virtual bool RegisterStreamables(NiStream& a_stream))
// sub_140f0a920: returns (low byte of sub_140edc7b0(a1, (NiStream*)a2)) != 0
bool NiAVObjectPalette::RegisterStreamables(NiStream* stream) {
    SKD_FN(140f0a920);
    return (unsigned char)NiObject_RegisterStreamables(this, stream) != 0;
}

// sub_140f0a950  name: NiAVObjectPalette::IsEqual  // src: COMMONLIB (vtable slot 0x1c: virtual bool IsEqual(NiObject* a_object))
bool NiAVObjectPalette::IsEqual(NiObject* object /* src: GUESS (medium) */) {
    SKD_FN(140f0a950);
    NiObject* lhs /* src: GUESS (medium) */ = this;
    return lhs->NiObject::IsEqual(object) ? true : false;
}
