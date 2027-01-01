// name: hkbNamedStringEventPayload::~hkbNamedStringEventPayload  // src: EXE (RTTI: slot 0 of hkbNamedStringEventPayload's vtable, the deleting destructor)
// sub_140ae49b0: hkBaseObject init; sets vtable, conditionally releases via TLS allocator vcall.
#include "types/hkbNamedStringEventPayload.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_141820b98[];
extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0

extern "C" hkbNamedStringEventPayload* sub_140ae49b0(hkbNamedStringEventPayload* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkStringPtr_dtor(&self->data);
    hkStringPtr_dtor(&self->name);
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
