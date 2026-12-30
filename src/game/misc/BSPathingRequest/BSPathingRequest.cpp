// BSPathingRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathingRequest.h
#include "polymorphic_object.h"
#include "types/Struct_1411cbfd0.h"
#include "types/Struct_1411cbe20.h"
#include "types/BSPathingLockData.h"
#include <intrin.h>
#include "types/IMovementParameters.h"
#include "types/BSPathingRequest.h"
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingStreamRead.h"
#include "types/IDebugText.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_Loc_raw: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Loc_raw {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
}

namespace {
// Struct_Goal_raw: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Goal_raw {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    float unk08;                        // 08
    unsigned int unk0C;                 // 0C
};
}

namespace {
// Struct_Orient_raw: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Orient_raw {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    unsigned int unk14;                 // 14
};
}

namespace {
// Struct_Search_raw: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Search_raw {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x24];
    void* unk38;  // 38
};
}

namespace {
// Struct_BSPathingRequest_restrictions_avoidNodeArray: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSPathingRequest_restrictions_avoidNodeArray {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_1411cbe20_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cbe20_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cbe20_obj) == 0xC, "Struct_1411cbe20_obj layout");
}

namespace {
// Struct_1411cbe20_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cbe20_old {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1411cbe20_old) == 0xC, "Struct_1411cbe20_old layout");
}

namespace {
// Struct_1411cbb10_dstPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cbb10_dstPtr {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411cbb10_dstPtr) == 0x10, "Struct_1411cbb10_dstPtr layout");
}

namespace {
// Struct_1411cbb10_srcPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cbb10_srcPtr {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cbb10_srcPtr) == 0xC, "Struct_1411cbb10_srcPtr layout");
}

