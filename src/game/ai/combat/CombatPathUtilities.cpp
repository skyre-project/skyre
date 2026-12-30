// CombatPathUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathUtilities.h
#include "types/CombatPathUtilities.h"
#include "types/CombatPathT.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/CombatPath.h"
#include <intrin.h>
#include "polymorphic_object.h"
#include "global_names.h"  // global names
struct Actor;
extern "C" long long CombatPathUtilities_CreatePath_ecad0(Actor* self, void* rec, float f, int a4);
// 1408ecad0
namespace {
struct Rec {
    float v[3];
    unsigned pad;
    char* p;
};
}
struct CombatPath;
struct MemoryManager;
struct TESObjectREFR;
namespace {
// Struct_1408ecc80_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ecc80_req {
    unsigned char _pad_0[0x38];
    long long pathingRequest;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    int unk48;  // 48
    unsigned char _pad_4C[0x4];
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned char _pad_5C[0x4];
    long long unk60;                    // 60
    float unk68;                        // 68
    unsigned char unk6C[0x4];           // 6C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ecc80_req) == 0x70, "Struct_1408ecc80_req layout");
}
// Opaque_1408da190_param_4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_4;
// Opaque_1408da190_param_3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_3;
// Opaque_1408da190_param_2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408da190_param_2;
#pragma pack(push, 1)
namespace {
struct OutArgs {
    int a;
    char p0[4];
    float b;
    float c;
    float d;
    char p1[4];
    long long e;
    float f;
    long long g;
};
}
#pragma pack(pop)
extern "C" char* CombatPathDestinationRef_ctor(void* out, TESObjectREFR* target, float radius);
extern "C" void CombatPath_SetSpeed_d95e0(void* self, int v);
extern "C" CombatPath* CombatPath_ctor(CombatPath* self, Actor* src);
extern "C" char* CombatPathRequestFlight_ctor(void* a);
extern "C" void CombatPath_BuildRequest(void* self, void* param_2, void* resolveFlags, void* resolveContext);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141969b38[];
extern "C" char DAT_141969ba8[];
extern "C" char DAT_14196a028[];
extern "C" char* CombatPathRequestFlyingAttack_ctor_db720(void* a, void* b);

// sub_1408eca50  name: CombatPathUtilities::CreatePath  // src: LE_MAP (?CreatePath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@ABVNiPoint3@@MW4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1408eca50: copies float triple into a local record with sub_1402f3d30(a1) result, forwards to sub_1408ecad0
// static
CombatPathT* CombatPathUtilities::CreatePath(Actor* self /* src: GUESS (high) */, float* pos /* src: GUESS (medium) */, float f, unsigned speedMode /* src: GUESS (medium) */) {
    SKD_FN(1408eca50);
    Rec rec;  // src: GUESS (medium)  // position triple plus base ref, passed on as one record
    char* baseRef = (char*)self->GetSpace();  // src: GUESS (high) (sub_1402f3d30 is TESObjectREFR::GetBaseRef)
    rec.v[0] = pos[0];
    rec.v[2] = pos[2];
    rec.v[1] = pos[1];
    rec.p = baseRef;
    return (CombatPathT*)CombatPathUtilities_CreatePath_ecad0(self, &rec, f, speedMode);
}

