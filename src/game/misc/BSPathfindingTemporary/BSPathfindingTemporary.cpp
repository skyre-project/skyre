// BSPathfindingTemporary: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathfindingTemporary.h
#include "types/BSPathfindingTemporary.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct MovementControllerAI;
struct PathingRequest;

namespace {
// Struct_1404def70_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404def70_this {
    unsigned char _pad_0[0x100];
    unsigned char location[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404def70_this) == 0x108, "Struct_1404def70_this layout");
}
extern "C" char DAT_1418dcf48[];
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" char DAT_1418dceb8[];
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418dcf38[];
extern "C" char DAT_1418dcef8[];
extern "C" char DAT_1418ddd40[];
extern "C" void* PathingDoor_dtor_e0dc0(void*);  // 1404e0dc0
extern "C" char DAT_141921680[];

// sub_1404de6f0  name: BSPathfindingTemporary::~BSPathfindingTemporary  // src: GUESS (confidence: medium) (resets vtable, decrements refcount at +8, destroys member at +0x100, tail-calls base dtor)
void BSPathfindingTemporary::Destruct_1404de6f0() {
    SKD_FN(1404de6f0);
    // Vtable pointer is at offset 0; the refcount sits at +8.
    *((void**)this) = BSPathfindingTemporary_PathingRequestClosePoint_vftable;
    _InterlockedDecrement((volatile long*)((char*)this + 8));
    BSPathingLocation_dtor_b6ab0((char*)this + 0x100);
    PathingRequest_dtor((PathingRequest*)this);
}

// sub_1404de720  name: BSPathfindingTemporary::~BSPathfindingTemporary  // src: GUESS (confidence: high) (sets vptr, decrements refcount at +8, destroys member at +0x100, tail-calls base dtor)
void BSPathfindingTemporary::Destruct_1404de720() {
    SKD_FN(1404de720);
    *(void**)this = BSPathfindingTemporary_PathingRequestSafeStraightLine_vftable;
    _InterlockedDecrement((volatile long*)((char*)this + 8));
    BSPathingLocation_dtor_b6ab0((char*)this + 0x100);
    return PathingRequest_dtor((PathingRequest*)this);
}

// sub_1404deed0  name: BSPathfindingTemporary<BSPathingSolution>::`scalar deleting destructor'  // src: FO4_PDB (BSPathfindingTemporary<BSPathingSolution>::`scalar deleting destructor', vtable sim 0.70)
BSPathfindingTemporary* BSPathfindingTemporary::DeletingDtor_BSPathingSolution(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404deed0);
    (*(void**)this) = BSPathfindingTemporary_BSPathingSolution_vftable;
    // +8 holds a refcount that is decremented before the member cleanup
    _InterlockedDecrement((volatile long*)&this->refCount);
    BSPathingSolution_dtor((MovementControllerAI*)&this->refCount);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xb8);
    return this;
}

// sub_1404def20  name: BSPathfindingTemporary<PathingRequest>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSPathfindingTemporary@VPathingRequest@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSPathfindingTemporary@VPathingRequest@@)
BSPathfindingTemporary* BSPathfindingTemporary::DeletingDtor_PathingRequest(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1404def20);
    (*(void**)this) = BSPathfindingTemporary_PathingRequest_vftable;
    _InterlockedDecrement((volatile long*)&this->refCount);
    PathingRequest_dtor((PathingRequest*)this);  // src: GUESS (low)
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x100);
    return this;  // src: GUESS (low)
}

// sub_1404def70  name: BSPathfindingTemporary<PathingRequestClosePoint>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSPathfindingTemporary@VPathingRequestClosePoint@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSPathfindingTemporary@VPathingRequestClosePoint@@)
// sub_1404def70: Destroys the object; the caller's flag says whether its memory is freed too.
BSPathfindingTemporary* BSPathfindingTemporary::DeletingDtor_PathingRequestClosePoint(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1404def70);
    // reset vtable to the base class before tearing down members
    (*(void**)this) = BSPathfindingTemporary_PathingRequestClosePoint_vftable;
    _InterlockedDecrement((volatile long*)&this->refCount);
    BSPathingLocation_dtor_b6ab0(((Struct_1404def70_this*)this)->location);  // src: GUESS (low)
    PathingRequest_dtor((PathingRequest*)this);  // src: GUESS (low)
    // bit 0 set: free the storage (0x140 bytes)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;  // src: GUESS (low)
}

// sub_1404defd0  name: BSPathfindingTemporary<PathingRequestSafeStraightLine>::~BSPathfindingTemporary  // src: GUESS (confidence: high) (deleting destructor, vtbl store, base dtor, sized free)
BSPathfindingTemporary* BSPathfindingTemporary::DeletingDtor_PathingRequestSafeStraightLine(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404defd0);
    (*(void**)this) = BSPathfindingTemporary_PathingRequestSafeStraightLine_vftable;
    _InterlockedDecrement((volatile long*)&this->refCount);
    BSPathingLocation_dtor_b6ab0(((Struct_1404def70_this*)this)->location);  // src: GUESS (low)
    PathingRequest_dtor((PathingRequest*)this);  // src: GUESS (low)
    // bit 0 of flags requests the sized operator delete (free) of the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x148);
    return this;  // src: GUESS (low)
}

// sub_1404e5c10  name: BSPathfindingTemporary<PathingDoor>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSPathfindingTemporary@VPathingDoor@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSPathfindingTemporary@VPathingDoor@@)
BSPathfindingTemporary* BSPathfindingTemporary::DeletingDtor_PathingDoor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e5c10);
    (*(void**)this) = BSPathfindingTemporary_PathingDoor_vftable;
    _InterlockedDecrement((volatile long*)&this->refCount);
    PathingDoor_dtor_e0dc0(this);  // base dtor, PathingDoor::~PathingDoor  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x78);
    return this;  // src: GUESS (low)
}

// sub_14071d140  name: BSPathfindingTemporary<PathingRequestCover>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSPathfindingTemporary@VPathingRequestCover@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSPathfindingTemporary@VPathingRequestCover@@)
BSPathfindingTemporary* BSPathfindingTemporary::DeletingDtor_PathingRequestCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14071d140);
    (*(void**)this) = BSPathfindingTemporary_PathingRequestCover_vftable;
    _InterlockedDecrement((volatile long*)&this->refCount);
    PathingRequest_dtor((PathingRequest*)this);  // src: GUESS (low)
    // bit 0 of flags requests the sized operator delete path
    if (flags & 1)
        operator_delete_sized(this, 0x140);
    return this;  // src: GUESS (low)
}
