// MovementMessagePathEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessagePathEvent.h
#include "polymorphic_object.h"
#include "types/PathingRequest.h"
#include "types/MovementMessagePathEvent.h"
#include <intrin.h>
#include "types/MovementMessageNewPath.h"
#include <windows.h>
#include "types/MovementMessagePathCleared.h"
#include "types/PathingStreamSaveGame.h"
#include "types/MovementMessagePathFailed.h"
#include "types/PathingStreamLoadGame.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141236e50_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141236e50_src {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
extern "C" char DAT_141aca2f0[];
extern "C" char DAT_141930f18[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_141aca2f0[];

// sub_141237730  name: MovementMessagePathEvent::~MovementMessagePathEvent  // src: GUESS (confidence: high) (scalar deleting dtor, releases +0x10 ref)
MovementMessagePathEvent* MovementMessagePathEvent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141237730);
    (*(void**)this) = MovementMessagePathEvent_vftable;
    PathingRequest* req = this->request;  // src: GUESS (low) -- refcounted object at +0x10, layout unknown
    if (req && _InterlockedExchangeAdd((volatile long*)&req->_refCount, -1) == 1)
        ((PolymorphicObject*)req)->DeletingDtor(1);
    (*(void**)this) = MovementMessage_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_141236d90  name: MovementMessagePathEvent::~MovementMessagePathEvent  // src: FO4_PDB (MovementMessagePathEvent::~MovementMessagePathEvent, Diaphora partial match (Local affinity, ratio 0.912), agrees with candidate rank 1)
// MovementMessagePathEvent dtor: vptr swap, release member at +0x10 (refcount at +8), restore base vptr.
void* MovementMessagePathEvent::Destruct_141236d90() {
    SKD_FN(141236d90);
    MovementMessageNewPath* self = (MovementMessageNewPath*)this;
    (*(void**)self) = MovementMessagePathEvent_vftable;
    PathingRequest* member = self->request;  // src: GUESS (medium) refcounted member at +0x10
    if (member && _InterlockedExchangeAdd((volatile long*)&member->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)member)->__vecDelDtor)(member, 1);
    (*(void**)self) = MovementMessage_vftable;
    return MovementMessage_vftable;
}

// sub_141236de0  name: MovementMessagePathEvent::Write  // src: FO4_PDB (order: between 141236d90 and 1412371b0; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 17, here 17)
// sub_141236de0: tail-call virtual +0x60 on writer with (a1 + 0x10)
long long MovementMessagePathEvent::Write_141236de0(PathingStreamSaveGame* writer /* src: GUESS (high) */) {
    SKD_FN(141236de0);
    MovementMessagePathCleared* self = (MovementMessagePathCleared*)this;
    return ((long long (*)(void*, void*))(*(PathingStreamSaveGame_vtbl**)(writer))->DoWritePathingRequest)(writer, &(self->request));
}

// sub_141236e00  name: MovementMessagePathEvent::Read  // src: FO4_PDB (order: between 141236d90 and 1412371b0; same size, bytes nearly identical, several like it, taken in order, 2 direct neighbours paired; FO4 size 17, here 17)
// Forwards (char*)a1 + 0x10 to virtual method +0x68 on reader.
uint64_t MovementMessagePathEvent::Read_141236e00(PathingStreamLoadGame* reader /* src: GUESS (high) */) {
    SKD_FN(141236e00);
    MovementMessagePathFailed* self = (MovementMessagePathFailed*)this;
    return ((uint64_t (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(reader))->DoReadPathingRequest)(reader, &self->request);
}

// sub_141236e50  name: MovementMessagePathEvent::MovementMessagePathEvent  // src: FO4_PDB (order: between 141236d90 and 1412371b0; same size, bytes alike, no other candidate close; FO4 size 40, here 40)
// sub_141236e50: MovementMessagePathEvent ctor: this(+0x10) = *a2 with locked refcount inc at +8; vtable 0x141aca2f0.
MovementMessagePathEvent* MovementMessagePathEvent::Construct_141236e50(s64* src /* src: GUESS (medium) */) {
    SKD_FN(141236e50);
    // Zero the refcount field, install the vtable, then copy the pointer held in *src.
    this->_refCount = 0;
    *(void**)this = vtbl_141aca2f0;
    *(long long*)&this->request = *src;
    if (*src)
        _InterlockedIncrement((volatile long*)&((Struct_141236e50_src*)(*src))->refCount[0]);
    return this;  // src: GUESS (low)
}
