// name: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter  // src: EXE (RTTI: slot 0 of hkpConstrainedSystemFilter's vtable, the deleting destructor)
// Destroys the constrained system filter and, if the flags say so, frees its memory.
#include "types/hkpConstrainedSystemFilter.h"
#include "havok_object.h"

extern "C" void hkpConstrainedSystemFilter_dtor_a56a0(hkpConstrainedSystemFilter* self);  // 140ba56a0: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter

extern "C" hkpConstrainedSystemFilter* sub_140b9bfc0(hkpConstrainedSystemFilter* self, unsigned flags) throw(...) {
    hkpConstrainedSystemFilter_dtor_a56a0(self);
    return havok::FreeDestroyed(self, flags);
}
