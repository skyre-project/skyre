// MovementMessageApproachingDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageApproachingDoor.h
#include "polymorphic_object.h"
#include "types/PathingDoor.h"
#include "types/MovementMessageApproachingDoor.h"
#include <windows.h>
#include <intrin.h>
#include "types/MovementMessageDoor.h"
#include "global_names.h"  // global names
struct MovementMessage;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" int DAT_143350a70;
extern "C" char DAT_141ac4590[];
extern "C" char DAT_141ac44c8[];
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412173c0  name: MovementMessageApproachingDoor::GetType  // src: FO4_PDB (MovementMessageApproachingDoor::GetType, Diaphora partial match (Local affinity, ratio 0.757), agrees with candidate rank 1)
// sub_1412173c0: lazy-initialises DAT_143350a70 from "MovementMessageApproachingDoor" and returns it
int MovementMessageApproachingDoor::GetType_1412173c0() {
    SKD_FN(1412173c0);
    if (MovementMessageApproachingDoor_GetClassType_icrc == 0)
        BSCRC32_GenerateCRC_e2240(&MovementMessageApproachingDoor_GetClassType_icrc, str_MovementMessageApproachingDoor, 0);
    return MovementMessageApproachingDoor_GetClassType_icrc;
}

// sub_141217930  name: MovementMessageApproachingDoor::~MovementMessageApproachingDoor  // src: GUESS (confidence: medium) (resets vtable, releases refcounted +0x10 member, calls base dtor, frees 0x18 bytes if flag bit 0 set)
// MovementMessageDoor deleting dtor: reset vptr, release member at +0x10, base dtor, optional sized free.
MovementMessageApproachingDoor* MovementMessageApproachingDoor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141217930);
    (*(void**)this) = MovementMessageDoor_vftable;
    PathingDoor* ref = this->door;  // src: GUESS (low) -- refcounted member at +0x10
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ((PolymorphicObject*)ref)->DeletingDtor(1);
    MovementMessage_dtor(this);
    if (flags & 1)  // bit 0: free the object with size 0x18
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_141217370  name: MovementMessageApproachingDoor::~MovementMessageApproachingDoor  // src: FO4_PDB (MovementMessageApproachingDoor::~MovementMessageApproachingDoor, Diaphora partial match (Local affinity, ratio 0.860), agrees with candidate rank 1)
void MovementMessageApproachingDoor::Destruct() {
    SKD_FN(141217370);
    MovementMessageDoor* self = (MovementMessageDoor*)this;
    (*(void**)self) = MovementMessageDoor_vftable;
    PathingDoor* held = self->door;  // src: GUESS (medium) member at +0x10, refcounted
    if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(PathingDoor_vtbl**)(held))->vf0)(held, 1);
    MovementMessage_dtor(self);
}

// sub_141217400  name: MovementMessageApproachingDoor::GetClassType  // src: FO4_PDB (MovementMessageApproachingDoor::GetClassType, grow rv6 G3)
// static
unsigned MovementMessageApproachingDoor::GetClassType() {
    SKD_FN(141217400);
    if (!(*(unsigned*)&MovementMessageApproachingDoor_GetClassType_icrc)) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned*)&MovementMessageApproachingDoor_GetClassType_icrc), str_MovementMessageApproachingDoor, 0);  // fill the cache on first use
    }
    return (*(unsigned*)&MovementMessageApproachingDoor_GetClassType_icrc);
}