extern "C" {
extern char vtbl_141abd278[];  // BSPathingRequest::vftable
extern float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern float DAT_1420ced88, DAT_1420ced8c, DAT_1420ced90;
void BSPathingLocation_ctor_b65c0(void*);
void BSPathingSearchParameters_ctor(void*);
void MovementActorAvoidanceParameters_ctor(void*);
void BSPathingLocation_dtor_cc150(void*);
void BSPathingLocation_Destroy_BSPathingLocation_AtOffset_0x10(void*);
void sub_1411cc130(void*);
void ReleaseRefCountedPtr_cc100(void*);
}
namespace {
static const unsigned kFltMax = 0x7f7fffff;  // src: GUESS (high) float max bit pattern used as "unset" sentinel
struct Loc {
    char raw[0x38];
    __forceinline Loc() {
        BSPathingLocation_ctor_b65c0(this);
        ((Struct_Loc_raw*)this->raw)->unk30 = kFltMax;
        this->raw[43] = 0;
    }
    __forceinline ~Loc() { BSPathingLocation_dtor_cc150(this); }
};
struct Goal {
    char raw[0x50];
    __forceinline Goal() {
        *(float*)&this->raw[0] = NiPoint3_ZERO;
        ((Struct_Goal_raw*)this->raw)->unk04 = g_HighProcessData_ctor_float;
        ((Struct_Goal_raw*)this->raw)->unk08 = g_HighProcessData_ctor_float_2;
        ((Struct_Goal_raw*)this->raw)->unk0C = kFltMax;
        BSPathingLocation_ctor_b65c0(raw + 0x10);
        *(unsigned*)&((clib::BSPathingGoal*)this)->zDelta = kFltMax;
        *(unsigned long long*)&((clib::BSPathingGoal*)this)->goalRadius = kFltMax;
        this->raw[59] = 0;
    }
    __forceinline ~Goal() { BSPathingLocation_Destroy_BSPathingLocation_AtOffset_0x10(this); }
};
struct Orient {
    char raw[0x28];
    __forceinline Orient() {
        *(void**)&this->raw[0] = 0;
        ((Struct_Orient_raw*)this->raw)->unk08 = NiPoint3_INFINITY_POINT3;
        ((Struct_Orient_raw*)this->raw)->unk0C = g_ConstructElem34Range_float;
        ((Struct_Orient_raw*)this->raw)->unk10 = g_ConstructElem34Range_float_2;
        ((Struct_Orient_raw*)this->raw)->unk14 = kFltMax;
        BSPathingSearchParameters_ctor(raw + 0x18);
    }
    __forceinline ~Orient() { sub_1411cc130(this); }
};
struct Search {
    char raw[0x40];
    __forceinline Search() {
        *(unsigned*)&this->raw[0] = kFltMax;
        ((Struct_Search_raw*)this->raw)->unk04 = kFltMax;
        ((Struct_Search_raw*)this->raw)->unk08 = 0;
        ((Struct_Search_raw*)this->raw)->unk10 = 4;
        MovementActorAvoidanceParameters_ctor(raw + 0x18);
        ((Struct_Search_raw*)this->raw)->unk38 = 0;
    }
    __forceinline ~Search() { ReleaseRefCountedPtr_cc100(this); }
};
struct RcHead {
    void** vtbl;
    unsigned rc;
    unsigned pad;
    __forceinline RcHead() {
        rc = 0;
        vtbl = (void**)vtbl_141abd278;
    }
};
struct Request : RcHead {
    Loc start;                          // +0x10
    Goal goal;                          // +0x48
    Orient orient;                      // +0x98
    Search search;                      // +0xc0
    __forceinline Request() {
        *(unsigned*)&((BSPathingRequest*)this)->goal.goalRadius = 0x420c0000;  // 35.0
        *(unsigned*)&((BSPathingRequest*)this)->goal.zDelta = 0x43340000;  // 180.0
        *(unsigned*)&this->search = 0x420c0000;  // 35.0
        *(unsigned*)&((BSPathingRequest*)this)->actorAttributes.height = 0x43000000;  // 128.0
        *(unsigned*)&((BSPathingRequest*)this)->actorAttributes.data = (*(unsigned*)&((BSPathingRequest*)this)->actorAttributes.data & ~2u) | 0x31;
        *(unsigned short*)&((BSPathingRequest*)this)->searchParameters.flags |= 9;
        *(unsigned*)&((BSPathingRequest*)this)->actorAttributes.data |= 0x400;
    }
};
}
inline void* operator new(size_t, Request* where /* src: GUESS (high) placement target */) { return where; }
static_assert(__builtin_offsetof(Request, search) == 0xc0, "layout");
extern "C" char DAT_141abd278[];
extern "C" void MovementActorAvoidanceParameters_dtor(void* p) throw(...);  // 141244d20
extern "C" void sub_1404ee980(void* unused, long long* o) throw(...);
extern "C" long long BSPathingLocation_dtor_b6ab0(void* p) throw(...);  // 1411b6ab0
extern "C" unsigned int DAT_143350930;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" void BSPathingLocation_assign(void* dst, void* src);  // 1411b6ae0
extern "C" void MovementActorAvoidanceParameters_CopyTo(void* src, void* dst);  // 141245210
extern "C" void BSPathingStart_Write(void*, char*);  // 141244820
extern "C" void BSPathingActorAttributes_Write(void*, void*);  // 141244890
extern "C" void BSPathingGoal_Write(void*, void*);  // 1411cb460
extern "C" void BSPathingRestrictions_Write(void*, void*);  // 141244990
extern "C" long long sub_1412450e0(void*, void*);
extern "C" void BSPathingSearchParameters_Write(void*, void*);  // 141244c40
extern "C" void BSPathingStart_Read(void* a, void* b);  // 141244860
extern "C" void BSPathingGoal_Read(void* a, void* b);  // 1411cb4f0
extern "C" void BSPathingRestrictions_Read(void* a, void* b);  // 141244a20
extern "C" void BSPathingSearchParameters_Read(void* a, void* b);  // 141244ca0
extern "C" void BSPathingActorAttributes_Read(void* a, void* b);  // 141244920
extern "C" void sub_1411cc2b0(void* a, void* b);
extern "C" long long sub_141245180(void* a, void* b);
extern "C" void BSPathingLocation_PrintDebugText(void* dst, char* src, unsigned int n);  // 1411b7d90
extern "C" float DAT_1420d40c0;
extern "C" void operator_delete_sized();  // 1415a743c
// sub_14071f990: save byte at +0x83, forward to sub_1411b6ae0(this+0x58, src), restore byte, return result.
namespace {
// Struct_14071f990_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071f990_self {
    unsigned char _pad_0[0x58];
    unsigned char destination[0x2B];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char locationFlags[0x5];           // 83  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14071f990_self) == 0x88, "Struct_14071f990_self layout");
}
struct Rec;
extern "C" void MovementActorAvoidanceParameters_SetActorAvoidanceType(void*, int);
extern "C" void MovementActorAvoidanceParameters_AddActor(void*, int);
extern "C" char* BSPathingLocation_GetCell(void* obj /* src: GUESS (low) */);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143350940;
extern "C" long long DAT_143350938;
extern "C" char DAT_141abd2d8[];
extern "C" void sub_1417b5d40(void);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_1411cb830  name: BSPathingRequest::BSPathingRequest  // src: FO4_PDB (BSPathingRequest::BSPathingRequest, grow rv6 G1)
// sub_1411cb830 -- BSPathingRequest::BSPathingRequest(): refcount 0 + vtable, start location
//   (+0x10), goal location (+0x48, seeded with the default point DAT_14331c458), start/goal
//   orientation block (+0x98, default point DAT_1420ced88), search parameters (+0xc0); then the
//   default radii/angles (35, 180, 35, 128) and flag bits (+0xd0: clear 2, set 0x31 and 0x400;
//   +0xba |= 9). Member ctor/dtor pairs follow the retail EH unwind map.
void* BSPathingRequest::Construct() {
    SKD_FN(1411cb830);
    Request* self /* src: GUESS (high) object being constructed */ = (Request*)this;
    return new (self) Request;
}

