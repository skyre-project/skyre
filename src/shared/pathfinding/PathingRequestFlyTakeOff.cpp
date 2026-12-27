// PathingRequestFlyTakeOff: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestFlyTakeOff.h
#include "types/PathingRequestFly.h"
#include "types/PathingRequestFlyTakeOff.h"
#include "types/PathingRequestFlyOrbit.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char vtbl_1418dfb20[];
extern "C" char DAT_1418dfb20[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned DAT_1431ee9a8;
extern "C" char DAT_1418dfb58[];
extern "C" void PathingRequest_dtor(PathingRequest* obj /* src: GUESS (low) */);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1404f78e0_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f78e0_out;

// sub_1404f7880  name: PathingRequestFlyTakeOff::PathingRequestFlyTakeOff  // src: LE_MAP (??0PathingRequestFlyTakeOff@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 11.3)
// sub_1404f7880 -- base ctor call, then install the class vtable; returns self.
PathingRequestFlyTakeOff* PathingRequestFlyTakeOff::Construct_1404f7880() {
    SKD_FN(1404f7880);
    this->Construct_1404f5230();
    *((void**)this) = vtbl_1418dfb20;
    return this;
}

// sub_1404f78b0  name: PathingRequestFlyTakeOff::PathingRequestFlyTakeOff  // src: GUESS (confidence: high) (calls base ctor, stores the FlyTakeOff vtable into self, returns this)
// sub_1404f78b0: PathingRequestFlyTakeOff ctor (base ctor call, then vptr store, returns this)
PathingRequestFlyTakeOff* PathingRequestFlyTakeOff::Construct_1404f78b0(PathingRequestFlyOrbit* arRequest /* name src: FO4_PDB */) {
    SKD_FN(1404f78b0);
    this->Construct_1404f5290(arRequest);  // src: GUESS (low)
    *(void**)this = PathingRequestFlyTakeOff_vftable;  // store PathingRequestFlyTakeOff vtable
    return this;  // src: GUESS (low)
}

// sub_1404f7920  name: PathingRequestFlyTakeOff::GetType  // src: LE_MAP (?GetType@PathingRequestFlyTakeOff@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestFlyTakeOff)
unsigned int PathingRequestFlyTakeOff::GetType_1404f7920() {
    SKD_FN(1404f7920);
    unsigned int cached = PathingRequestFlyTakeOff_GetClassType_icrc;  // src: GUESS (medium) cached copy of the global dword
    if (!cached) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestFlyTakeOff_GetClassType_icrc, str_PathingRequestFlyTakeOff, 0);
        return PathingRequestFlyTakeOff_GetClassType_icrc;
    }
    return cached;  // src: GUESS (low)
}

// sub_1404f79d0  name: PathingRequestFlyTakeOff::~PathingRequestFlyTakeOff  // src: GUESS (confidence: high) (vtable slot 0 of PathingRequestFlyTakeOff; calls base dtor then frees 0x128 bytes when flags&1)
// sub_1404f79d0: calls sub_1404e3290(this); if (flags & 1) releases 0x128 bytes via sub_1415a743c; returns this.
PathingRequestFlyTakeOff* PathingRequestFlyTakeOff::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f79d0);
    PathingRequest_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x128);
    return this;  // src: GUESS (low)
}

// sub_1404f78e0  name: PathingRequestFlyTakeOff::operator=  // src: FO4_PDB (PathingRequestFlyTakeOff::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404f78e0: virtual dispatch on a2 (slot +0x10) passing (a2, a1); returns a1.
void* PathingRequestFlyTakeOff::sub_1404f78e0(PathingRequestFlyTakeOff* self /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1404f78e0);
    Opaque_1404f78e0_out* out /* src: GUESS (low) */ = (Opaque_1404f78e0_out*)this;
    self->CopyTo((BSPathingRequest*)out);
    return out;  // src: GUESS (low)
}

// sub_1404f7960  name: PathingRequestFlyTakeOff::GetClassType  // src: FO4_PDB (PathingRequestFlyTakeOff::GetClassType, Diaphora partial match (Same MD Index and constants, ratio 0.756), agrees with candidate rank 1)
// sub_1404f7960 -- lazy name->id: registers "PathingRequestFlyTakeOff" on first use and returns the id.
// static
int PathingRequestFlyTakeOff::GetClassType_1404f7960() {
    SKD_FN(1404f7960);
    if ((*(int*)&PathingRequestFlyTakeOff_GetClassType_icrc) == 0) ((void (*)(int*, const char*, int))BSCRC32_GenerateCRC_e2240)(&(*(int*)&PathingRequestFlyTakeOff_GetClassType_icrc), "PathingRequestFlyTakeOff", 0);
    return (*(int*)&PathingRequestFlyTakeOff_GetClassType_icrc);
}
