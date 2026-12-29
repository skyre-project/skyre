// PathingRequestFlyOrbit: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestFlyOrbit.h
#include "types/BSPathingStreamWrite.h"
#include "types/PathingRequestFly.h"
#include "types/PathingRequestFlyOrbit.h"
#include <windows.h>
#include "types/BSPathingStreamRead.h"
#include "global_names.h"  // global names
struct PathingRequest;
extern "C" char DAT_1418df9f8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" int DAT_1431ee998;
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1404f7470_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f7470_self;
extern "C" char DAT_1418dfa30[];

// sub_1404f7310  name: PathingRequestFlyOrbit::PathingRequestFlyOrbit  // src: LE_MAP (??0PathingRequestFlyOrbit@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404f7310: PathingRequestFlyOrbit constructor (base ctor, vptr, fields at +0x128..+0x138); returns this.
PathingRequestFlyOrbit* PathingRequestFlyOrbit::Construct_1404f7310() {
    SKD_FN(1404f7310);
    this->Construct_1404f5230();
    *(unsigned int*)&this->radius = 0;  // written as uint32 although the header type is float
    *(char**)this = PathingRequestFlyOrbit_vftable;  // vptr store at +0
    this->direction = 6;
    this->unk130 = NiPoint3_ZERO;
    this->unk134 = g_HighProcessData_ctor_float;
    this->unk138 = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_1404f7380  name: PathingRequestFlyOrbit::PathingRequestFlyOrbit  // src: GUESS (confidence: medium) (ctor: base ctor, vptr, fields; returns this)
PathingRequestFlyOrbit* PathingRequestFlyOrbit::Construct_1404f7380(float value /* src: GUESS (low) */) {
    SKD_FN(1404f7380);
    this->Construct_1404f5230();
    this->radius = value;
    *(char**)this = PathingRequestFlyOrbit_vftable;  // vptr; not modelled in the header
    this->direction = 6;
    this->unk130 = NiPoint3_ZERO;
    this->unk134 = g_HighProcessData_ctor_float;
    this->unk138 = g_HighProcessData_ctor_float_2;
    return this;
}

// sub_1404f7400  name: PathingRequestFlyOrbit::PathingRequestFlyOrbit  // src: LE_MAP (??0PathingRequestFlyOrbit@@QAE@ABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// PathingRequestFlyOrbit copy constructor: base copy-ctor, vtable store, copy dwords 0x128..0x138, return this.
PathingRequestFlyOrbit* PathingRequestFlyOrbit::Construct_1404f7400(unsigned int* other) {
    SKD_FN(1404f7400);
    this->Construct_1404f5290((PathingRequestFlyOrbit*)other);
    // vtable pointer lives in the first qword; header models it as _refCount
    *(void**)this = PathingRequestFlyOrbit_vftable;
    // raw dword copies: unk128 etc. are float in the header but are moved as integers
    *(uint32_t*)&this->radius = other[0x4A];
    this->direction = other[0x4B];
    *(uint32_t*)&this->unk130 = other[0x4C];
    *(uint32_t*)&this->unk134 = other[0x4D];
    *(uint32_t*)&this->unk138 = other[0x4E];
    return this;
}

// sub_1404f74f0  name: PathingRequestFlyOrbit::GetType  // src: LE_MAP (?GetType@PathingRequestFlyOrbit@@UBEIXZ, matched by vtable slot 0x1 of PathingRequestFlyOrbit)
int PathingRequestFlyOrbit::GetTypeId() {
    SKD_FN(1404f74f0);
    if (PathingRequestFlyOrbit_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&PathingRequestFlyOrbit_GetClassType_icrc, "PathingRequestFlyOrbit", 0);
    }
    return PathingRequestFlyOrbit_GetClassType_icrc;
}