namespace {
// each member release is its own scope in the original, so each one gets a small guard whose destructor does the release
struct DefaultParamsRelease_1411cb9c0 {
    BSPathingRequest* request;
    ~DefaultParamsRelease_1411cb9c0() {
        IMovementParameters* defaultParams = request->defaultParameters;  // src: GUESS (low)
        if (defaultParams && _InterlockedExchangeAdd((volatile long*)&defaultParams->_refCount, -1) == 1)
            ((void (*)(void*, int))(*(IMovementParameters_vtbl**)(defaultParams))->vf0)(defaultParams, 1);
    }
};
struct MovementAvoidanceRelease_1411cb9c0 {
    BSPathingRequest* request;
    ~MovementAvoidanceRelease_1411cb9c0() {
        MovementActorAvoidanceParameters_dtor(&request->movementActorAvoidanceParameters);
    }
};
struct AttributeDataRelease_1411cb9c0 {
    BSPathingRequest* request;
    ~AttributeDataRelease_1411cb9c0() {
        BSPathingLockData* attributeRef = request->actorAttributes.lockData;  // src: GUESS (low) ref-counted object inside actorAttributes
        if (attributeRef && _InterlockedExchangeAdd((volatile long*)&attributeRef->_refCount, -1) == 1)
            ((PolymorphicObject*)attributeRef)->DeletingDtor(1);
    }
};
// the goal's location is released in its own scope, like the other members
struct LocationRelease_1411cb9c0 {
    void* location;
    ~LocationRelease_1411cb9c0() {
        BSPathingLocation_dtor_b6ab0(location);
    }
};
struct RestrictionsRelease_1411cb9c0 {
    BSPathingRequest* request;
    ~RestrictionsRelease_1411cb9c0() {
        ::sub_1404ee980(&request->restrictions, (long long*)(request->restrictions).avoidNodeArray);
    }
};
}

// sub_1411cb9c0  name: BSPathingRequest::~BSPathingRequest  // src: FO4_PDB (??1BSPathingRequest@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 8.9)
// body: MUDCRAB (unmapped/support/BSPathingRequest_11cb9c0.cpp)
long long BSPathingRequest::Destruct() {
    SKD_FN(1411cb9c0);
    *(char**)this = BSPathingRequest_vftable;
    {
        DefaultParamsRelease_1411cb9c0 defaults{this};
    }
    {
        MovementAvoidanceRelease_1411cb9c0 movement{this};
    }
    {
        AttributeDataRelease_1411cb9c0 attributes{this};
    }
    {
        RestrictionsRelease_1411cb9c0 restrictions{this};
    }
    {
        LocationRelease_1411cb9c0 goalLocation{&this->goal.location};
    }
    return BSPathingLocation_dtor_b6ab0(&this->start);
}

