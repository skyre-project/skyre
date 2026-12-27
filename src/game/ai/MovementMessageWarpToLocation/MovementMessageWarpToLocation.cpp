// MovementMessageWarpToLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageWarpToLocation.h
#include "types/BSPathingStreamRead.h"
#include "types/MovementMessageWarpToLocation.h"
#include <windows.h>
#include <new>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/PathingStreamSaveGame.h"
#include "global_names.h"  // global names
struct BSPathingStreamRead;
struct BSPathingStreamWrite;
struct MovementMessage;
extern "C" char DAT_141ac46f8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" char vtbl_141ac46f8[];
extern "C" void* BSPathingLocation_ctor_b6600(void*, const void*);  // 1411b6600
extern "C" void MovementMessage_dtor(MovementMessage*);  // 141236d50
namespace {
struct MsgBase {
    void* vptr;
    int a;
    MsgBase(void* vt) {
        a = 0;
        vptr = vt;
    }
    ~MsgBase() { MovementMessage_dtor((MovementMessage*)this); }
};
struct Sub {
    char d[0x30];
    Sub(void* src) { BSPathingLocation_ctor_b6600(this, src); }
};
struct Warp : MsgBase {
    Sub s;
    int v[3];
    Warp(void* src, const int* p) : MsgBase(vtbl_141ac46f8), s(src) {
        v[0] = p[0];
        v[1] = p[1];
        v[2] = p[2];
    }
};
}
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" unsigned DAT_143350a80;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void BSPathingLocation_Write(void* a, BSPathingStreamWrite* b);  // 1411b8320
extern "C" long long BSPathingLocation_Read(void* p, BSPathingStreamRead* q);  // 1411b81e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141217b90  name: MovementMessageWarpToLocation::MovementMessageWarpToLocation  // src: LE_MAP (??0MovementMessageWarpToLocation@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// MovementMessageWarpToLocation ctor: vtable, base ctor at +0x10, copy 3 float defaults into +0x40..+0x48; returns this.
MovementMessageWarpToLocation* MovementMessageWarpToLocation::Construct_141217b90() {
    SKD_FN(141217b90);
    try {
        this->_refCount = 0;
        (*(void**)this) = MovementMessageWarpToLocation_vftable;
        // base ctor runs on the embedded subobject at +0x10
        BSPathingLocation_ctor_b65c0(&this->location[0]);
        this->eulerAngles.x = NiPoint3_ZERO;
        this->eulerAngles.y = g_HighProcessData_ctor_float;
        this->eulerAngles.z = g_HighProcessData_ctor_float_2;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141217c00  name: MovementMessageWarpToLocation::MovementMessageWarpToLocation  // src: LE_MAP (??0MovementMessageWarpToLocation@@QAE@ABVBSPathingLocation@@ABVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141217c00 -- MovementMessageWarpToLocation ctor: vtable, zero dword +8, copy-construct the sub-object at +0x10 from src (rdx), copy vec3 to +0x40.
void* MovementMessageWarpToLocation::Construct_141217c00(void* src /* src: GUESS (medium) */, int* v /* src: GUESS (medium) */) {
    SKD_FN(141217c00);
    return new ((void*)this) Warp(src, v);  // retail 0x141217c33: rdx = src (untouched) copied into +0x10
}

// sub_141217c60  name: MovementMessageWarpToLocation::~MovementMessageWarpToLocation  // src: LE_MAP (??1MovementMessageWarpToLocation@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141217c60 -- MovementMessageWarpToLocation destructor body: install its vtbl (0x141ac46f8), destroy the
// member at +0x10 (sub_1411b6ab0) and run the base destructor (sub_141236d50).
void MovementMessageWarpToLocation::Destruct() {
    SKD_FN(141217c60);
    ((void**)this)[0] = vtbl_141ac46f8;
    BSPathingLocation_dtor_b6ab0((void**)this + 2);
    MovementMessage_dtor(this);
}

// sub_141217c90  name: MovementMessageWarpToLocation::GetType  // src: FO4_PDB (order: between 141217c60 and 141217cd0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 50, here 47)
unsigned MovementMessageWarpToLocation::GetTypeId() {
    SKD_FN(141217c90);
    // Register the class name once; later calls return the cached id.
    if (MovementMessageWarpToLocation_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageWarpToLocation_GetClassType_icrc, "MovementMessageWarpToLocation", 0);
    }
    return MovementMessageWarpToLocation_GetClassType_icrc;
}

// sub_141217d10  name: MovementMessageWarpToLocation::Write  // src: FO4_PDB (MovementMessageWarpToLocation::Write, Diaphora partial match (Same low complexity and names, ratio 0.911), agrees with candidate rank 1)
long long MovementMessageWarpToLocation::Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */) {
    SKD_FN(141217d10);
    // base class serializer runs first, at the +0x10 subobject
    BSPathingLocation_Write(&this->location[0], arStream);
    ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, this->eulerAngles.x);
    ((void (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, this->eulerAngles.y);
    return ((long long (*)(void*, float))(*(const PathingStreamSaveGame_vtbl**)(arStream))->DoWrite_1)(arStream, this->eulerAngles.z);
}

// sub_141217d70  name: MovementMessageWarpToLocation::Read  // src: FO4_PDB (MovementMessageWarpToLocation::Read, Diaphora partial match (Same low complexity and names, ratio 0.911), agrees with candidate rank 1)
// Calls sub_1411b81e0 on a1+0x10, then three vtable[1] dispatches on a2 with a1+0x40/0x44/0x48 (last one tail-returned).
long long MovementMessageWarpToLocation::Read(void** arStream /* name src: FO4_PDB */) {
    SKD_FN(141217d70);
    // base-class part (RefHandleSaveData::Load) serialized first
    BSPathingLocation_Read(&this->location[0], (BSPathingStreamRead*)arStream);
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->eulerAngles);
    ((BSPathingStreamRead*)arStream)->DoRead_1((void*)&this->eulerAngles.y);
    return ((long long (*)(void*, void*))(*(const BSPathingStreamRead_vtbl**)arStream)->DoRead_1)(arStream, &this->eulerAngles.z);
}

