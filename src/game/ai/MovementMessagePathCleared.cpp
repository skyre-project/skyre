// MovementMessagePathCleared: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessagePathCleared.h
#include "polymorphic_object.h"
#include "types/BSPathingRequest.h"
#include "types/PathingRequest.h"
#include "types/MovementMessagePathCleared.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412370d0_refSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1412370d0_refSlot {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct MovementControllerAI;
extern "C" char vtbl_141aca398[];
extern "C" char vtbl_141aca2f0[];
extern "C" char vtbl_141930f18[];
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141aca398[];
extern "C" char DAT_141aca2f0[];
extern "C" char DAT_141930f18[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned DAT_143242fcc;
extern "C" char DAT_14191c160[];

// sub_141237120  name: MovementMessagePathCleared::~MovementMessagePathCleared  // src: FO4_PDB (??1MovementMessagePathCleared@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 14.2, 2.6 above the next one)
// MovementMessagePathCleared dtor chain (vptr stores, two refcount releases, returns MovementMessage vftable)
void** MovementMessagePathCleared::Destruct() {
    SKD_FN(141237120);
    volatile long* refCount = (volatile long*)((void**)this)[3];  // src: GUESS (medium)
    *((void**)this) = vtbl_141aca398;
    // Drop one reference; on the last release, clear the path data and free the block.
    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)refCount);
        operator_delete_sized((void*)refCount, 0xb0);
    }
    BSPathingRequest* owner = (BSPathingRequest*)((void**)this)[2];  // src: GUESS (low)
    *((void**)this) = vtbl_141aca2f0;
    // Second member is refcounted at offset 8 of its object; last release calls its vtable slot 0.
    if (owner && _InterlockedExchangeAdd((volatile long*)&owner->_refCount, -1) == 1)
        ((PolymorphicObject*)owner)->DeletingDtor(1);
    *((void**)this) = vtbl_141930f18;
    return (void**)vtbl_141930f18;
}

// sub_1412375d0  name: MovementMessagePathCleared::~MovementMessagePathCleared  // src: EXE (stores the vtables MovementMessagePathCleared -> MovementMessagePathEvent -> MovementMessage into its object in this order (RTTI))
MovementMessagePathCleared* MovementMessagePathCleared::DeletingDtor(unsigned int freeFlag /* src: GUESS (low) */) {
    SKD_FN(1412375d0);
    volatile long* innerRef = (volatile long*)this->path;  // src: GUESS (medium)
    (*(void**)(this)) = MovementMessagePathCleared_vftable;
    if (innerRef && _InterlockedExchangeAdd(innerRef, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)innerRef);
        operator_delete_sized((void*)innerRef, 0xb0);
    }
    PathingRequest* outerObj = this->request;  // src: GUESS (medium)
    (*(void**)(this)) = MovementMessagePathEvent_vftable;
    // refcount at +8 of outerObj; last reference releases it through its vtable
    if (outerObj && _InterlockedExchangeAdd((volatile long*)&outerObj->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)outerObj)->__vecDelDtor)(outerObj, 1);
    (*(void**)(this)) = MovementMessage_vftable;
    // free the object itself only when the caller asks for it
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_141237850  name: MovementMessagePathCleared::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 8 of 10 other sourced functions in this slot have the name)
// sub_141237850: lazily initialises DAT_143242fcc via sub_140ce2240 ("MovementMessagePathFailed") and returns it.
unsigned MovementMessagePathCleared::GetType_141237850() {
    SKD_FN(141237850);
    unsigned cached = MovementMessagePathFailed_GetClassType_icrc;  // src: GUESS (medium) cached value, zero until first init
    if (!cached) {
        BSCRC32_GenerateCRC_e2240(&MovementMessagePathFailed_GetClassType_icrc, str_MovementMessagePathFailed, 0);
        return MovementMessagePathFailed_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1412370d0  name: MovementMessagePathCleared::MovementMessagePathCleared  // src: EXE (stores the vtables MovementMessagePathEvent -> MovementMessagePathCleared into its object in this order (RTTI))
// sub_1412370d0: ctor of a MovementMessage subclass (vtbl_141aca398): base MovementMessagePathEvent part (vtbl_141aca2f0)
// holds an add-ref'd pointer at +0x10 (refcount at +8); this class adds a second ref'd pointer at +0x18 (count at +0).
MovementMessagePathCleared* MovementMessagePathCleared::Construct_1412370d0(s64* refSlot /* src: GUESS (medium) */, volatile long** countedSlot /* src: GUESS (medium) */) {
    SKD_FN(1412370d0);
    this->_refCount = 0;
    *(void* volatile*)this = vtbl_141aca2f0;
    *(long long*)&this->request = *refSlot;
    if (*refSlot)
        _InterlockedIncrement((volatile long*)&((Struct_1412370d0_refSlot*)(*refSlot))->refCount[0]);
    *(void* volatile*)this = vtbl_141aca398;
    *(volatile long**)&this->path = *countedSlot;
    if (*countedSlot)
        _InterlockedIncrement(*countedSlot);
    return this;  // src: GUESS (low)
}