// sub_1411cba90  name: BSPathingRequest::GetType  // src: COMMONLIB (vtable slot 0x1: virtual std::uint32_t GetType())
unsigned int BSPathingRequest::GetType() {
    SKD_FN(1411cba90);
    unsigned int r = BSPathingRequest_GetClassType_icrc;
    if (!r) {
        BSCRC32_GenerateCRC_e2240(&BSPathingRequest_GetClassType_icrc, "BSPathingRequest", 0);
        return BSPathingRequest_GetClassType_icrc;
    }
    return r;
}

// sub_1411cbb10  name: BSPathingRequest::CopyTo  // src: COMMONLIB (vtable slot 0x2: virtual void CopyTo(BSPathingRequest& a_dest))
// sub_1411cbb10: copy-assign of a large actor-state record (src = p1, dst = p2). Copies POD
// fields, retains/releases the ref-counted members at +0x98, +0xc8 and +0xf8.
void BSPathingRequest::CopyTo(BSPathingRequest* dst) {
    SKD_FN(1411cbb10);
    BSPathingRequest* src = this;
    BSPathingRequest* const self = src;
    if (dst == nullptr)
        return;
    BSPathingLocation_assign((char*)&dst->start, (char*)&src->start);
    *(unsigned int*)&dst->start.tangent = *(unsigned int*)&src->start.tangent;
    BSPathingLocation_assign((char*)&dst->goal.location.location.x, (char*)&src->goal.location.location.x);
    long long* slot = (long long*)&dst->restrictions;
    *(unsigned int*)&dst->goal.zDelta = *(unsigned int*)&src->goal.zDelta;
    *(unsigned int*)&dst->goal.goalRadius = *(unsigned int*)&src->goal.goalRadius;
    *(unsigned int*)&dst->goal.targetPoint.x = *(unsigned int*)&src->goal.targetPoint.x;
    *(unsigned int*)&dst->goal.targetPoint.y = *(unsigned int*)&src->goal.targetPoint.y;
    *(unsigned int*)&dst->goal.targetPoint.z = *(unsigned int*)&src->goal.targetPoint.z;
    *(unsigned int*)&dst->goal.normalizeSpeedAtGoal = *(unsigned int*)&src->goal.normalizeSpeedAtGoal;
    long long newRef = (long long)src->restrictions.avoidNodeArray;  // src: GUESS (medium) (incoming ref-counted pointer)
    if (*slot != newRef) {
        if (newRef != 0)
            _InterlockedIncrement((volatile long*)&((Struct_BSPathingRequest_restrictions_avoidNodeArray*)newRef)->unk18[0]);
        long long oldRef = *slot;  // src: GUESS (medium) (previous ref-counted pointer)
        *slot = newRef;
        ((void (*)(long long* slot, long long old))::sub_1404ee980)(slot, oldRef);
    }
    dst->restrictions.areaRestrictions[0] = src->restrictions.areaRestrictions[0];
    dst->restrictions.areaRestrictions[1] = src->restrictions.areaRestrictions[1];
    dst->restrictions.areaRestrictions[2] = src->restrictions.areaRestrictions[2];
    dst->restrictions.areaRestrictions[3] = src->restrictions.areaRestrictions[3];
    *(unsigned int*)&dst->searchParameters.preferredCostFactor = *(unsigned int*)&src->searchParameters.preferredCostFactor;
    *(unsigned int*)&dst->searchParameters.tangentSmoothingFactor = *(unsigned int*)&src->searchParameters.tangentSmoothingFactor;
    dst->searchParameters.retryCount = self->searchParameters.retryCount;
    dst->searchParameters.flags = self->searchParameters.flags;
    *(unsigned int*)&dst->actorAttributes.radius = *(unsigned int*)&src->actorAttributes.radius;
    *(unsigned int*)&dst->actorAttributes.height = *(unsigned int*)&src->actorAttributes.height;
    Struct_1411cbb10_srcPtr* srcPtr = (Struct_1411cbb10_srcPtr*)self->actorAttributes.lockData;  // src: GUESS (low) (smart-pointer object of source)
    Struct_1411cbb10_dstPtr* dstPtr = (Struct_1411cbb10_dstPtr*)*(long long**)&dst->actorAttributes.lockData;  // src: GUESS (low) (smart-pointer object of destination)
    if ((long long*)srcPtr != (long long*)dstPtr) {
        if (srcPtr != 0)
            _InterlockedIncrement((volatile long*)&srcPtr->refCount);
        *(long long**)&dst->actorAttributes.lockData = (long long*)srcPtr;
        if (dstPtr != 0) {
            long prevCount = _InterlockedExchangeAdd((volatile long*)&dstPtr->refCount, -1);  // src: GUESS (medium) (refcount before release)
            if (prevCount == 1) {
                typedef void (*DelFn)(void*, int);
                ((PolymorphicObject*)dstPtr)->DeletingDtor(1);
            }
        }
    }
    dst->actorAttributes.data = src->actorAttributes.data;
    MovementActorAvoidanceParameters_CopyTo((char*)&src->movementActorAvoidanceParameters, (char*)&dst->movementActorAvoidanceParameters);
    srcPtr = (Struct_1411cbb10_srcPtr*)self->defaultParameters;
    dstPtr = (Struct_1411cbb10_dstPtr*)*(long long**)&dst->defaultParameters;
    if ((long long*)srcPtr != (long long*)dstPtr) {
        if (srcPtr != 0)
            _InterlockedIncrement((volatile long*)&srcPtr->refCount);
        *(long long**)&dst->defaultParameters = (long long*)srcPtr;
        if (dstPtr != 0) {
            long prevCount = _InterlockedExchangeAdd((volatile long*)&dstPtr->refCount, -1);  // src: GUESS (medium) (refcount before release)
            if (prevCount == 1) {
                typedef void (*DelFn)(void*, int);
                ((PolymorphicObject*)dstPtr)->DeletingDtor(1);
            }
        }
    }
}

