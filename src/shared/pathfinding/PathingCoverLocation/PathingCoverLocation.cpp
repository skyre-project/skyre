// PathingCoverLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingCoverLocation.h
#include "polymorphic_object.h"
#include <stddef.h>
#include "types/PathingCoverLocation.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/TESObjectCELL.h"
#include <windows.h>
#include "types/PathingStreamSaveGame.h"
#include "skd_ints.h"
#include "types/Pathing.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include <stdint.h>

namespace {
// Struct_1404f4520_tempRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f4520_tempRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404f4520_tempRef) == 0x10, "Struct_1404f4520_tempRef layout");
}

namespace {
// Struct_1404f4460_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f4460_self {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f4460_self) == 0x10, "Struct_1404f4460_self layout");
}

namespace {
// Struct_1404f4460_tempRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f4460_tempRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404f4460_tempRef) == 0x10, "Struct_1404f4460_tempRef layout");
}
struct Pathing;
extern "C" char DAT_1418dce98[];
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSPathingLocation_ctor_b65c0(void* p);  // 1411b65c0
extern "C" unsigned char Pathing_GetPathingCell(void* a, TESObjectREFR* obj, void* c);  // 1404dae30
extern "C" void* BSPathingLocation_SetLocationAndCell(PathingCoverLocation* self, int* pos, void** refSlot);  // 1411b6cf0
extern "C" Pathing* DAT_1431df208;
extern "C" void Pathing_GetPathingCell_daf00(void*, TESObjectCELL*, void*);  // 1404daf00
extern "C" void Pathing_GetPathingCell_dafd0(Pathing* g, float* pos, long long a3, void** out);  // 1404dafd0
namespace {
struct Hold {
    void* p;
    ~Hold() {
        void* q = p;
        if (q && _InterlockedExchangeAdd((long*)((char*)q + 8), -1) == 1)
            ((PolymorphicObject*)q)->DeletingDtor(1);
    }
};
}
extern "C" char vtbl_1418dce98[];
extern "C" void BSPathingLocation_ctor_b6900(void*, long long, long long, long long);  // 1411b6900
extern "C" void BSPathingLocation_Write(void* a, PathingStreamSaveGame* b);  // 1411b8320
// sub_1404f4940: copy-assign record at +0x8 (via sub_1411b6ae0) then fields 0x38..0x62; returns dst.
namespace {
// Struct_1404f4940_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f4940_srcBytes {
    unsigned char _pad_0[0x8];
    unsigned char location[0x30];          // 08  src: GUESS (medium)
    unsigned int leftVertex;                 // 38  src: GUESS (low) (field of PathingCoverLocation)
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int rightVertex;                 // 44  src: GUESS (low) (field of PathingCoverLocation)
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int edgeDirection;                 // 50  src: GUESS (low) (field of PathingCoverLocation)
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char coverHeight;                // 5C  src: GUESS (low) (field of PathingCoverLocation)
    unsigned char standCover;                // 5D  src: GUESS (low) (field of PathingCoverLocation)
    unsigned char higherThanCrouch;                // 5E  src: GUESS (low) (field of PathingCoverLocation)
    unsigned char leftEdgeOpen;                // 5F  src: GUESS (low) (field of PathingCoverLocation)
    unsigned char rightEdgeOpen;                // 60  src: GUESS (low) (field of PathingCoverLocation)
    unsigned char edge;                // 61  src: GUESS (low) (field of PathingCoverLocation)
    unsigned char state;                // 62  src: GUESS (low) (field of PathingCoverLocation)
    unsigned char _pad_63[0x5];
};
static_assert(sizeof(Struct_1404f4940_srcBytes) == 0x68, "Struct_1404f4940_srcBytes layout");
}
struct Rec;
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(void* self, void* unused, void* out);  // 1411b6f20
// 1411b6f20
namespace {
struct RefGuard {
    volatile long* p;
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1)
            (*(void (**)(volatile long*))(*(char**)p))(p);
    }
};
}
namespace {
// Struct_1404f4b20_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f4b20_p {
    unsigned char _pad_0[0x94];
    unsigned int timeStamp;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f4b20_p) == 0x98, "Struct_1404f4b20_p layout");
}
namespace {
// Struct_1404f4b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f4b20_self {
    unsigned char _pad_0[0x8];
    unsigned char location[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short obstacleKey;               // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1404f4b20_self) == 0x32, "Struct_1404f4b20_self layout");
}
extern "C" bool BSPathingLocation_GetNavMesh(void* self, void* pp);  // 1411b6e50
extern "C" bool sub_1411e6810(void* cache /* src: GUESS (low) */, unsigned short key /* src: GUESS (low) */, void* outRef /* src: GUESS (low) */);
namespace {
struct Ref0 {
    void** vtbl;
    volatile long rc;
};
struct Ptr0 {
    Ref0* p;
    __forceinline Ptr0() : p(nullptr) {}
    __forceinline ~Ptr0() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((void (*)(Ref0*, unsigned int))(*p->vtbl))(p, 1);
        }
    }
};
struct Ref8 {
    void** vtbl;
    volatile long rc;
};
struct Ptr8 {
    Ref8* p;
    __forceinline Ptr8() : p(nullptr) {}
    __forceinline ~Ptr8() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}
