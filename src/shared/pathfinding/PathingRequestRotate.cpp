// PathingRequestRotate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestRotate.h
#include "types/PathingRequest.h"
#include "types/PathingRequestRotate.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char vtbl_1418e0138[];
extern "C" char DAT_1418e0138[];
extern "C" unsigned int DAT_1431ee9e8;
extern "C" char DAT_1418e0170[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char str_1418e0170[];

// sub_1404f8fc0  name: PathingRequestRotate::PathingRequestRotate  // src: LE_MAP (??0PathingRequestRotate@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f8fc0 -- constructor of PathingRequestRotate: base ctor, install vtable, set flag 0x200 at +0xd0.
PathingRequestRotate* PathingRequestRotate::Construct_1404f8fc0() {
    SKD_FN(1404f8fc0);
    this->Construct_1404e3260();
    *(void**)this = vtbl_1418e0138;
    this->actorAttributes.data |= 0x200u;
    return this;
}

// sub_1404f9050  name: PathingRequestRotate::PathingRequestRotate  // src: FO4_PDB (PathingRequestRotate::PathingRequestRotate, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_1404f9050: PathingRequestRotate ctor - base ctor, set vptr, return this
PathingRequestRotate* PathingRequestRotate::Construct_1404f9050(void* arRequest /* name src: FO4_PDB */) {
    SKD_FN(1404f9050);
    this->Construct_1404e32b0(arRequest);
    // overwrite the base vptr with the PathingRequestRotate vtable
    *(void**)this = PathingRequestRotate_vftable;
    return this;
}

// sub_1404f9080  name: PathingRequestRotate::GetType  // src: LE_MAP (?GetType@PathingRequestRotate@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestRotate)
long long PathingRequestRotate::GetType_1404f9080() {
    SKD_FN(1404f9080);
    unsigned int cached = PathingRequestRotate_GetClassType_icrc;  // src: GUESS (medium) lazily cached global
    if (!cached) {
        // First call: fill the global from the string table entry.
        BSCRC32_GenerateCRC_e2240(&PathingRequestRotate_GetClassType_icrc, str_PathingRequestRotate, 0);
        return (unsigned int)PathingRequestRotate_GetClassType_icrc;
    }
    return (unsigned int)cached;
}

// sub_1404f9100  name: PathingRequestRotate::~PathingRequestRotate  // src: GUESS (confidence: medium) (slot 0 of PathingRequestRotate vtable; calls base cleanup then frees self when flags&1)
// sub_1404f9100: call sub_1404e3290(p); if (flags & 1) sub_1415a743c(p, 0x100); return p
PathingRequestRotate* PathingRequestRotate::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f9100);
    PathingRequest_dtor(this);
    // bit 0 of flags gates the follow-up call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x100);
    return this;
}

// sub_1404f90c0  name: PathingRequestRotate::GetClassType  // src: FO4_PDB (PathingRequestRotate::GetClassType, Diaphora partial match (Same MD Index and constants, ratio 0.756), agrees with candidate rank 1)
// sub_1404f90c0 -- lazy-registered type id for "PathingRequestRotate": returns DAT_1431ee9e8, registering the name via
// sub_140ce2240 on first use.
// static
int PathingRequestRotate::GetClassType_1404f90c0() {
    SKD_FN(1404f90c0);
    if ((*(int*)&PathingRequestRotate_GetClassType_icrc) == 0) ((void (*)(void*, void*, int))BSCRC32_GenerateCRC_e2240)(&(*(int*)&PathingRequestRotate_GetClassType_icrc), str_1418e0170, 0);
    return (*(int*)&PathingRequestRotate_GetClassType_icrc);
}