// sub_1411cbce0  name: BSPathingRequest::Write  // src: COMMONLIB (vtable slot 0x3: virtual void Write(BSPathingStreamWrite* a_stream))
// sub_1411cbce0: init/visit dispatch over sub-objects at a1+0x10..0xD8 with vtable calls on a1+0xF8
long long BSPathingRequest::Write(BSPathingStreamWrite* stream /* src: GUESS (high) */) {
    SKD_FN(1411cbce0);
    BSPathingStart_Write(&this->start, (char*)stream);
    BSPathingGoal_Write(&this->goal, stream);
    BSPathingRestrictions_Write(&this->restrictions, stream);
    BSPathingSearchParameters_Write(&this->searchParameters, stream);
    BSPathingActorAttributes_Write(&this->actorAttributes, stream);
    IMovementParameters* defaultParams = this->defaultParameters;  // src: GUESS (high)
    if (defaultParams) {
        // Stream the parameter flags, then let the parameters write their own payload.
        unsigned paramsFlags = ((unsigned (*)(void*))(*(IMovementParameters_vtbl**)(defaultParams))->GetType)(defaultParams);  // src: GUESS (low)
        ((void (*)(void*, unsigned))(*(BSPathingStreamWrite_vtbl**)(stream))->DoWrite_4)(stream, paramsFlags);
        ((void (*)(void*, void*))(*(IMovementParameters_vtbl**)(this->defaultParameters))->Write)(this->defaultParameters, stream);
    } else {
        // No parameters: write a zero flags word.
        ((void (*)(void*, unsigned))(*(BSPathingStreamWrite_vtbl**)(stream))->DoWrite_4)(stream, 0u);
    }
    return sub_1412450e0(&this->movementActorAvoidanceParameters, stream);
}