namespace {
// Struct_1404f4bf0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f4bf0_p {
    unsigned char _pad_0[0x94];
    int timeStamp;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f4bf0_p) == 0x98, "Struct_1404f4bf0_p layout");
}
namespace {
// Struct_1404f4bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f4bf0_self {
    unsigned char _pad_0[0x8];
    unsigned char location[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned short obstacleKey;               // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1404f4bf0_self) == 0x32, "Struct_1404f4bf0_self layout");
}
namespace {
struct Ref0_1404f4bf0 {
    void** vtbl;
    volatile long rc;
};
struct Ptr0_1404f4bf0 {
    Ref0_1404f4bf0* p;
    __forceinline Ptr0_1404f4bf0() : p(nullptr) {}
    __forceinline ~Ptr0_1404f4bf0() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((void (*)(Ref0_1404f4bf0*, unsigned int))(*p->vtbl))(p, 1);
        }
    }
};
struct Ref8_1404f4bf0 {
    void** vtbl;
    volatile long rc;
};
struct Ptr8_1404f4bf0 {
    Ref8_1404f4bf0* p;
    __forceinline Ptr8_1404f4bf0() : p(nullptr) {}
    __forceinline ~Ptr8_1404f4bf0() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) - 1 == 0) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

// sub_1404df130  name: PathingCoverLocation::`scalar deleting destructor'  // src: LE_MAP (??_GPathingCoverLocation@@UAEPAXI@Z, matched by vtable slot 0x0 of PathingCoverLocation)
// PathingCoverLocation scalar deleting destructor (sub_1404df130).
PathingCoverLocation* PathingCoverLocation::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404df130);
    // Install this class's vtable before the base cleanup runs.
    (*(const PathingCoverLocation_vtbl**)this) = (const PathingCoverLocation_vtbl*)PathingCoverLocation_vftable;
    BSPathingLocation_dtor_b6ab0(this->_pad_8);  // src: GUESS (low)
    // Bit 0 requests freeing the object (0x68 bytes).
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;  // src: GUESS (low)
}

// sub_1404f4460  name: PathingCoverLocation::PathingCoverLocation  // src: GUESS (confidence: high) (sets base at +8 and vtable, zeroes fields, returns the object; it is the class constructor)
PathingCoverLocation* PathingCoverLocation::Construct_1404f4460(__int64 sourceRef /* src: GUESS (low) */) {
    SKD_FN(1404f4460);
    PathingCoverLocation* self = this;
    TESObjectREFR* obj = (TESObjectREFR*)sourceRef;
    Struct_1404f4460_tempRef* tempRef /* src: GUESS (medium) */ = 0;
    BSPathingLocation_ctor_b65c0(((Struct_1404f4460_self*)self)->location);
    *(void**)self = PathingCoverLocation_vftable;
    // 8-byte stores clear the float pairs at 0x38..0x4F
    *(unsigned long long*)&self->leftVertex.x = 0;
    *(unsigned long long*)&self->leftVertex.z = 0;
    *(unsigned long long*)&self->rightVertex.y = 0;
    *(unsigned long long*)&self->edgeDirection.x = 0;
    this->edgeDirection.z = 0;
    // Pathing_VisitObjectRecordPair: fills tempRef from the global record source
    Pathing_GetPathingCell(Pathing_pInstance, obj, &tempRef);
    // PathingCoverLocation::Init on the base at +8, reading the sub-record at obj+0x54
    BSPathingLocation_SetLocationAndCell((PathingCoverLocation*)((Struct_1404f4460_self*)self)->location, (int*)&obj->data.location, (void**)&tempRef);
    // release the temp ref taken above (refcount at +8)
    if (tempRef && _InterlockedExchangeAdd((volatile long*)&tempRef->refCount, -1) == 1) {
        ((PolymorphicObject*)tempRef)->DeletingDtor(1);
    }
    return this;
}

