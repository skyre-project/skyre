// PathingRequestHide: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestHide.h
#include "types/PathingRequest.h"
#include <windows.h>
#include "types/PathingRequestHide.h"
#include <stdint.h>
#include "types/BSPathingRequest.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct PathingRequest;

namespace {
// Struct_1404f7ca0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f7ca0_dst {
    unsigned char _pad_0[0x130];
    unsigned int minHideDistance;  // 130  src: GUESS (low) (field of PathingRequestHide)
};
static_assert(sizeof(Struct_1404f7ca0_dst) == 0x134, "Struct_1404f7ca0_dst layout");
}
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char DAT_1418dfca0[];
struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned int DAT_1431ee9b8;
extern "C" char DAT_1418dfcd8[];
extern "C" long long PathingRequest_Write(PathingRequest*, void*);  // 1404e3380
extern "C" void BSPathingLocation_Write(void*, BSPathingStreamWrite*);  // 1411b8320
extern "C" long long PathingRequest_Read(PathingRequest*, void*);  // 1404e3390
extern "C" long long BSPathingLocation_Read(void*, BSPathingStreamRead*);  // 1411b81e0
extern "C" void BSPathingLocation_dtor_b6ab0(void* a);  // 1411b6ab0
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1404f7c70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f7c70_arg;

// sub_1404f7b80  name: PathingRequestHide::PathingRequestHide  // src: LE_MAP (??0PathingRequestHide@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// PathingRequestHide ctor: base ctor, vptr, member ctor at +0x100, set float 128.0 at +0x130, flag |= 2 at +0x82.
PathingRequestHide* PathingRequestHide::Construct_1404f7b80() {
    SKD_FN(1404f7b80);
    try {
        this->Construct_1404e3260();
        *(void**)this = PathingRequestHide_vftable;
        BSPathingLocation_ctor_b65c0(&this->threatLocation[0]);
    } catch (...) {
        throw;
    }
    this->minHideDistance = 128.0f;
    // 0x82 lies in the header's undocumented padding; flag set kept as a raw byte op
    this->goal.location.flags |= 2;
    return this;
}

// sub_1404f7be0  name: PathingRequestHide::PathingRequestHide  // src: FO4_PDB (??0PathingRequestHide@@QEAA@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.8, gap 14.1)
// Copy-constructs PathingRequestHide from a source object (base ctor, vtable, +0x100 sub-object, float at +0x130, flag 0x2 at +0x82).
PathingRequestHide* PathingRequestHide::Construct_1404f7be0(void* src /* src: GUESS (high) */) {
    SKD_FN(1404f7be0);
    char* srcBytes = (char*)src;  // src: GUESS (low)
    this->Construct_1404e32b0(src);
    *(void**)this = PathingRequestHide_vftable;
    BSPathingLocation_ctor_b65c0(&this->threatLocation[0]);
    BSPathingLocation_assign(&this->threatLocation[0], srcBytes + 0x100);
    this->minHideDistance = ((PathingRequestHide*)src)->minHideDistance;
    this->goal.location.flags |= 2;
    return this;
}

// sub_1404f7ca0  name: PathingRequestHide::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestHide@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of PathingRequestHide)
// sub_1404f7ca0: call cbb10(a1,a2); b6ae0(a2+0x100,a1+0x100); copy dword +0x130 from a1 to a2; return it.
void PathingRequestHide::CopyTo(BSPathingRequest* dst__p /* src: GUESS (medium) */) {
    SKD_FN(1404f7ca0);
    Struct_1404f7ca0_dst* dst = (Struct_1404f7ca0_dst*)dst__p;
    // CopyTo first, then the 0x100 sub-object, then the dword at 0x130
    this->BSPathingRequest::CopyTo((BSPathingRequest*)dst);
    BSPathingLocation_assign((Rec*)((long long)dst + 0x100), (const Rec*)((long long)this + 0x100));
    unsigned int unk130Bits = *(unsigned int*)((long long)this + 0x130);  // this: GUESS (low)
    dst->minHideDistance = unk130Bits;
    return;  // this: GUESS (low)
}

