// name: hkbVariableValueSet::setObject  // src: HAVOK_SDK (declared in hkbVariableValueSet.h; counted, in the variant array at the index the word array holds)
// sub_140adc060 -- replace the ref-counted pointer in slot `idx` (indirected through the int table at +0x10
// into the pointer array at +0x30) with `obj`, adjusting refcounts.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/Struct_140adc060.h"
#include <intrin.h>

extern "C" void hkReferencedObject_AddReference(void* o);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(void* o);  // 140aa2770

extern "C" void sub_140adc060(Struct_140adc060* self, int idx, long long obj) {
    long long k = ((int*)self->unk10)[(long long)idx];
    long long* slot = &((long long*)self->unk30)[k];
    if (((long long*)self->unk30)[k] != obj) {
        _ReadWriteBarrier();
        if (*slot != obj) {
            if (obj != 0) hkReferencedObject_AddReference((void*)obj);
            if (*slot != 0) hkReferencedObject_RemoveReference((void*)*slot);
            *slot = obj;
        }
    }
}
