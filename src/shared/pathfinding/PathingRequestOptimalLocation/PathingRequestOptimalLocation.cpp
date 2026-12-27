// PathingRequestOptimalLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestOptimalLocation.h
#include "types/BSPathingStreamRead.h"
#include "types/BSPathingStreamWrite.h"
#include "types/PathingRequest.h"
#include "types/PathingRequestOptimalLocation.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSPathingRequest.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char DAT_1418dffe0[];
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" unsigned DAT_1431ee9d8;
extern "C" char str_1418e0018[];
extern "C" long long PathingRequest_Write(PathingRequest*, void*);  // 1404e3380
extern "C" long long PathingRequest_Read(PathingRequest*, void*);  // 1404e3390
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418e0018[];

// sub_1404f8b70  name: PathingRequestOptimalLocation::PathingRequestOptimalLocation  // src: LE_MAP (??0PathingRequestOptimalLocation@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f8b70: PathingRequestOptimalLocation ctor (base ctor, vptr, four float fields); returns this
PathingRequestOptimalLocation* PathingRequestOptimalLocation::Construct_1404f8b70() {
    SKD_FN(1404f8b70);
    this->Construct_1404e3260();
    this->minDistance = 128.0f;  // 0x43000000 bit pattern
    *(void**)this = PathingRequestOptimalLocation_vftable;
    this->maxDistance = 2048.0f;  // 0x45000000 bit pattern
    this->absoluteMinDistance = 128.0f;
    this->absoluteMaxDistance = 2048.0f;
    return this;
}

// sub_1404f8bc0  name: PathingRequestOptimalLocation::PathingRequestOptimalLocation  // src: FO4_PDB (??0PathingRequestOptimalLocation@@QEAA@AEBV0@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.1, gap 15.1)
// PathingRequestOptimalLocation copy-ctor: base ctor, set vtable, copy 4 dwords at +0x100..+0x10c, return this.
PathingRequestOptimalLocation* PathingRequestOptimalLocation::Construct_1404f8bc0(PathingRequestOptimalLocation* src /* src: GUESS (high) */) {
    SKD_FN(1404f8bc0);
    this->Construct_1404e32b0(src);
    *(void**)this = PathingRequestOptimalLocation_vftable;
    // copy the four floats minDistance..absoluteMaxDistance as raw dwords
    unsigned int* srcWords = (unsigned int*)src;  // src: GUESS (medium)
    unsigned int* dstWords = (unsigned int*)&this->minDistance;  // src: GUESS (medium)
    dstWords[0] = srcWords[0x40];
    dstWords[1] = srcWords[0x41];
    dstWords[2] = srcWords[0x42];
    dstWords[3] = srcWords[0x43];
    return this;
}

// sub_1404f8c60  name: PathingRequestOptimalLocation::CopyTo  // src: LE_MAP (?CopyTo@PathingRequestOptimalLocation@@UBEXPAVBSPathingRequest@@@Z, matched by vtable slot 0x2 of PathingRequestOptimalLocation)
// sub_1404f8c60: call sub_1411cbb10((BSPathingRequest*)a1, a2), then copy dwords [0x100..0x10c] from a1 to a2; returns last value.
void PathingRequestOptimalLocation::CopyTo(BSPathingRequest* apDest /* name src: FO4_PDB */) {
    SKD_FN(1404f8c60);
    this->BSPathingRequest::CopyTo(apDest);
    PathingRequestOptimalLocation* s = this;  // src: GUESS (high) // raw dwords: floats copied as bits
    unsigned int* d = (unsigned int*)apDest;  // src: GUESS (high) // raw dwords: floats copied as bits
    d[0x40] = *(unsigned int*)&s->minDistance;
    d[0x41] = *(unsigned int*)&s->maxDistance;
    d[0x42] = *(unsigned int*)&s->absoluteMinDistance;
    unsigned int r = *(unsigned int*)&s->absoluteMaxDistance;  // src: GUESS (high) // last copied dword, returned
    d[0x43] = r;
    return;
}