// sub_1411cbd90  name: BSPathingRequest::Read  // src: COMMONLIB (vtable slot 0x4: virtual void Read(BSPathingStreamRead* a_stream))
// sub_1411cbd90: init sub-objects at this+0x10/0x48/0x98/0xb0/0xc0/0xf8 with a2, then tail-call sub_141245180(this+0xd8, a2)
long long BSPathingRequest::Read(BSPathingStreamRead* stream /* src: GUESS (high) */) {
    SKD_FN(1411cbd90);
    BSPathingStart_Read(&this->start, stream);
    BSPathingGoal_Read(&this->goal, stream);
    BSPathingRestrictions_Read(&this->restrictions, stream);
    BSPathingSearchParameters_Read(&this->searchParameters, stream);
    BSPathingActorAttributes_Read(&this->actorAttributes, stream);
    sub_1411cc2b0(stream, &this->defaultParameters);
    // tail call: movement avoidance parameters are read with the same stream
    return sub_141245180(&this->movementActorAvoidanceParameters, stream);
}

// sub_1411cbe20  name: BSPathingRequest::SetActorLockData  // src: FO4_PDB (BSPathingRequest::SetActorLockData, Diaphora partial match (Local affinity, ratio 0.806), agrees with candidate rank 1)
// sub_1411cbe20: BSPathingRequest — set the ref-counted object pointer at +0xc8 from *src. If *src is non-null:
// flags(+0xd0) |= 0xc, and when it differs from the current pointer, AddRef it (lock inc [obj+8]), store it, and
// Release the previous one (lock xadd -1; on 1 -> virtual slot 0 (deleting dtor) with flag 1). If *src is null:
// flags = (flags & ~4) | 8 (pointer untouched). Return value is unused by callers (rax is path-dependent).
void BSPathingRequest::SetActorLockData(Struct_1411cbe20* src /* src: GUESS (high) */) {
    SKD_FN(1411cbe20);
    // +0xc8 and +0xd0 fall inside fields the header does not type precisely, so offsets stay raw.
    unsigned flags = this->actorAttributes.data;  // src: GUESS (medium)
    if (src->unk00) {
        this->actorAttributes.data = flags | 0xc;
        Struct_1411cbe20_obj* obj = (Struct_1411cbe20_obj*)src->unk00;  // src: GUESS (medium)
        BSPathingLockData* old = this->actorAttributes.lockData;  // src: GUESS (medium)
        if ((char*)obj != (char*)old) {
            // AddRef the new object before swapping it in, then release the old one.
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->refCount);
            *(char**)&this->actorAttributes.lockData = (char*)obj;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)&*(int*)&old->_refCount, -1) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    } else {
        this->actorAttributes.data = (flags & 0xfffffffbu) | 8;
    }
}

// sub_1411cbf30  name: BSPathingRequest::PrintDebugText  // src: COMMONLIB (vtable slot 0x6: virtual void PrintDebugText(IDebugText* a_debugText))
// sub_1411cbf30: formats "Origin: %s" and "Destination: %s" from two embedded strings via vtable+0x30 on a2
// body: MUDCRAB (skyrim_shared/pathfinding/BSPathingRequest_11cbf30.cpp)
long long BSPathingRequest::PrintDebugText(IDebugText* debugText) {
    SKD_FN(1411cbf30);
    char buf[0x104];  // text buffer shared by both labels
    BSPathingLocation_PrintDebugText(&this->start, buf, 0x104);
    ((long long (*)(void*, int, int, const char*, ...))(*(IDebugText_vtbl**)(debugText))->PrintLine)(debugText, 0, 1, "Origin: %s", buf);
    BSPathingLocation_PrintDebugText((char*)this + 0x58, buf, 0x104);
    return ((long long (*)(void*, int, int, const char*, ...))(*(IDebugText_vtbl**)(debugText))->PrintLine)(debugText, 0, 1, "Destination: %s", buf);
}

