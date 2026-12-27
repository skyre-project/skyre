// PathingRequestSafeStraightLine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestSafeStraightLine.h
#include "types/PathingRequestSafeStraightLine.h"
#include "types/PathingRequestClosePoint.h"
#include "types/BSPathingRequest.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char DAT_1418e0260[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned DAT_1431ee9f8;
extern "C" char DAT_1418e0298[];
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1404f9330_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f9330_value;

// sub_1404f92a0  name: PathingRequestSafeStraightLine::PathingRequestSafeStraightLine  // src: FO4_PDB (PathingRequestSafeStraightLine::PathingRequestSafeStraightLine, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.820), agrees with candidate rank 1)
// sub_1404f92a0: PathingRequestSafeStraightLine ctor; base ctor, zero +0x140, set vptr, return this.
PathingRequestSafeStraightLine* PathingRequestSafeStraightLine::Construct_1404f92a0() {
    SKD_FN(1404f92a0);
    this->Construct_1404f2240();
    *(void**)&this->target = 0;
    *(void**)this = PathingRequestSafeStraightLine_vftable;
    return this;
}

// sub_1404f92e0  name: PathingRequestSafeStraightLine::PathingRequestSafeStraightLine  // src: FO4_PDB (PathingRequestSafeStraightLine::PathingRequestSafeStraightLine, grow rv6 G3)
// sub_1404f92e0: PathingRequestSafeStraightLine copy ctor (base ctor, vptr store, copy qword +0x140)
PathingRequestSafeStraightLine* PathingRequestSafeStraightLine::Construct_1404f92e0(PathingRequestSafeStraightLine* other /* src: GUESS (high) */) {
    SKD_FN(1404f92e0);
    this->Construct_1404f22c0((const PathingRequestClosePoint*)other);
    *(void**)this = PathingRequestSafeStraightLine_vftable;
    this->target = other->target;
    return this;
}

// sub_1404f9360  name: PathingRequestSafeStraightLine::CopyTo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 24 of 24 other sourced functions in this slot have the name)
void PathingRequestSafeStraightLine::CopyTo(BSPathingRequest* dst__p /* src: GUESS (medium) */) {
    SKD_FN(1404f9360);
    PathingRequestSafeStraightLine* dst = (PathingRequestSafeStraightLine*)dst__p;
    this->BSPathingRequest::CopyTo(dst);
    // base copy first, then the derived-only field
    s64 unk140Value = this->target;  // src: GUESS (medium)
    dst->target = unk140Value;
    return;  // src: GUESS (low)
}

// sub_1404f93a0  name: PathingRequestSafeStraightLine::GetType  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSPathingRequest; the LE vtable of the class has the same number of slots and this function there; 18 of 18 other sourced functions in this slot have the name)
int PathingRequestSafeStraightLine::GetType_1404f93a0() {
    SKD_FN(1404f93a0);
    // Populate the cached global on first use; later calls return the stored value.
    if (PathingRequestSafeStraightLine_GetClassType_icrc == 0)
        BSCRC32_GenerateCRC_e2240(&PathingRequestSafeStraightLine_GetClassType_icrc, str_PathingRequestSafeStraightLine, 0);
    return PathingRequestSafeStraightLine_GetClassType_icrc;
}

// sub_1404f9450  name: PathingRequestSafeStraightLine::`scalar deleting destructor'  // src: LE_MAP (??_GPathingRequestSafeStraightLine@@UAEPAXI@Z, matched by vtable slot 0x0 of PathingRequestSafeStraightLine)
// sub_1404f9450: init sub-object at +0x100, call sub_1404e3290(this), conditionally call thunk(this, 0x148); returns this
PathingRequestSafeStraightLine* PathingRequestSafeStraightLine::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f9450);
    BSPathingLocation_dtor_b6ab0(&this->minDistLoc[0]);
    PathingRequest_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x148);
    return this;
}

// sub_1404f93e0  name: PathingRequestSafeStraightLine::GetClassType  // src: FO4_PDB (PathingRequestSafeStraightLine::GetClassType, Diaphora partial match (Same MD Index and constants, ratio 0.757), agrees with candidate rank 1)
// sub_1404f93e0: lazily initialises dword_1431EE9F8 via sub_140ce2240("PathingRequestSafeStraightLine", 0) and returns it.
// static
int PathingRequestSafeStraightLine::GetClassType_1404f93e0() {
    SKD_FN(1404f93e0);
    if ((*(unsigned int*)&PathingRequestSafeStraightLine_GetClassType_icrc) == 0) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned int*)&PathingRequestSafeStraightLine_GetClassType_icrc), str_PathingRequestSafeStraightLine, 0);
    }
    return (*(unsigned int*)&PathingRequestSafeStraightLine_GetClassType_icrc);
}

// sub_1404f9330  name: PathingRequestSafeStraightLine::operator=  // src: FO4_PDB (order: between 1404f92e0 and 1404f9360; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 33, here 33)
// sub_1404f9330: invoke vtable slot 2 of target as (target, value); return value.
void* PathingRequestSafeStraightLine::sub_1404f9330(void* target /* src: GUESS (low) */) {
    SKD_FN(1404f9330);
    Opaque_1404f9330_value* value /* src: GUESS (low) */ = (Opaque_1404f9330_value*)this;
    // Slot 2 of target's vtable is called with value as its second argument; value is returned.
    ((PathingRequestSafeStraightLine*)target)->CopyTo((BSPathingRequest*)value);
    return value;  // src: GUESS (low)
}