// sub_1404f4520  name: PathingCoverLocation::PathingCoverLocation  // src: FO4_PDB (PathingCoverLocation::PathingCoverLocation, grow rv6 G3)
PathingCoverLocation* PathingCoverLocation::Construct_1404f4520(__int64 initArg /* src: GUESS (low) */, TESObjectCELL* navArg /* src: GUESS (low) */) {
    SKD_FN(1404f4520);
    void* resolvedRef = 0;  // src: GUESS (low)
    BSPathingLocation_ctor_b65c0((void*)((__int64)this + 8));
    (*(void**)this) = PathingCoverLocation_vftable;
    *(__int64*)((__int64)this + 0x38) = 0;
    *(__int64*)((__int64)this + 0x40) = 0;
    *(__int64*)((__int64)this + 0x48) = 0;
    *(__int64*)((__int64)this + 0x50) = 0;
    this->edgeDirection.z = 0;
    resolvedRef = 0;
    Pathing_GetPathingCell_daf00(Pathing_pInstance, navArg, &resolvedRef);
    BSPathingLocation_SetLocationAndCell((PathingCoverLocation*)((__int64)this + 8), (int*)initArg, &resolvedRef);
    // release the refcounted temp returned by the lookup
    Struct_1404f4520_tempRef* tempRef = (Struct_1404f4520_tempRef*)resolvedRef;  // src: GUESS (medium)
    if (tempRef && _InterlockedExchangeAdd((volatile long*)&tempRef->refCount, -1) == 1)
        ((PolymorphicObject*)tempRef)->DeletingDtor(1);
    return this;
}

// sub_1404f45e0  name: PathingCoverLocation::PathingCoverLocation  // src: FO4_PDB (PathingCoverLocation::PathingCoverLocation, grow rv6 G3)
PathingCoverLocation* PathingCoverLocation::Construct_1404f45e0(float* pointPos /* src: GUESS (low) */, long long spaceHandle /* src: GUESS (low) */) {
    SKD_FN(1404f45e0);
    BSPathingLocation_ctor_b65c0(((Struct_1404f4460_self*)this)->location);
    (*(const PathingCoverLocation_vtbl**)this) = (const PathingCoverLocation_vtbl*)PathingCoverLocation_vftable;
    *(long long*)&this->leftVertex.x = 0;
    *(long long*)&this->leftVertex.z = 0;
    *(long long*)&this->rightVertex.y = 0;
    *(long long*)&this->edgeDirection.x = 0;
    this->edgeDirection.z = 0;
    Hold h;
    h.p = 0;
    Pathing_GetPathingCell_dafd0(Pathing_pInstance, pointPos, spaceHandle, &h.p);
    // PathingCoverLocation::Init
    BSPathingLocation_SetLocationAndCell((PathingCoverLocation*)((Struct_1404f4460_self*)this)->location, (int*)pointPos, &h.p);
    return this;
}

// sub_1404f46a0  name: PathingCoverLocation::PathingCoverLocation  // src: LE_MAP (??0PathingCoverLocation@@QAE@ABVNiPoint3@@PBVBSNavmeshInfo@@G@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.7)
// sub_1404f46a0 -- PathingCoverLocation constructor.
PathingCoverLocation* PathingCoverLocation::Construct_1404f46a0(int64_t baseArg1 /* src: GUESS (low) */, int64_t baseArg2 /* src: GUESS (low) */, int64_t baseArg3 /* src: GUESS (low) */) {
    SKD_FN(1404f46a0);
    // Construct the base subobject stored at offset 8 first.
    BSPathingLocation_ctor_b6900(&this->_pad_8, baseArg1, baseArg2, baseArg3);
    (*(void**)this) = vtbl_1418dce98;
    // Zero the 8-byte fields at 0x38..0x4F and the 4-byte field at 0x58.
    *(long long*)&this->leftVertex.x = 0;
    *(long long*)&this->leftVertex.z = 0;
    *(long long*)&this->rightVertex.y = 0;
    *(long long*)&this->edgeDirection.x = 0;
    this->edgeDirection.z = 0;
    return this;
}