// sub_1404f7570  name: PathingRequestFlyOrbit::Write  // src: LE_MAP (?Write@PathingRequestFlyOrbit@@UBEXAAVBSPathingStreamWrite@@@Z, matched by vtable slot 0x3 of PathingRequestFlyOrbit)
// Calls sub_1404f5440, then a chain of vtable calls on the second argument using float/uint fields of the first; last call is a tail call.
void PathingRequestFlyOrbit::Save(BSPathingStreamWrite* writer /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f7570);
    this->PathingRequestFly::Write((char*)writer);
    writer->DoWrite_1(this->radius);
    writer->DoWrite_4(this->direction);
    writer->DoWrite_1(this->unk130);
    writer->DoWrite_1(this->unk134);
    writer->DoWrite_1(this->unk138);
}

// sub_1404f76e0  name: PathingRequestFlyOrbit::~PathingRequestFlyOrbit  // src: GUESS (confidence: medium) (deleting-dtor wrapper, frees 0x140 bytes)
// Deleting-style wrapper: run base teardown, optionally free 0x140-byte block, return this.
PathingRequestFlyOrbit* PathingRequestFlyOrbit::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(1404f76e0);
    PathingRequest_dtor(this);  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x140);
    return this;  // src: GUESS (low)
}

// sub_1404f7470  name: PathingRequestFlyOrbit::operator=  // src: FO4_PDB (PathingRequestFlyOrbit::operator=, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
void* PathingRequestFlyOrbit::sub_1404f7470(PathingRequestFlyOrbit* visitor /* src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(1404f7470);
    Opaque_1404f7470_self* self /* src: GUESS (medium) */ = (Opaque_1404f7470_self*)this;
    visitor->CopyTo((BSPathingRequest*)self);
    return self;  // src: GUESS (low)
}

// sub_1404f7530  name: PathingRequestFlyOrbit::GetClassType  // src: FO4_PDB (PathingRequestFlyOrbit::GetClassType, obj order: same position between paired neighbours, sim 0.87)
// Lazy-init getter: returns g_PathingFlyOrbitId, initialising it via sub_140ce2240 on first use.
// static
unsigned int PathingRequestFlyOrbit::GetClassType_1404f7530() {
    SKD_FN(1404f7530);
    unsigned int flyOrbitId = (*(unsigned int*)&PathingRequestFlyOrbit_GetClassType_icrc);  // src: GUESS (medium) cached global id
    if (!flyOrbitId) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned int*)&PathingRequestFlyOrbit_GetClassType_icrc), str_PathingRequestFlyOrbit, 0);
        return (*(unsigned int*)&PathingRequestFlyOrbit_GetClassType_icrc);
    }
    return flyOrbitId;  // src: GUESS (low)
}

// sub_1404f75f0  name: PathingRequestFlyOrbit::Read  // src: COMMONLIB (slot 0x4 of BSPathingRequest: virtual void Read(BSPathingStreamRead* a_stream); class PathingRequestFlyOrbit by the exe's RTTI, vtbl_1418df9f8+0x20)
// sub_1404f75f0: serializes fields at +0x128..+0x138 (version >= 0x43 for +0x130..+0x138)
// Draft fk04 checked line by line against the retail asm (2026-11-25); it was a trap stub.
void PathingRequestFlyOrbit::Read_1404f75f0(long long* readStream /* src: GUESS (medium) */) {
    SKD_FN(1404f75f0);
    this->PathingRequestFly::Read(readStream);
    ((BSPathingStreamRead*)readStream)->DoRead_1((void*)&this->radius);
    ((BSPathingStreamRead*)readStream)->DoRead_4((void*)&this->direction);
    if ((*(unsigned int (**)(long long*))(*readStream + 0x98))(readStream) >= 0x43) {
        ((BSPathingStreamRead*)readStream)->DoRead_1((void*)&this->unk130);
        ((BSPathingStreamRead*)readStream)->DoRead_1((void*)&this->unk134);
        ((BSPathingStreamRead*)readStream)->DoRead_1((void*)&this->unk138);
    }
}
