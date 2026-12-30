// MovementMessagePathComplete: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessagePathComplete.h
#include "types/BSPathingRequest.h"
#include "types/PathingRequest.h"
#include <intrin.h>
#include "types/MovementMessagePathComplete.h"
#include "global_names.h"  // global names

namespace {
// Struct_141236eb0_requestPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141236eb0_requestPtr {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
struct MovementControllerAI;

namespace {
// Struct_141236f00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141236f00_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_141236f00_self) == 0x20, "Struct_141236f00_self layout");
}
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141aca328[];
extern "C" char DAT_141aca2f0[];
extern "C" char DAT_141930f18[];
extern "C" unsigned DAT_143242fc8;
extern "C" char DAT_14191c140[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" char vtbl_141aca2f0[];
extern "C" char vtbl_141aca328[];

// sub_141236f00  name: MovementMessagePathComplete::~MovementMessagePathComplete  // src: EXE (stores the vtables MovementMessagePathComplete -> MovementMessagePathEvent -> MovementMessage into its object in this order (RTTI))
void** MovementMessagePathComplete::Destruct() {
    SKD_FN(141236f00);
    MovementMessagePathComplete* self /* src: GUESS (high) */ = this;
    volatile long* ownerA = (volatile long*)self->path;  // src: GUESS (low) (refcounted member at +0x18)
    *(void**)self = MovementMessagePathComplete_vftable;
    if (ownerA && _InterlockedExchangeAdd(ownerA, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)ownerA);  // PathingTaskData::Clear
        operator_delete_sized((void*)ownerA, 0xb0);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    BSPathingRequest* ownerB = self->request;  // src: GUESS (low) (refcounted member at +0x10)
    *(void**)self = MovementMessagePathEvent_vftable;
    if (ownerB && _InterlockedExchangeAdd((volatile long*)&ownerB->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSPathingRequest_vtbl**)ownerB)->__vecDelDtor)(ownerB, 1);
    *(void**)self = MovementMessage_vftable;
    return (void**)MovementMessage_vftable;
}

// sub_141237680  name: MovementMessagePathComplete::~MovementMessagePathComplete  // src: GUESS (confidence: medium) (scalar deleting dtor: resets vtable, releases two refcounted members at +0x18 and +0x10, frees self )
MovementMessagePathComplete* MovementMessagePathComplete::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141237680);
    volatile long* ownedPtr = (volatile long*)this->path;  // src: GUESS (medium)
    *(void**)this = MovementMessagePathComplete_vftable;
    if (ownedPtr && _InterlockedExchangeAdd(ownedPtr, -1) == 1) {
        BSPathingSolution_dtor((MovementControllerAI*)ownedPtr);
        operator_delete_sized((void*)ownedPtr, 0xb0);
    }
    PathingRequest* ownedRef = this->request;  // src: GUESS (medium)
    *(void**)this = MovementMessagePathEvent_vftable;
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const PathingRequest_vtbl**)ownedRef)->__vecDelDtor)(ownedRef, 1);
    *(void**)this = MovementMessage_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_141237880  name: MovementMessagePathComplete::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MovementMessage; the LE vtables of the classes with this slot have it there)
// sub_141237880: lazily initialises DAT_143242fc8 via sub_140ce2240("MovementMessagePathComplete", 0), returns it.
unsigned MovementMessagePathComplete::GetType_141237880() {
    SKD_FN(141237880);
    if (!MovementMessagePathComplete_GetClassType_icrc)
        BSCRC32_GenerateCRC_e2240(&MovementMessagePathComplete_GetClassType_icrc, str_MovementMessagePathComplete, 0);
    return MovementMessagePathComplete_GetClassType_icrc;
}

// sub_141236eb0  name: MovementMessagePathComplete::MovementMessagePathComplete  // src: FO4_PDB (order: between 141236e50 and 141236f00; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 68, here 68)
// MovementMessagePathComplete constructor
MovementMessagePathComplete* MovementMessagePathComplete::Construct_141236eb0(void* volatile* requestPtr /* src: GUESS (medium) */, volatile long* volatile* pathPtr /* src: GUESS (medium) */) {
    SKD_FN(141236eb0);
    this->_refCount = 0;
    *(void**)this = vtbl_141aca2f0;
    *(void**)&this->request = *requestPtr;
    if (*requestPtr)
        _InterlockedIncrement((volatile long*)&((Struct_141236eb0_requestPtr*)(*requestPtr))->refCount[0]);
    *(void**)this = vtbl_141aca328;
    *(volatile long**)&this->path = *pathPtr;
    if (*pathPtr)
        _InterlockedIncrement(*pathPtr);
    return this;
}