// sub_1404f47f0  name: PathingCoverLocation::Write  // src: LE_MAP (?Write@PathingCoverLocation@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x2 of PathingCoverLocation)
// sub_1404f47f0: calls sub_1411b8320(self+8, stream), then dispatches 9 float and 6 byte vtable calls on stream; last call is a tail jump.
void PathingCoverLocation::Write(PathingStreamSaveGame* aStream /* name src: FO4_PDB */) {
    SKD_FN(1404f47f0);
    BSPathingLocation_Write(((Struct_1404f4460_self*)this)->location, aStream);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->leftVertex.x);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->leftVertex.y);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->leftVertex.z);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->rightVertex.x);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->rightVertex.y);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->rightVertex.z);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->edgeDirection.x);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->edgeDirection.y);
    // header types 0x58 as uint32_t, but this call site reads it as float; keep the float read
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_1)(aStream, this->edgeDirection.z);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_8)(aStream, this->coverHeight);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_A)(aStream, this->standCover);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_A)(aStream, this->higherThanCrouch);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_A)(aStream, this->leftEdgeOpen);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_A)(aStream, this->rightEdgeOpen);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_8)(aStream, this->edge);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(aStream))->DoWrite_8)(aStream, this->state);
}

// sub_1404f4940  name: PathingCoverLocation::operator=  // src: FO4_PDB (PathingCoverLocation::operator=, Diaphora partial match (Local affinity, ratio 0.894), agrees with candidate rank 1)
// sub_1404f4940: copy-assign record at +0x8 (via sub_1411b6ae0) then fields 0x38..0x62; returns dst.
void* PathingCoverLocation::sub_1404f4940(void* aLoc__p) {
    SKD_FN(1404f4940);
    Struct_1404f4940_srcBytes* dst /* src: GUESS (high) */ = (Struct_1404f4940_srcBytes*)this;
    Struct_1404f4940_srcBytes* aLoc /* name src: FO4_PDB */ = (Struct_1404f4940_srcBytes*)aLoc__p;
    Struct_1404f4940_srcBytes* dstBytes = dst;  // src: GUESS (medium)
    Struct_1404f4940_srcBytes* srcBytes = aLoc;  // src: GUESS (medium)
    BSPathingLocation_assign(&dstBytes->location, &srcBytes->location);
    // Fields 0x38..0x62 are plain POD values, copied member by member.
    dstBytes->leftVertex = srcBytes->leftVertex;
    dstBytes->unk3C = srcBytes->unk3C;
    dstBytes->unk40 = srcBytes->unk40;
    dstBytes->rightVertex = srcBytes->rightVertex;
    dstBytes->unk48 = srcBytes->unk48;
    dstBytes->unk4C = srcBytes->unk4C;
    dstBytes->edgeDirection = srcBytes->edgeDirection;
    dstBytes->unk54 = srcBytes->unk54;
    dstBytes->unk58 = srcBytes->unk58;
    dstBytes->coverHeight = srcBytes->coverHeight;
    dstBytes->standCover = srcBytes->standCover;
    dstBytes->higherThanCrouch = srcBytes->higherThanCrouch;
    dstBytes->leftEdgeOpen = srcBytes->leftEdgeOpen;
    dstBytes->rightEdgeOpen = srcBytes->rightEdgeOpen;
    dstBytes->edge = srcBytes->edge;
    dstBytes->state = srcBytes->state;
    return dst;  // src: GUESS (low)
}

// sub_1404f49e0  name: PathingCoverLocation::IsLeftSideClosest  // src: FO4_PDB (PathingCoverLocation::IsLeftSideClosest, Diaphora best match (Local affinity, ratio 1.000), agrees with candidate rank 1)
// Returns (|P(a1+0x44..0x4c)-a2|^2 > |P(a1+0x38..0x40)-a2|^2) as bool.
bool PathingCoverLocation::IsLeftSideClosest(float* arPoint /* name src: FO4_PDB */) {
    SKD_FN(1404f49e0);
    float* pathNode /* src: GUESS (medium) */ = (float*)this;
    return (float)((float)((float)((float)(pathNode[0x12] - arPoint[1]) * (float)(pathNode[0x12] - arPoint[1])) + (float)((float)(pathNode[0x11] - *arPoint) * (float)(pathNode[0x11] - *arPoint))) + (float)((float)(pathNode[0x13] - arPoint[2]) * (float)(pathNode[0x13] - arPoint[2]))) > (float)((float)((float)((float)(pathNode[0xF] - arPoint[1]) * (float)(pathNode[0xF] - arPoint[1])) + (float)((float)(pathNode[0xE] - *arPoint) * (float)(pathNode[0xE] - *arPoint))) + (float)((float)(pathNode[0x10] - arPoint[2]) * (float)(pathNode[0x10] - arPoint[2])));
}

