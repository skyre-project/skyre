// PathingRequestStopMoving: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestStopMoving.h
#include "types/PathingRequest.h"
#include "types/PathingRequestStopMoving.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char vtbl_1418e0390[];
extern "C" unsigned DAT_1431eea08;
extern "C" char DAT_1418e03c8[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404f9620  name: PathingRequestStopMoving::PathingRequestStopMoving  // src: LE_MAP (??0PathingRequestStopMoving@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f9620 -- PathingRequestStopMoving constructor.
PathingRequestStopMoving* PathingRequestStopMoving::Construct() {
    SKD_FN(1404f9620);
    this->Construct_1404e3260();
    *(void**)this = vtbl_1418e0390;
    this->goal.location.clientData &= 0xfe;
    this->goal.location.clientData |= 2;
    // 0x7f7fffff is the bit pattern of FLT_MAX, used as an "unset" distance
    *(unsigned int*)&this->goal.goalRadius = 0x7f7fffff;
    this->actorAttributes.data |= 0x200;
    return this;
}

// sub_1404f9670  name: PathingRequestStopMoving::GetType  // src: LE_MAP (?GetType@PathingRequestStopMoving@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestStopMoving)
// Lazily initialises DAT_1431eea08 via sub_140ce2240 and returns it.
int PathingRequestStopMoving::GetType_1404f9670() {
    SKD_FN(1404f9670);
    if (PathingRequestStopMoving_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestStopMoving_GetClassType_icrc, str_PathingRequestStopMoving, 0);
    }
    return PathingRequestStopMoving_GetClassType_icrc;
}

// sub_1404f96f0  name: PathingRequestStopMoving::~PathingRequestStopMoving  // src: GUESS (confidence: high) (vtable slot 0 of PathingRequestStopMoving; calls base destructor then frees self when flags&1)
// sub_1404f96f0: calls sub_1404e3290(this); if (flags & 1) sub_1415a743c(this, 0x100); returns this.
PathingRequestStopMoving* PathingRequestStopMoving::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f96f0);
    PathingRequest_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x100);
    return this;  // src: GUESS (low)
}

// sub_1404f96b0  name: PathingRequestStopMoving::GetClassType  // src: FO4_PDB (PathingRequestStopMoving::GetClassType, Diaphora partial match (Same MD Index and constants, ratio 0.756), agrees with candidate rank 1)
// sub_1404f96b0 -- lazy-registered id for "PathingRequestStopMoving"
// static
int PathingRequestStopMoving::GetClassType_1404f96b0() {
    SKD_FN(1404f96b0);
    if ((*(int*)&PathingRequestStopMoving_GetClassType_icrc) == 0) ((void (*)(int* g, const char* name, int a))BSCRC32_GenerateCRC_e2240)(&(*(int*)&PathingRequestStopMoving_GetClassType_icrc), "PathingRequestStopMoving", 0);
    return (*(int*)&PathingRequestStopMoving_GetClassType_icrc);
}