// sub_1411cbfd0  name: BSPathingRequest::GetSmoothingParameters  // src: FO4_PDB (BSPathingRequest::GetSmoothingParameters, confidence: high; stands at the same place in 2 paired functions; 4 neighbours of the same source file paired; size 0.45; callees same 0, other 0)
// sub_1411cbfd0: BSPathingRequest — fill an output record {u32 +0 = self+0xb0; u8 +4 = !(const > self+0xc0);
// u8 +5 = flags(+0xd0) bit5; u8 +6 = flags bit4}. Returns the dword stored at +0.
unsigned BSPathingRequest::FillPathingRecord(Struct_1411cbfd0* outRecord /* src: GUESS (medium) */) {
    SKD_FN(1411cbfd0);
    outRecord->unk04 = !(fPathingLargeActorRadius_Pathfinding > *(float*)&this->actorAttributes);
    outRecord->unk05 = (this->actorAttributes.data >> 5) & 1;
    outRecord->unk06 = (this->actorAttributes.data >> 4) & 1;
    unsigned searchWord = *(unsigned*)&this->searchParameters;  // src: GUESS (low)
    outRecord->unk00 = searchWord;
    return searchWord;  // src: GUESS (low)
}

namespace {
// the members of BSPathingRequest from +0x10 on, as the destructor tears them down; the stand-ins have the sizes of the originals

// a location member (0x40 bytes), released by BSPathingLocation_dtor_b6ab0
struct PathingLocation_1411cc160 {
    unsigned char raw[0x40];
    ~PathingLocation_1411cc160() { BSPathingLocation_dtor_b6ab0(this); }
};

// the avoid-node list at +0x98 (0x30 bytes), released by sub_1404ee980 with the list head
struct PathingNodeList_1411cc160 {
    void* head;
    unsigned char rest[0x28];
    ~PathingNodeList_1411cc160() { sub_1404ee980(this, (long long*)head); }
};

// an intrusive counted pointer (8 bytes): the last release runs the target's deleting destructor with flags 1
template <class T>
struct CountedPtr_1411cc160 {
    T* target;
    ~CountedPtr_1411cc160() {
        T* obj = target;
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
};

// movementActorAvoidanceParameters at +0xD8 (0x20 bytes), released by MovementActorAvoidanceParameters_dtor
struct AvoidanceParameters_1411cc160 {
    unsigned char raw[0x20];
    ~AvoidanceParameters_1411cc160() { MovementActorAvoidanceParameters_dtor(this); }
};

// BSPathingRequest from +0x10 to +0x100; this struct's destructor releases the members from the highest offset down
struct RequestMembers_1411cc160 {
    unsigned char vtableAndRefCount[0x10];                    // vtable pointer and refcount, written by the class
    PathingLocation_1411cc160 start;                          // +0x10
    unsigned char unk50[0x08];
    PathingLocation_1411cc160 goal;                           // +0x58
    PathingNodeList_1411cc160 avoidNodes;                     // +0x98  restrictions
    CountedPtr_1411cc160<BSPathingLockData> lockData;         // +0xC8  actorAttributes.lockData
    unsigned char unkD0[0x08];
    AvoidanceParameters_1411cc160 avoidance;                  // +0xD8
    CountedPtr_1411cc160<IMovementParameters> defaultParams;  // +0xF8  src: GUESS (medium) refcounted defaultParameters
};
static_assert(sizeof(RequestMembers_1411cc160) == 0x100, "BSPathingRequest members");
}

// sub_1411cc160  name: BSPathingRequest::~BSPathingRequest  // src: COMMONLIB (vtable slot 0x0: virtual ~BSPathingRequest())
// body: MUDCRAB (unmapped/support/BSPathingRequest_11cc160.cpp)
BSPathingRequest* BSPathingRequest::DeletingDtor(unsigned int flags /* src: GUESS (low) */) noexcept {
    SKD_FN(1411cc160);
    // Stores the vtable pointer at offset 0, then tears down members from highest offset down.
    *((void**)this) = BSPathingRequest_vftable;
    ((RequestMembers_1411cc160*)this)->~RequestMembers_1411cc160();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x100);  // delete flag: free the object
    return this;
}