// sub_1404f7cf0  name: PathingRequestHide::GetType  // src: LE_MAP (?GetType@PathingRequestHide@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestHide)
// sub_1404f7cf0: lazy-init getter for the PathingRequestHide dword global.
unsigned int PathingRequestHide::GetTypeId() {
    SKD_FN(1404f7cf0);
    if (PathingRequestHide_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestHide_GetClassType_icrc, str_PathingRequestHide, 0);
    }
    return PathingRequestHide_GetClassType_icrc;
}

// sub_1404f7d70  name: PathingRequestHide::Write  // src: LE_MAP (?Write@PathingRequestHide@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestHide)
// sub_1404f7d70: calls sub_1404e3380(this), sub_1411b8320(this+0x100, a2), then tail-calls a2->vfn[1](a2, this->f130).
long long PathingRequestHide::Write(PathingStreamSaveGame* target /* src: GUESS (low) */) {
    SKD_FN(1404f7d70);
    ((void (*)(void*))PathingRequest_Write)(this);
    BSPathingLocation_Write(&this->threatLocation[0], target);
    return ((long long (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(target))->DoWrite_1)(target, this->minHideDistance);
}

// sub_1404f7dc0  name: PathingRequestHide::Read  // src: LE_MAP (?Read@PathingRequestHide@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingRequestHide)
// sub_1404f7dc0: calls sub_1404e3390, then sub_1411b81e0(a1+0x100, a2), then tail-dispatches a2's vslot 8 with (a2, a1+0x130).
long long PathingRequestHide::Read(PathingStreamLoadGame* target /* src: GUESS (low) */) {
    SKD_FN(1404f7dc0);
    PathingRequest_Read(this, target);
    // 0x100 is the start of the _pad_100 block in PathingRequestHide, so it stays as a raw offset.
    BSPathingLocation_Read((char*)this + 0x100, target);
    return ((long long (*)(void*, void*))(*(const PathingStreamLoadGame_vtbl**)(target))->DoRead_1)(target, &this->minHideDistance);
}

// sub_1404f7e10  name: PathingRequestHide::~PathingRequestHide  // src: GUESS (confidence: high) (tears down +0x100 subobject, calls base dtor, conditionally sized-frees 0x138 on flag bit0)
// sub_1404f7e10: init-at-+0x100 + base init, optional sized release (0x138) when flag bit0 set; returns this
PathingRequestHide* PathingRequestHide::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f7e10);
    // embedded sub-object at +0x100 is initialised first
    BSPathingLocation_dtor_b6ab0((char*)this + 0x100);
    PathingRequest_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x138);
    return this;
}

// sub_1404f7c70  name: PathingRequestHide::operator=  // src: FO4_PDB (PathingRequestHide::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// Calls virtual slot +0x10 of a2 with (a2, a1); returns a1.
void* PathingRequestHide::sub_1404f7c70(PathingRequestHide* self /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f7c70);
    Opaque_1404f7c70_arg* arg /* src: GUESS (low) */ = (Opaque_1404f7c70_arg*)this;
    self->CopyTo((BSPathingRequest*)arg);
    return arg;
}

// sub_1404f7d30  name: PathingRequestHide::GetClassType  // src: FO4_PDB (PathingRequestHide::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// static
unsigned PathingRequestHide::GetClassType_1404f7d30() {
    SKD_FN(1404f7d30);
    // Lazily registers the class name once and caches the returned id in a global.
    if ((*(unsigned*)&PathingRequestHide_GetClassType_icrc) == 0) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned*)&PathingRequestHide_GetClassType_icrc), "PathingRequestHide", 0);
    }
    return (*(unsigned*)&PathingRequestHide_GetClassType_icrc);
}