// sub_1408ecc80  name: CombatPathUtilities::CreatePath  // src: LE_MAP (?CreatePath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@PAVTESObjectREFR@@MW4SPEED@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 8.4)
// Builds a CombatPath request object (flight or standard variant) from a1/a2/searchRange and applies a4.
// static
CombatPathT* CombatPathUtilities::CreatePath_1408ecc80(Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */, float searchRange /* src: GUESS (medium) */, int value /* src: GUESS (low) */) {
    SKD_FN(1408ecc80);
    OutArgs out;  // src: GUESS (medium)
    CombatPathDestinationRef_ctor(&out, target, searchRange);
    unsigned flags = actor->actorState1.lifeState & 0x1c0000;  // src: GUESS (medium)
    char* result;  // src: GUESS (medium)
    if (flags == 0 || flags == 0x140000) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1408ecc80_req* req = (Struct_1408ecc80_req*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
        if (req) {
            CombatPath_ctor((CombatPath*)req, actor);
            req->pathingRequest = 0;
            req->unk48 = out.a;
            req->unk50 = out.b;
            req->unk54 = out.c;
            req->unk58 = out.d;
            req->unk60 = out.e;
            req->unk68 = out.f;
            *(long long*)req->unk6C = out.g;
            *(void**)req = CombatPathT_CombatPathRequestStandard_CombatPathDestinationRef_vftable;  // CombatPathT<CombatPathRequestStandard, ..Ref> (retail +0x18c). The two vtables were swapped: every walking actor got a FLIGHT path request (fly path builder sub_140500470)
            result = (char*)req;
        } else {
            result = 0;
        }
    } else {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1408ecc80_req* req = (Struct_1408ecc80_req*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium)
        result = (char*)req;
        if (req) {
            CombatPath_ctor((CombatPath*)req, actor);
            CombatPathRequestFlight_ctor(&req->pathingRequest);
            req->unk48 = out.a;
            req->unk50 = out.b;
            req->unk54 = out.c;
            req->unk58 = out.d;
            req->unk60 = out.e;
            req->unk68 = out.f;
            *(long long*)req->unk6C = out.g;
            *(void**)req = CombatPathT_CombatPathRequestFlight_CombatPathDestinationRef_vftable;  // CombatPathT<CombatPathRequestFlight, CombatPathDestinationRef> (retail +0xe2)
        } else {
            result = 0;
        }
    }
    ((void (*)(char*))CombatPath_BuildRequest)(result);
    CombatPath_SetSpeed_d95e0(result, value);
    return (CombatPathT*)result;
}

// sub_1408edcc0  name: CombatPathUtilities::CreateFlyingAttackPath  // src: LE_MAP (?CreateFlyingAttackPath@CombatPathUtilities@@SAPAVCombatPath@@PAVActor@@PAVTESObjectREFR@@W4SPEED@2@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.4, 2.1 above the next one)
// static
CombatPathT* CombatPathUtilities::CreateFlyingAttackPath(Actor* owner /* src: GUESS (low) */, TESObjectREFR* srcData /* src: GUESS (low) */, int value /* src: GUESS (low) */) {
    SKD_FN(1408edcc0);
    struct Pair {
        char* payload;  // src: GUESS (low)
        int count;  // src: GUESS (low)
    };
    unsigned pathBuf;  // src: GUESS (low)
    Pair pair;  // src: GUESS (low)
    CombatPathT* request;  // src: GUESS (medium) [retyped request -> CombatPathT: GUESS (confidence: medium), read off the code]
    unsigned* pathData = srcData->GetHandle(&pathBuf);  // src: GUESS (low)
    CombatPathRequestFlyingAttack_ctor_db720(&pair, pathData);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    request = (CombatPathT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (low)
    if (request) {
        CombatPath_ctor((CombatPath*)request, owner);  // src: GUESS (low)
        request->request = pair.payload;
        if (pair.payload)
            _InterlockedIncrement((volatile long*)(pair.payload + 8));
        request->unk40 = pair.count;
        *(void**)request = CombatPathT_CombatPathRequestFlyingAttack_CombatPathDestinationNone_vftable;
    } else {
        request = 0;
    }
    ((void (*)(long long*))CombatPath_BuildRequest)((long long*)request);
    CombatPath_SetSpeed_d95e0(request, value);  // src: GUESS (low)
    if (pair.payload && _InterlockedExchangeAdd((volatile long*)(pair.payload + 8), -1) == 1)
        ((PolymorphicObject*)pair.payload)->DeletingDtor(1);  // retail 0x1408edce2: edx = old refcount 1 = deleting-dtor flag
    return request;  // src: GUESS (low)
}
