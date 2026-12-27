// PathingRequestFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestFlee.h
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingStreamRead.h"
#include "types/PathingRequest.h"
#include "types/PathingRequestFlee.h"
#include "types/BSPathingRequest.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char vtbl_1418df2c8[];
extern "C" char DAT_1418df2c8[];
extern "C" unsigned int DAT_1431ee948;
extern "C" char DAT_1418df300[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" long long PathingRequest_Write(PathingRequest*, void*);  // 1404e3380
extern "C" long long PathingRequest_Read(PathingRequest*, void*);  // 1404e3390
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1404f4f00_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f4f00_arg;

// sub_1404f4e80  name: PathingRequestFlee::PathingRequestFlee  // src: FO4_PDB (PathingRequestFlee::PathingRequestFlee, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.827), agrees with candidate rank 1)
// sub_1404f4e80 -- PathingRequestFlee-style ctor: base ctor, flee distance 128.0f at +0x100, vtable.
PathingRequestFlee* PathingRequestFlee::Construct_1404f4e80() {
    SKD_FN(1404f4e80);
    this->Construct_1404e3260();
    *(uint32_t*)&this->minFleeDistance = 0x43000000u;  // 128.0f bit pattern (flee distance)
    *(char**)this = vtbl_1418df2c8;
    return this;
}

// sub_1404f4ec0  name: PathingRequestFlee::PathingRequestFlee  // src: FO4_PDB (PathingRequestFlee::PathingRequestFlee, grow rv6 G3)
// sub_1404f4ec0: PathingRequestFlee copy-ctor (base ctor, vptr set, copy dword at +0x100, return this)
PathingRequestFlee* PathingRequestFlee::Construct_1404f4ec0(PathingRequestFlee* other /* src: GUESS (medium) */) {
    SKD_FN(1404f4ec0);
    this->Construct_1404e32b0(other);
    *(void**)this = PathingRequestFlee_vftable;
    this->minFleeDistance = other->minFleeDistance;
    return this;
}

// sub_1404f4f30  name: PathingRequestFlee::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestFlee@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of PathingRequestFlee)
void PathingRequestFlee::CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) {
    SKD_FN(1404f4f30);
    PathingRequestFlee* dst = (PathingRequestFlee*)apDest;
    this->BSPathingRequest::CopyTo(dst);
    uint32_t value = *(uint32_t*)&this->minFleeDistance;  // src: GUESS (low)
    // unk100 is the flee-specific tail not covered by the base copy
    *(uint32_t*)&dst->minFleeDistance = value;
    return;  // src: GUESS (low)
}

// sub_1404f4f70  name: PathingRequestFlee::GetType  // src: LE_MAP (?GetType@PathingRequestFlee@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestFlee)
// sub_1404f4f70: lazy-init getter for the PathingRequestFlee id (returns DAT_1431ee948, initialising it on first use)
unsigned int PathingRequestFlee::GetTypeID() {
    SKD_FN(1404f4f70);
    unsigned int id = PathingRequestFlee_GetClassType_icrc;  // src: GUESS (medium) cached id, zero until first init
    if (!id) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestFlee_GetClassType_icrc, str_PathingRequestFlee, 0);
        return PathingRequestFlee_GetClassType_icrc;
    }
    return id;  // src: GUESS (low)
}

// sub_1404f4ff0  name: PathingRequestFlee::Write  // src: LE_MAP (?Write@PathingRequestFlee@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestFlee)
// sub_1404f4ff0: call sub_1404e3380, then tail-dispatch a2->vfunc[1](a2, a1->f100).
long long PathingRequestFlee::Write(char* arStream /* name src: FO4_PDB */) {
    SKD_FN(1404f4ff0);
    PathingRequest_Write(this, arStream);
    // Offset 0x100 is typed uint32_t in the header; the code reads it as a float, so the cast stays.
    return ((long long (*)(void*, float))(*(const BSPathingStreamWrite_vtbl**)arStream)->DoWrite_1)(arStream, this->minFleeDistance);
}

// sub_1404f5030  name: PathingRequestFlee::Read  // src: LE_MAP (?Read@PathingRequestFlee@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingRequestFlee)
// sub_1404f5030: call sub_1404e3390, then tail-call vtable slot +8 of a2 with (a2, a1+0x100).
long long PathingRequestFlee::Read(long long arStream /* name src: FO4_PDB */) {
    SKD_FN(1404f5030);
    PathingRequest_Read(this, (void*)arStream);
    // Slot +8 is vtable entry 1; passes the request's unk100 field address as the argument.
    return ((long long (*)(long long, long long))(*(const BSPathingStreamRead_vtbl**)arStream)->DoRead_1)(arStream, (long long)&*(uint32_t*)&this->minFleeDistance);
}

// sub_1404f5070  name: PathingRequestFlee::~PathingRequestFlee  // src: GUESS (confidence: high) (calls base dtor sub_1404e3290, conditionally frees 0x108-byte object on flag bit0, returns this)
// Scalar deleting destructor: runs base dtor sub_1404e3290, frees 0x108-byte object if flag bit0 set, returns this.
PathingRequestFlee* PathingRequestFlee::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404f5070);
    PathingRequest_dtor(this);
    if (flags & 1)
        operator_delete_sized(this, 0x108);
    return this;
}

// sub_1404f4f00  name: PathingRequestFlee::operator=  // src: FO4_PDB (PathingRequestFlee::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1404f4f00: vtable call on a2 (this=a2, arg=a1), returns a1
void* PathingRequestFlee::sub_1404f4f00(PathingRequestFlee* self /* src: FO4_PDB */ /* src: GUESS (high) */) {
    SKD_FN(1404f4f00);
    Opaque_1404f4f00_arg* arg /* src: GUESS (medium) */ = (Opaque_1404f4f00_arg*)this;
    self->CopyTo((BSPathingRequest*)arg);
    return arg;
}

// sub_1404f4fb0  name: PathingRequestFlee::GetClassType  // src: FO4_PDB (PathingRequestFlee::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f4fb0: lazily initialises dword_1431EE948 via sub_140ce2240("PathingRequestFlee", 0) and returns it.
// static
unsigned int PathingRequestFlee::GetClassType_1404f4fb0() {
    SKD_FN(1404f4fb0);
    if ((*(unsigned*)&PathingRequestFlee_GetClassType_icrc) == 0) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned*)&PathingRequestFlee_GetClassType_icrc), str_PathingRequestFlee, 0);
        return (*(unsigned*)&PathingRequestFlee_GetClassType_icrc);
    }
    return (*(unsigned*)&PathingRequestFlee_GetClassType_icrc);
}
