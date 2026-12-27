// MovementMessageDoor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageDoor.h
#include "types/BSPathingStreamWrite.h"
#include "polymorphic_object.h"
#include "types/MovementMessageDoor.h"
#include <intrin.h>
#include "types/PathingDoor.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
struct BSPathingStreamRead;
struct MovementMessage;
extern "C" char DAT_141ac44c8[];
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" char sub_1411eb040(BSPathingStreamRead* obj, void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141217170  name: MovementMessageDoor::~MovementMessageDoor  // src: FO4_PDB (??1MovementMessageDoor@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.4, 4.3 above the next one)
void MovementMessageDoor::Destruct() {
    SKD_FN(141217170);
    ((void**)this)[0] = MovementMessageDoor_vftable;
    // Drop the reference held on unk10; destroy it when the count hits zero.
    PathingDoor* pathingDoor = this->door;  // src: GUESS (medium)
    if (pathingDoor && _InterlockedExchangeAdd((volatile long*)&pathingDoor->_refCount, -1) == 1)
        ((PolymorphicObject*)pathingDoor)->DeletingDtor(1);
    MovementMessage_dtor(this);
}

// sub_1412171c0  name: MovementMessageDoor::Write  // src: FO4_PDB (MovementMessageDoor::Write, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.848), agrees with candidate rank 1)
// sub_1412171c0: vtable-dispatch thunk on a2 with optional this->[0x10] object (tail-jumps via +0x18)
long long MovementMessageDoor::Write(void** target /* src: GUESS (medium) */) {
    SKD_FN(1412171c0);
    PathingDoor* door = this->door;  // src: GUESS (low)
    void** vtObj = target;  // src: GUESS (low) alias of target, used for the dispatch calls
    long long vcallResult = (*(long long (**)(void*, bool))(*(char**)target + 0x50))(target, door != 0);  // src: GUESS (low)
    if (door) {
        PathingDoor* doorNow = this->door;  // src: GUESS (low) re-read after the call
        if (doorNow) {
            unsigned value = ((unsigned (*)(void*))(*(PathingDoor_vtbl**)(doorNow))->GetType)(doorNow);  // src: GUESS (low)
            ((BSPathingStreamWrite*)vtObj)->DoWrite_4(value);
            return ((long long (*)(void*, void**))(*(PathingDoor_vtbl**)(this->door))->Write)(
                this->door, vtObj);
        } else {
            return (*(long long (**)(void*, unsigned))((char*)*vtObj + 0x20))(vtObj, 0);
        }
    }
    return vcallResult;  // src: GUESS (low)
}

// sub_141217250  name: MovementMessageDoor::Read  // src: FO4_PDB (MovementMessageDoor::Read, exact hash of the masked bytes, unique on both sides)
// sub_141217250: vtable+0x50 query on a2 into a local flag; if set, call sub_1411eb040(a2, a1+0x10)
char MovementMessageDoor::Read(PathingStreamLoadGame* query /* src: GUESS (low) */) {
    SKD_FN(141217250);
    char flag;  // src: GUESS (medium) out-flag set by the vtable query
    char queryResult = ((char (*)(void*, char*))(*(PathingStreamLoadGame_vtbl**)(query))->DoRead_A)(query, &flag);  // src: GUESS (medium)
    // passes the address of the PathingDoor slot (this->unk10), not its contents
    if (flag)
        return sub_1411eb040(query, &this->door);
    return queryResult;  // src: GUESS (low)
}

// sub_1412179a0  name: MovementMessageDoor::~MovementMessageDoor  // src: GUESS (confidence: high) (sets vptr, releases refcounted member at +0x10, calls base dtor, conditionally frees 0x18-byte objec)
// MovementMessageDoor scalar deleting dtor: vptr set, release member at +0x10, base dtor, optional delete(this,0x18).
MovementMessageDoor* MovementMessageDoor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412179a0);
    (*(void**)this) = MovementMessageDoor_vftable;
    // Release the refcounted member at +0x10; destroy it when the last reference drops.
    PathingDoor* owned = this->door;  // src: GUESS (medium)
    if (owned && _InterlockedExchangeAdd((volatile long*)&owned->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(PathingDoor_vtbl**)(owned))->vf0)(owned, 1);
    MovementMessage_dtor(this);  // src: GUESS (low)
    // Bit 0 of flags requests freeing the object (size 0x18).
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