// sub_1404f4a70  name: PathingCoverLocation::GetKey  // src: FO4_PDB (order: between 1404f49e0 and 1404f4d20; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 116, here 130)
// sub_1404f4a70: reads a (version, index) pair via sub_1411b6f20, combines with a1[0x61] and vtable[1] result, releases ref.
unsigned int PathingCoverLocation::GetKey() {
    SKD_FN(1404f4a70);
    char* self /* src: GUESS (medium) */ = (char*)this;
    RefGuard guard;  // src: GUESS (medium)
    guard.p = nullptr;
    unsigned short index = 0;  // src: GUESS (medium)
    unsigned int result = 0;  // src: GUESS (medium)
    // sub_1411b6f20 (BSPathingLocation::GetNavMeshAndTriangle) fills index and the ref
    if (BSPathingLocation_GetNavMeshAndTriangle_b6f20(self + 8, &guard.p, &index)) {
        int byte61 = (unsigned char)self[0x61];  // src: GUESS (low)
        int indexWide = index;  // src: GUESS (low)
        result = byte61 + ((*(unsigned int (**)(volatile long*))(*(char**)guard.p + 8))(guard.p) << 0x10) + 4 * indexWide;
    }
    return result;
}

// sub_1404f4b20  name: PathingCoverLocation::GetDynamicCoverObstacleTimeStamp  // src: FO4_PDB (?GetDynamicCoverObstacleTimeStamp@PathingCoverLocation@@QEAA_KXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 3.1 above the next one)
// Lookup entry field +0x94 through two refcounted handles.
unsigned int PathingCoverLocation::GetDynamicCoverObstacleTimeStamp() {
    SKD_FN(1404f4b20);
    Struct_1404f4b20_self* self /* src: GUESS (medium) */ = (Struct_1404f4b20_self*)this;
    // First handle is resolved from self+8; second from the id stored at self+0x30.
    Ptr0 outerRef;  // src: GUESS (low)
    if (BSPathingLocation_GetNavMesh(&self->location, &outerRef.p)) {
        Ptr8 entryRef;  // src: GUESS (low)
        if (sub_1411e6810(outerRef.p, self->obstacleKey, &entryRef.p)) {
            return ((Struct_1404f4b20_p*)entryRef.p)->timeStamp;
        }
    }
    return 0xFFFFFFFF;
}

// sub_1404f4b00  name: PathingCoverLocation::ComputeKey  // src: FO4_PDB (order: between 1404f49e0 and 1404f4d20; same size, bytes nearly identical, no other candidate close, 2 direct neighbours paired; FO4 size 16, here 16)
// sub_1404f4b00: packs (a1 << 16) + 4 * a2 + a3 into a 32-bit unsigned value
// static
uint32_t PathingCoverLocation::ComputeKey(uint32_t high /* src: GUESS (low) */, uint16_t index /* src: GUESS (low) */, uint8_t low /* src: GUESS (low) */) {
    SKD_FN(1404f4b00);
    return (high << 16) + 4 * (uint32_t)index + low;
}

// sub_1404f4bf0  name: PathingCoverLocation::CheckDynamicCoverValid  // src: FO4_PDB (?CheckDynamicCoverValid@PathingCoverLocation@@QEAA_NI@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 2.1 above the next one)
// Compare entry field +0x94 against a2 through two refcounted handles.
bool PathingCoverLocation::CheckDynamicCoverValid(int expected /* src: GUESS (medium) */) {
    SKD_FN(1404f4bf0);
    Struct_1404f4bf0_self* self /* src: GUESS (medium) */ = (Struct_1404f4bf0_self*)this;
    Ptr0_1404f4bf0 outer;  // src: GUESS (low) handle obtained from self+8
    if (((bool (*)(void* self /* src: GUESS (medium) */, void* outHandle /* src: GUESS (low) */))BSPathingLocation_GetNavMesh)(&self->location, &outer.p)) {
        Ptr8_1404f4bf0 inner;  // src: GUESS (low) handle resolved from outer
        if (((bool (*)(void* outerObj /* src: GUESS (low) */, unsigned short index /* src: GUESS (low) */, void* outInner /* src: GUESS (low) */))sub_1411e6810)(outer.p, self->obstacleKey, &inner.p) &&
            ((Struct_1404f4bf0_p*)inner.p)->timeStamp == expected) {
            return true;
        }
    }
    return false;
}