// sub_1404f8cc0  name: PathingRequestOptimalLocation::GetType  // src: LE_MAP (?GetType@PathingRequestOptimalLocation@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestOptimalLocation)
// sub_1404f8cc0: lazily initialises dword_1431EE9D8 via sub_140ce2240("PathingRequestOptimalLocation") and returns it
unsigned int PathingRequestOptimalLocation::GetTypeID() {
    SKD_FN(1404f8cc0);
    unsigned cachedId = PathingRequestOptimalLocation_GetClassType_icrc;  // src: GUESS (medium) cached value of the global id
    if (!cachedId) {
        // First call: register the name once and cache the resulting id.
        BSCRC32_GenerateCRC_e2240(&PathingRequestOptimalLocation_GetClassType_icrc, str_PathingRequestOptimalLocation, 0);
        return PathingRequestOptimalLocation_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_1404f8d40  name: PathingRequestOptimalLocation::Write  // src: LE_MAP (?Write@PathingRequestOptimalLocation@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestOptimalLocation)
// sub_1404f8d40: call sub_1404e3380(a1), then vslot+8 on a2 with four floats from a1+0x100..0x10c (last tail-called)
void PathingRequestOptimalLocation::Serialize(BSPathingStreamWrite* receiver /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f8d40);
    ((void (*)(void*))PathingRequest_Write)(this);
    receiver->DoWrite_1(this->minDistance);
    receiver->DoWrite_1(this->maxDistance);
    receiver->DoWrite_1(this->absoluteMinDistance);
    return receiver->DoWrite_1(this->absoluteMaxDistance);
}

// sub_1404f8db0  name: PathingRequestOptimalLocation::Read  // src: LE_MAP (?Read@PathingRequestOptimalLocation@@UAEXAAVBSPathingStreamRead@@@Z, matched by vtable slot 0x4 of PathingRequestOptimalLocation)
long long PathingRequestOptimalLocation::Read(char* arStream /* name src: FO4_PDB */) {
    SKD_FN(1404f8db0);
    // base-class visit first, then the four distance fields in layout order
    PathingRequest_Read(this, arStream);
    // each call dispatches through the visitor's vtable slot 0x8 on one float field
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->minDistance);
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->maxDistance);
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->absoluteMinDistance);
    return ((long long (*)(void*, void*))(*(const BSPathingStreamRead_vtbl**)arStream)->DoRead_1)(arStream, &this->absoluteMaxDistance);
}

// sub_1404f8e20  name: PathingRequestOptimalLocation::~PathingRequestOptimalLocation  // src: GUESS (confidence: medium) (deleting-dtor shape, frees 0x110-byte object when bit 0 set)
PathingRequestOptimalLocation* PathingRequestOptimalLocation::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1404f8e20);
    // tear down members first, then free the object only if bit 0 of the flag is set
    PathingRequest_dtor(this);
    if (freeMemory & 1)
        operator_delete_sized(this, 0x110u);
    return this;
}

// sub_1404f8d00  name: PathingRequestOptimalLocation::GetClassType  // src: FO4_PDB (PathingRequestOptimalLocation::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// sub_1404f8d00: lazy-init dword_1431EE9D8 via sub_140ce2240("PathingRequestOptimalLocation", 0); return it
// static
unsigned PathingRequestOptimalLocation::GetClassType_1404f8d00() {
    SKD_FN(1404f8d00);
    unsigned cached = (*(unsigned int*)&PathingRequestOptimalLocation_GetClassType_icrc);  // src: GUESS (high) (value read before the null check)
    if (!(*(unsigned int*)&PathingRequestOptimalLocation_GetClassType_icrc)) {
        // first call: fill the global from the class-name string
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned int*)&PathingRequestOptimalLocation_GetClassType_icrc), DAT_1418e0018, 0);
        return (*(unsigned int*)&PathingRequestOptimalLocation_GetClassType_icrc);
    }
    return cached;  // src: GUESS (low)
}