// sub_141217df0  name: MovementMessageWarpToLocation::~MovementMessageWarpToLocation  // src: GUESS (confidence: medium) (vtable store, base dtor, delete flag, 0x50 size)
MovementMessageWarpToLocation* MovementMessageWarpToLocation::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(141217df0);
    *((void**)this) = MovementMessageWarpToLocation_vftable;
    BSPathingLocation_dtor_b6ab0((void**)this + 2);  // src: GUESS (low)
    MovementMessage_dtor(this);  // src: GUESS (low)
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x50u);
    return this;  // src: GUESS (low)
}

// sub_141217cd0  name: MovementMessageWarpToLocation::GetClassType  // src: FO4_PDB (MovementMessageWarpToLocation::GetClassType, Diaphora partial match (Same KOKA hash and constants, ratio 0.756), agrees with candidate rank 1)
// sub_141217cd0: lazily initialises DAT_143350a80 from "MovementMessageWarpToLocation" and returns it.
// static
unsigned int MovementMessageWarpToLocation::GetClassType() {
    SKD_FN(141217cd0);
    unsigned int cached = (*(unsigned int*)&MovementMessageWarpToLocation_GetClassType_icrc);  // src: GUESS (medium) value read before the lazy-init check
    if (!(*(unsigned int*)&MovementMessageWarpToLocation_GetClassType_icrc)) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned int*)&MovementMessageWarpToLocation_GetClassType_icrc), "MovementMessageWarpToLocation", 0);
        return (*(unsigned int*)&MovementMessageWarpToLocation_GetClassType_icrc);
    }
    return cached;  // src: GUESS (low)
}
