// PathingRequestClosePoint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestClosePoint.h
#include "types/PathingRequest.h"
#include "types/PathingRequestClosePoint.h"
#include <new>
#include <stdint.h>
#include "types/BSPathingRequest.h"
#include "types/PathingStreamSaveGame.h"
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names

extern "C" void BSPathingLocation_ctor_b65c0(void* p) throw(...);  // 1411b65c0
extern "C" char vtbl_1418debc8[];
#define EH(x) try { x; } catch (...) { throw; }
extern "C" void PathingRequest_dtor(void* self);  // 1404e3290
extern "C" void* PathingRequest_ctor_e32b0(void* self, void* aRequest);  // 1404e32b0
extern "C" void BSPathingLocation_ctor_b6600(void* self, void* a2);  // 1411b6600
namespace {
struct Base {
    char pad[0x100];
    // base copy goes through BSPathingRequest's copy constructor
    __forceinline Base(const Base& other) {
        PathingRequest_ctor_e32b0(this, (void*)&other);
    }
    __forceinline ~Base() {
        PathingRequest_dtor(this);
    }
};

struct Derived : Base {
    char member100[0x30];
    unsigned int f130;
    unsigned int f134;
    unsigned char f138;
    unsigned char f139;
    unsigned char f13a;

    __forceinline Derived(const Derived& other) : Base(other) {
        *(void**)this = vtbl_1418debc8;
        BSPathingLocation_ctor_b6600(member100, (void*)other.member100);
        f130 = other.f130;
        f134 = other.f134;
        f138 = other.f138;
        f139 = other.f139;
        f13a = other.f13a;
    }
};
}
struct Rec;
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned DAT_1431ee5d0;
extern "C" char str_1418dec00[];
extern "C" void PathingRequest_Write(unsigned char*, void*);  // 1404e3380
extern "C" void BSPathingLocation_Write(void* p, PathingStreamSaveGame* q);  // 1411b8320
extern "C" void PathingRequest_Read(char*, char*);  // 1404e3390
extern "C" void BSPathingLocation_Read(void*, PathingStreamLoadGame*);  // 1411b81e0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418dec00[];

namespace {
// The base class: destroyed again when the rest of the constructor throws.
struct ConstructedRequest {
    __forceinline ConstructedRequest() { ((PathingRequestClosePoint*)this)->Construct_1404e3260(); }
    ~ConstructedRequest() { PathingRequest_dtor(this); }
};
struct ClosePointConstructor : ConstructedRequest {
    __forceinline ClosePointConstructor() {
        PathingRequestClosePoint* request = (PathingRequestClosePoint*)this;
        *(void**)request = vtbl_1418debc8;
        BSPathingLocation_ctor_b65c0((char*)&request->minDistLoc[0]);
        *(int32_t*)&request->minDistance = 0x43000000;
        *(int32_t*)&request->maxDistance = 0x45000000;
        // this flag and the byte behind it
        ((bool*)&request->preferredTrisOnly)[0] = false;
        ((bool*)&request->preferredTrisOnly)[1] = false;
        request->succeeded = 0;
        // flag bits in regions not typed by the header
        request->minDistLocFlags |= 2;
        request->goal.location.flags |= 2;
    }
};
}

// sub_1404f2240  name: PathingRequestClosePoint::PathingRequestClosePoint  // src: FO4_PDB (PathingRequestClosePoint::PathingRequestClosePoint, grow rv6 G1)
PathingRequestClosePoint* PathingRequestClosePoint::Construct_1404f2240() {
    SKD_FN(1404f2240);
    ((ClosePointConstructor*)this)->ClosePointConstructor::ClosePointConstructor();
    return this;
}

// sub_1404f22c0  name: PathingRequestClosePoint::PathingRequestClosePoint  // src: FO4_PDB (PathingRequestClosePoint::PathingRequestClosePoint, grow rv6 G3)
// sub_1404f22c0: PathingRequestClosePoint copy constructor
void* PathingRequestClosePoint::Construct_1404f22c0(const PathingRequestClosePoint* src /* src: GUESS (high) */) {
    SKD_FN(1404f22c0);
    __assume(this != nullptr);
    return ::new ((void*)this) Derived(*(const Derived*)src);
}

// sub_1404f2360  name: PathingRequestClosePoint::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestClosePoint@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of ?$BSPathfindingTemporary@VPathingRequestClosePoint@@ +1 more)
long long PathingRequestClosePoint::CopyTo(long long dst /* src: GUESS (high) */) {
    SKD_FN(1404f2360);
    this->BSPathingRequest::CopyTo((BSPathingRequest*)dst);
    BSPathingLocation_assign((Rec*)(dst + 0x100), (const Rec*)((long long)this + 0x100));
    (*(int*)&((PathingRequestClosePoint*)dst)->minDistance) = *(int32_t*)&this->minDistance;
    (*(int*)&((PathingRequestClosePoint*)dst)->maxDistance) = *(int32_t*)&this->maxDistance;
    ((PathingRequestClosePoint*)dst)->preferredTrisOnly = this->preferredTrisOnly;
    ((PathingRequestClosePoint*)dst)->stochastic = this->stochastic;
    long long lastByte = this->succeeded;  // src: GUESS (medium)
    ((PathingRequestClosePoint*)dst)->succeeded = lastByte;
    return lastByte;  // src: GUESS (low)
}

