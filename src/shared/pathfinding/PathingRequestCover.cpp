// PathingRequestCover: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestCover.h
#include "types/PathingRequest.h"
#include "types/PathingRequestCover.h"
#include "types/BSPathingRequest.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char vtbl_1418df1a0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" unsigned int DAT_1431ee938;
extern "C" char str_1418df1d8[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418df1d8[];

// sub_1404f41c0  name: PathingRequestCover::PathingRequestCover  // src: LE_MAP (??0PathingRequestCover@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f41c0 -- PathingRequestCover constructor.
PathingRequestCover* PathingRequestCover::Construct() {
    SKD_FN(1404f41c0);
    this->Construct_1404e3260();
    *(void**)this = vtbl_1418df1a0;
    *(long long*)&this->threatX = 0;
    this->threatZ = 0;
    *(long long*)&this->distanceProjectionVector.x = 0;
    *(long long*)&this->distanceProjectionVector.z = 0;
    *(long long*)&this->actorLocation.y = 0;
    // flags at +0xd0: clear bit 1, set bit 0
    this->actorAttributes.data &= 0xfffffffd;
    this->actorAttributes.data |= 1;
    this->actorAttributes.radius = 24.0f;
    this->actorAttributes.height = 128.0f;
    *(unsigned short*)&this->sortDistanceFromTarget = 0;
    this->actorCrouchHeight = 0x42800000;
    this->maxCoverDistance = 0x44800000;
    this->maxHeightChange = 0x43340000;
    this->maxResults = 0x32;
    *(unsigned int*)&this->canCrouch = 1;
    // two float triplets (+0x124..+0x12c and +0x130..+0x138) seeded from the same constants
    this->distanceProjectionVector.x = NiPoint3_ZERO;
    this->distanceProjectionVector.y = g_HighProcessData_ctor_float;
    this->distanceProjectionVector.z = g_HighProcessData_ctor_float_2;
    this->actorLocation.x = NiPoint3_ZERO;
    this->actorLocation.y = g_HighProcessData_ctor_float;
    this->actorLocation.z = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_1404f4300  name: PathingRequestCover::GetType  // src: LE_MAP (?GetType@PathingRequestCover@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestCover +1 more)
// sub_1404f4300: lazy-initialises dword_1431EE938 via sub_140ce2240("PathingRequestCover") and returns it.
unsigned int PathingRequestCover::GetType_1404f4300() {
    SKD_FN(1404f4300);
    // Snapshot of the cached id; the init path below only runs while it is still zero.
    unsigned int cached = PathingRequestCover_GetClassType_icrc;  // src: GUESS (medium)
    if (!PathingRequestCover_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestCover_GetClassType_icrc, str_PathingRequestCover, 0);
        return PathingRequestCover_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1404f4380  name: PathingRequestCover::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestCover@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of PathingRequestCover +1 more)
void PathingRequestCover::CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) {
    SKD_FN(1404f4380);
    PathingRequestCover* srcBytes = this;  // src: GUESS (low) unused in the body
    PathingRequestCover* dst = (PathingRequestCover*)apDest;  // src: GUESS (medium) destination object
    this->BSPathingRequest::CopyTo(apDest);
    // Base request is copied above; the cover-specific tail is copied field by field.
    dst->threatX = this->threatX;
    dst->threatY = this->threatY;
    dst->threatZ = this->threatZ;
    dst->actorCrouchHeight = this->actorCrouchHeight;
    dst->maxCoverDistance = this->maxCoverDistance;
    dst->maxHeightChange = this->maxHeightChange;
    dst->maxResults = this->maxResults;
    dst->findBothSides = this->findBothSides;
    dst->findBehindTarget = this->findBehindTarget;
    dst->sortFarthestFirst = this->sortFarthestFirst;
    dst->sortDistanceFromTarget = this->sortDistanceFromTarget;
    dst->hideCover = this->hideCover;
    dst->distanceProjectionVector.x = this->distanceProjectionVector.x;
    dst->distanceProjectionVector.y = this->distanceProjectionVector.y;
    unsigned int value = *(uint32_t*)&this->distanceProjectionVector.z;  // src: GUESS (low) last field, also the return value
    *(uint32_t*)&dst->distanceProjectionVector.z = value;
    return;  // src: GUESS (low)
}

// sub_1404f4ce0  name: PathingRequestCover::~PathingRequestCover  // src: GUESS (confidence: high) (slot 0 of PathingRequestCover vtable; calls dtor body then frees on flag bit0)
// sub_1404f4ce0: deleting-dtor style wrapper: run dtor body (sub_1404e3290), free 0x140-byte block if flag bit0 set, return this.
PathingRequestCover* PathingRequestCover::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) (bit0 selects free) */) {
    SKD_FN(1404f4ce0);
    PathingRequest_dtor(this);  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;  // src: GUESS (low)
}

// sub_1404f4340  name: PathingRequestCover::GetClassType  // src: FO4_PDB (PathingRequestCover::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f4340: lazy-init DAT_1431ee938 via sub_140ce2240("PathingRequestCover", 0) if zero, return it
// static
unsigned int PathingRequestCover::GetClassType_1404f4340() {
    SKD_FN(1404f4340);
    if (!PathingRequestCover_GetClassType_icrc) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&PathingRequestCover_GetClassType_icrc, DAT_1418df1d8, 0);
        return PathingRequestCover_GetClassType_icrc;
    }
    return PathingRequestCover_GetClassType_icrc;
}
