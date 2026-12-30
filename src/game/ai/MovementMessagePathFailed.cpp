// MovementMessagePathFailed: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessagePathFailed.h
#include "types/PathingRequest.h"
#include "types/MovementControllerAI.h"
#include "types/MovementMessagePathFailed.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141236fc0_refA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141236fc0_refA {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct MovementControllerAI;
extern "C" char DAT_141aca360[];
extern "C" char DAT_141aca2f0[];
extern "C" char DAT_141930f18[];
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_143242fcc;
extern "C" char DAT_14191c160[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" char vtbl_141aca2f0[];
extern "C" char vtbl_141aca360[];

// sub_141237010  name: MovementMessagePathFailed::~MovementMessagePathFailed  // src: EXE (RTTI MovementMessagePathFailed; destructor stores vtbl_141aca360)
// MovementMessagePathFailed::~MovementMessagePathFailed (chain to MovementMessage): release two refcounted members, reset vptr.
void** MovementMessagePathFailed::Destruct() {
    SKD_FN(141237010);
    MovementMessagePathFailed* const self_ = this;
    MovementMessagePathFailed* self = this;
    MovementControllerAI* pathRef = (MovementControllerAI*)(self_->path);  // src: GUESS (low) (refcounted member at +0x18)
    *(void**)self = MovementMessagePathFailed_vftable;
    // Last reference released: clear the path data and free the object.
    if (pathRef && _InterlockedExchangeAdd((volatile long*)pathRef, 0xFFFFFFFF) == 1) {
        BSPathingSolution_dtor(pathRef);
        operator_delete_sized(pathRef, 0xb0);
    }
    PathingRequest* targetRef = self_->request;  // src: GUESS (low) (refcounted member at +0x10)
    *(void**)self = MovementMessagePathEvent_vftable;
    // Last reference released: call the object's release slot at vtbl +0.
    if (targetRef && _InterlockedExchangeAdd((volatile long*)&targetRef->_refCount, 0xFFFFFFFF) == 1)
        ((void (*)(void*, unsigned))(*(const PathingRequest_vtbl**)targetRef)->__vecDelDtor)(targetRef, 1);
    *(void**)self = MovementMessage_vftable;
    return (void**)MovementMessage_vftable;
}

// sub_1412377a0  name: MovementMessagePathFailed::~MovementMessagePathFailed  // src: GUESS (confidence: medium) (deleting-dtor chain, releases refs at +0x18 and +0x10)
MovementMessagePathFailed* MovementMessagePathFailed::DeletingDtor(unsigned int freeMemory /* src: GUESS (low) */) {
    SKD_FN(1412377a0);
    volatile long* ref18 = (volatile long*)this->path;  // src: GUESS (medium)
    (*(void**)this) = MovementMessagePathFailed_vftable;
    if (ref18 && _InterlockedExchangeAdd(ref18, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)ref18);
        operator_delete_sized((void*)ref18, 0xb0);
    }
    PathingRequest* req = this->request;  // src: GUESS (medium)
    (*(void**)this) = MovementMessagePathEvent_vftable;
    if (req && _InterlockedExchangeAdd((volatile long*)&req->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)req)->__vecDelDtor)(req, 1);
    (*(void**)this) = MovementMessage_vftable;
    if (freeMemory & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_1412378b0  name: MovementMessagePathFailed::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 8 of 10 other sourced functions in this slot have the name)
// sub_1412378b0: lazy-init dword global from "MovementMessagePathFailed" via sub_140ce2240, return it
unsigned MovementMessagePathFailed::GetType_1412378b0() {
    SKD_FN(1412378b0);
    unsigned cached = MovementMessagePathFailed_GetClassType_icrc;  // src: GUESS (medium) value read before lazy init
    if (!MovementMessagePathFailed_GetClassType_icrc) {
        // First call: resolve the string once and store the result in the global.
        BSCRC32_GenerateCRC_e2240(&MovementMessagePathFailed_GetClassType_icrc, str_MovementMessagePathFailed, 0);
        return MovementMessagePathFailed_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_141236fc0  name: MovementMessagePathFailed::MovementMessagePathFailed  // src: EXE (stores the vtables MovementMessagePathEvent -> MovementMessagePathFailed into its object in this order (RTTI))
// sub_141236fc0: ctor of a MovementMessage subclass (vtbl_141aca360): base MovementMessagePathEvent part (vtbl_141aca2f0)
// holds an add-ref'd pointer at +0x10 (refcount at +8); this class adds a second ref'd pointer at +0x18 (count at +0).
MovementMessagePathFailed* MovementMessagePathFailed::Construct_141236fc0(s64* refA /* src: GUESS (medium) */, volatile long** refB /* src: GUESS (medium) */) {
    SKD_FN(141236fc0);
    // base part: clear refcount, install base vtable, then add-ref the first pointer
    this->_refCount = 0;
    *(void* volatile*)this = vtbl_141aca2f0;
    *(long long*)&this->request = *refA;
    if (*refA)
        _InterlockedIncrement((volatile long*)&((Struct_141236fc0_refA*)(*refA))->refCount[0]);
    // subclass part: switch to the derived vtable, then add-ref the second pointer
    *(void* volatile*)this = vtbl_141aca360;
    *(volatile long**)&this->path = *refB;
    if (*refB)
        _InterlockedIncrement(*refB);
    return this;  // src: GUESS (low)
}
