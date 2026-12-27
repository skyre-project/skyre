// PathingRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequest.h
#include "types/PathingRequest.h"
#include "types/BSPathingRequest.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSPathingRequest;
extern "C" char vtbl_1418dd9d8[];
extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src, BSPathingRequest* dst);  // 1411cbb10
extern "C" char DAT_1418dd9d8[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned DAT_1431ee5b8;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404e3260  name: PathingRequest::PathingRequest  // src: FO4_PDB (PathingRequest::PathingRequest, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.902), agrees with candidate rank 1)
// sub_1404e3260 -- PathingRequest ctor: base ctor, set vftable.
PathingRequest* PathingRequest::Construct_1404e3260() {
    SKD_FN(1404e3260);
    this->Construct();
    *((void**)this) = vtbl_1418dd9d8;
    return this;
}

// sub_1404e32b0  name: PathingRequest::PathingRequest  // src: FO4_PDB (PathingRequest::PathingRequest, grow rv6 G1)
// sub_1404e32b0: PathingRequest-style copy ctor: base ctor, set vtable, copy-init from a2 via sub_1411cbb10.
PathingRequest* PathingRequest::Construct_1404e32b0(void* aRequest /* name src: FO4_PDB */) {
    SKD_FN(1404e32b0);
    void* const src = aRequest;  // src: GUESS (medium)
    PathingRequest* const dst = this;  // src: GUESS (medium)
    try {
        dst->Construct();
        *(void**)dst = PathingRequest_vftable;
        BSPathingRequest_CopyTo((BSPathingRequest*)src, dst);
    } catch (...) {
        throw;
    }
    return dst;
}

// sub_1404e3300  name: PathingRequest::GetType  // src: LE_MAP (?GetType@PathingRequest@@UBEIXZ, matched by vtable slot 0x1 of ?$BSPathfindingTemporary@VPathingRequest@@ +2 more; was: PathingRequest::DeleteThis (src: FNV_XBOX_PDB))
unsigned PathingRequest::DeleteThis() {
    SKD_FN(1404e3300);
    if (!PathingRequest_GetClassType_icrc) {
        BSCRC32_GenerateCRC_e2240(&PathingRequest_GetClassType_icrc, "PathingRequest", 0);
    }
    return PathingRequest_GetClassType_icrc;
}

// sub_1404e35f0  name: PathingRequest::`scalar deleting destructor'  // src: LE_MAP (??_GPathingRequest@@UAEPAXI@Z, matched by vtable slot 0x0 of PathingRequest; was: PathingRequest::~PathingRequest (src: FNV_XBOX_PDB))
// sub_1404e35f0: PathingRequest scalar deleting destructor (vptr store, base dtor, optional free(this,0x100)).
PathingRequest* PathingRequest::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e35f0);
    // Store the PathingRequest vtable pointer before running the base destructor.
    *(void**)this = PathingRequest_vftable;
    this->Destruct();
    // Bit 0 of flags requests freeing the 0x100-byte object after destruction.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x100);
    return this;  // src: GUESS (low)
}

// sub_1404e3340  name: PathingRequest::GetClassType  // src: FO4_PDB (PathingRequest::GetClassType, Diaphora partial match (Same MD Index and constants, ratio 0.741), agrees with candidate rank 1)
// sub_1404e3340: lazily initialises the PathingRequest global via sub_140ce2240 and returns it.
// static
int PathingRequest::GetClassType_1404e3340() {
    SKD_FN(1404e3340);
    unsigned cached = PathingRequest_GetClassType_icrc;  // src: GUESS (medium) cached copy of the PathingRequest handle
    if (!cached) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&PathingRequest_GetClassType_icrc, "PathingRequest", 0);
        return (int)PathingRequest_GetClassType_icrc;
    }
    return (int)cached;
}