// sub_14071f990  name: BSPathingRequest::SetDestination  // src: FO4_PDB (BSPathingRequest::SetDestination, exact hash of the masked bytes, unique on both sides)
// sub_14071f990: save byte at +0x83, forward to sub_1411b6ae0(this+0x58, src), restore byte, return result.
void* BSPathingRequest::SetDestination(void* aDestination__p) {
    SKD_FN(14071f990);
    Rec* self = (Rec*)this;
    const Rec* aDestination /* name src: FO4_PDB */ = (const Rec*)aDestination__p;
    // Byte at +0x83 is preserved across the forwarded call.
    unsigned char savedByte = *((unsigned char*)((Struct_14071f990_self*)self)->locationFlags);  // src: GUESS (medium)
    Rec* result = (Rec*)((void* (*)(void* self, const void* src))BSPathingLocation_assign)(((Struct_14071f990_self*)self)->destination, aDestination);  // src: GUESS (medium)
    *((unsigned char*)((Struct_14071f990_self*)self)->locationFlags) = savedByte;
    return result;
}

// sub_1411cbad0  name: BSPathingRequest::GetClassType  // src: FO4_PDB (BSPathingRequest::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// static
unsigned BSPathingRequest::GetClassType() {
    SKD_FN(1411cbad0);
    unsigned cached = (*(unsigned*)&BSPathingRequest_GetClassType_icrc);  // src: GUESS (medium) cached copy of the global
    if (!cached) {
        BSCRC32_GenerateCRC_e2240(&(*(unsigned*)&BSPathingRequest_GetClassType_icrc), "BSPathingRequest", 0);
        return (*(unsigned*)&BSPathingRequest_GetClassType_icrc);
    }
    return cached;  // src: GUESS (low)
}

// sub_1411cbef0  name: BSPathingRequest::SetActorAvoidanceParametersIgnoreOneActor  // src: FO4_PDB (BSPathingRequest::SetActorAvoidanceParametersIgnoreOneActor, Diaphora partial match (Local affinity, ratio 0.731), agrees with candidate rank 1)
// sub_1411cbef0 -- sub-object at +0xd8: reset to mode 3, then apply value.
void BSPathingRequest::SetActorAvoidanceParametersIgnoreOneActor(int aiActorID /* name src: FO4_PDB */) {
    SKD_FN(1411cbef0);
    MovementActorAvoidanceParameters_SetActorAvoidanceType(&this->movementActorAvoidanceParameters, 3);
    MovementActorAvoidanceParameters_AddActor(&this->movementActorAvoidanceParameters, aiActorID);
}

// sub_1411cc0a0  name: BSPathingRequest::IsValid  // src: FO4_PDB (?IsValid@BSPathingRequest@@QEBA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 9.7)
bool BSPathingRequest::IsValid() {
    SKD_FN(1411cc0a0);
    BSPathingLocation_GetCell(&this->start);
    if ((this->goal.location.flags & 2) != 0 ||
        *(long long*)BSPathingLocation_GetCell(&this->goal.location) != 0) {
        return (*(unsigned char*)&this->actorAttributes.data & 0x70) != 0;
    }
    return false;
}

// sub_1411cc020  name: BSPathingRequest::GetSingleton  // src: GUESS (confidence: medium) (thread-safe local static guard, vftable init, atexit dtor, returns static object address)
// sub_1411cc020: thread-safe local static accessor; returns &qword_143350938 after one-time init (vftable + atexit dtor).
// static
long long* BSPathingRequest::GetSingleton() {
    SKD_FN(1411cc020);
    if (BSPathBuilder_GetNullPathTracker_guard <= *(int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2a08))
        return &g_NullPathBuilderTracker;
    crt_Init_thread_header(&BSPathBuilder_GetNullPathTracker_guard);
    if (BSPathBuilder_GetNullPathTracker_guard != -1)
        return &g_NullPathBuilderTracker;
    g_NullPathBuilderTracker = (long long)NullPathBuilderTracker_vftable;
    crt_atexit(sub_1417b5d40);
    crt_Init_thread_footer(&BSPathBuilder_GetNullPathTracker_guard);
    return &g_NullPathBuilderTracker;
}