// sub_1404f23e0  name: PathingRequestClosePoint::GetType  // src: LE_MAP (?GetType@PathingRequestClosePoint@@UBEIXZ, matched by vtable slot 0x1 of ?$BSPathfindingTemporary@VPathingRequestClosePoint@@ +1 more)
// sub_1404f23e0: lazily initialises DAT_1431ee5d0 via sub_140ce2240("PathingRequestClosePoint", 0) and returns it.
unsigned PathingRequestClosePoint::GetTypeID() {
    SKD_FN(1404f23e0);
  unsigned r = PathingRequestClosePoint_GetClassType_icrc;
  if (!r) {
    BSCRC32_GenerateCRC_e2240(&PathingRequestClosePoint_GetClassType_icrc, str_PathingRequestClosePoint, 0);
    return PathingRequestClosePoint_GetClassType_icrc;
  }
  return r;
}

// sub_1404f2460  name: PathingRequestClosePoint::Write  // src: LE_MAP (?Write@PathingRequestClosePoint@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of ?$BSPathfindingTemporary@VPathingRequestClosePoint@@ +1 more)
// sub_1404f2460: calls sub_1404e3380, then vcalls on a2 (float @+0x130/+0x134, byte @+0x138/+0x139/+0x13a), sub_1411b8320 on this+0x100; tail-returns last vcall.
long long PathingRequestClosePoint::Write(PathingStreamSaveGame* stream /* src: GUESS (low) */) {
    SKD_FN(1404f2460);
    PathingRequest_Write((unsigned char*)this, stream);
    // float fields at 0x130/0x134 are read through the int32 members' storage
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->minDistance);
    ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_1)(stream, this->maxDistance);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_A)(stream, this->preferredTrisOnly);
    BSPathingLocation_Write(&this->minDistLoc[0], stream);
    ((void (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_A)(stream, this->stochastic);
    // returns the result of the final stream write
    return ((long long (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)(stream))->DoWrite_A)(stream, this->succeeded);
}

// sub_1404f24f0  name: PathingRequestClosePoint::Read  // src: LE_MAP (?Read@PathingRequestClosePoint@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of ?$BSPathfindingTemporary@VPathingRequestClosePoint@@ +1 more)
// sub_1404f24f0: init-dispatch on a2 vtable for fields at a1+0x130..0x13a, with sub_1411b81e0 for a1+0x100.
long long PathingRequestClosePoint::Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f24f0);
  // Base-class init runs first, then each field is visited through a2's vtable.
  PathingRequest_Read((char*)this, (char*)arStream);
  ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &this->minDistance);
  ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_1)(arStream, &this->maxDistance);
  ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_A)(arStream, &this->preferredTrisOnly);
  BSPathingLocation_Read(&this->minDistLoc[0], arStream);
  ((void (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_A)(arStream, &this->stochastic);
  return ((long long (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)(arStream))->DoRead_A)(arStream, &this->succeeded);
}

// sub_1404f2580  name: PathingRequestClosePoint::~PathingRequestClosePoint  // src: GUESS (confidence: high) (tears down the +0x100 subobject, runs base cleanup, and frees 0x140 bytes when flag bit0 is set scal)
// sub_1404f2580: teardown of object at this (+0x100 sub-object, base cleanup, optional sized free when flag bit0 set); returns this
PathingRequestClosePoint* PathingRequestClosePoint::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f2580);
    BSPathingLocation_dtor_b6ab0(&this->minDistLoc[0]);
    PathingRequest_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;
}

// sub_1404f2420  name: PathingRequestClosePoint::GetClassType  // src: FO4_PDB (PathingRequestClosePoint::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f2420: lazily initialise the PathingRequestClosePoint dword via sub_140ce2240 and return it
// static
unsigned int PathingRequestClosePoint::GetClassType_1404f2420() {
    SKD_FN(1404f2420);
    unsigned int cachedValue = (*(unsigned int*)&PathingRequestClosePoint_GetClassType_icrc);  // src: GUESS (medium) (value read before the lazy-init check)
    if (!(*(unsigned int*)&PathingRequestClosePoint_GetClassType_icrc)) {
        BSCRC32_GenerateCRC_e2240(&(*(unsigned int*)&PathingRequestClosePoint_GetClassType_icrc), DAT_1418dec00, 0);
        return (*(unsigned int*)&PathingRequestClosePoint_GetClassType_icrc);
    }
    return cachedValue;  // src: GUESS (low)
}
