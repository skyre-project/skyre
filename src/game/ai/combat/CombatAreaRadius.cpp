// CombatAreaRadius: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAreaRadius.h
#include "types/CombatPathingRequest.h"
#include "types/Struct_14080ea70.h"
#include "types/CombatController.h"
#include "types/CombatAreaRadius.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14080ea70_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080ea70_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14080ea70_unk20) == 0x10, "Struct_14080ea70_unk20 layout");
}

namespace {
// Struct_14080ea70_resolvedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080ea70_resolvedRef {
    unsigned char _pad_0[0x20];
    Struct_14080ea70_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14080ea70_resolvedRef) == 0x30, "Struct_14080ea70_resolvedRef layout");
}
extern "C" float MakeSegment_PointAndDelta(char* a, char* b, char* c);  // 1405654d0
extern "C" bool CombatMathUtilities_CalculateIntersection(char* a, char* b, float* c, float* d);  // 1405666c0
extern "C" uint32_t DAT_1432049a0;
namespace {
struct Vec3 {
    float x, y, z;
};

struct Params {
    uint32_t f0;
    float f1;
    float f2;
    float f3;
    float f4;
};

struct RayBuf {
    float data[7];  // sub_1405654d0 writes +0x18 (retail room 0x1c)
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" float Actor_GetBoundRadius(char* p);  // 140685900
namespace {
struct Handle {
    unsigned v;
    char* p;
};
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* s, unsigned long long other, unsigned z);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned m, unsigned flag);  // 140639f00
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void CombatObject_SaveGame();  // 140854f80
extern "C" void BGSWorldLocation_SaveGame(char* self, BGSSaveGameBuffer* stream);  // 1402a1070
extern "C" void CombatObject_LoadGame();  // 140854f90
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void BGSWorldLocation_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 1402a10c0
extern "C" char DAT_141944790[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_14080e8e0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14080e8e0_a2 {
    unsigned char _pad_0[0x10];
    unsigned long long locationSpace;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14080e8e0_a2) == 0x18, "Struct_14080e8e0_a2 layout");
}
namespace {
// Struct_1408100b0_threadLocal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408100b0_threadLocal {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_1408100b0_threadLocal) == 0x2A10, "Struct_1408100b0_threadLocal layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_143254304;
extern "C" unsigned DAT_143254300;
extern "C" unsigned int BSCRC32_Hash(const char* s);  // 140854f50
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// sub_14080e900  name: CombatAreaRadius::CheckStraightLine  // src: LE_MAP (?CheckStraightLine@CombatAreaRadius@@UBE_NABVNiPoint3@@AAV2@@Z, matched by vtable slot 0x7 of CombatAreaRadius +3 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14080e900
unsigned int CombatAreaRadius::CheckStraightLine(const float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */) {
    SKD_FN(14080e900);
    bool blocked = ((bool (*)(char*, float*, float))(*(const CombatAreaRadius_vtbl**)this)->CheckLocation_6)((char*)this, to, 0.0f);  // src: GUESS (medium)
    if (!blocked) {
        Vec3 diff;
        Params p;
        RayBuf buf;
        float hitU;  // src: GUESS (low)
        float hitT;  // src: GUESS (low)

        diff.x = to[0] - from[0];
        p.f2 = this->location.y;
        p.f4 = this->combatAreaStandardRadius;
        diff.y = to[1] - from[1];
        p.f0 = g_InitCollisionPairDispatchTable_index;
        *(uint64_t*)&buf.data[4] = 0;
        diff.z = to[2] - from[2];
        p.f1 = this->location.x;
        p.f3 = this->location.z;
        buf.data[0] = 0.0f;
        buf.data[1] = 0.0f;
        buf.data[2] = 0.0f;
        buf.data[3] = 0.0f;

        MakeSegment_PointAndDelta((char*)&buf, (char*)from, (char*)&diff);
        bool hit = CombatMathUtilities_CalculateIntersection((char*)&buf, (char*)&p, &hitU, &hitT);
        float startX = from[0];
        if (hit) {
            float t = hitT;
            float rx = t * diff.x + startX;
            float ry = t * diff.y + from[1];
            float rz = t * diff.z + from[2];
            to[0] = rx;
            to[1] = ry;
            to[2] = rz;
        } else {
            to[0] = startX;
            *(uint32_t*)&to[1] = *(const uint32_t*)&from[1];
            *(uint32_t*)&to[2] = *(const uint32_t*)&from[2];
        }
    }
    return (unsigned int)(bool)(blocked);
}

// sub_14080ea70  name: CombatAreaRadius::SetupPathingRequest  // src: LE_MAP (?SetupPathingRequest@CombatAreaRadius@@UBEXPAVCombatPathingRequest@@@Z, matched by vtable slot 0xa of CombatAreaRadius +3 more)
long long CombatAreaRadius::SetupPathingRequest(Struct_14080ea70* request /* src: GUESS (medium) */) {
    SKD_FN(14080ea70);
    CombatController* inner = this->combatController;  // src: GUESS (low) owner object behind unk10
    Struct_14080ea70_resolvedRef* resolvedRef = 0;  // src: GUESS (medium) refcounted object to release at the end
    Handle h;  // src: GUESS (low) handle passed to the resolver
    // splitlocal_fix: retail stack record rsp+0x28..0x38 {v13 +0x0, v14 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v13[0x8 + 0x10];
    using slf_v13_t0 = char*;
    slf_v13_t0& resolveOut = *reinterpret_cast<slf_v13_t0*>(slf_v13 + 0x8 + 0x0);  // src: GUESS (low) out slot for the resolver
    static_assert(sizeof(slf_v13_t0) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    using slf_v13_t1 = char*;
    slf_v13_t1& target = *reinterpret_cast<slf_v13_t1*>(slf_v13 + 0x8 + 0x8);  // src: GUESS (low) object passed to the getter
    static_assert(sizeof(slf_v13_t1) <= 0x8, "splitlocal_fix: v14 overruns its retail slot");
    resolveOut = 0;
    float actorRadius;  // src: GUESS (medium) bound radius from Actor::GetBoundRadius
    float adjustedRadius;  // src: GUESS (medium) radius plus the this offset
    unsigned long long retval;  // src: GUESS (low) return value carrying the predicate and refcount result

    if (inner->cacheCount) {
        h.p = (char*)inner->cachedAttacker;
        h.v = 0;
    } else {
        h.v = inner->attackerHandle;
        h.p = 0;
    }
    resolveOut = 0;
    if (h.v) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&h.v, &resolveOut);
        resolvedRef = (Struct_14080ea70_resolvedRef*)resolveOut;
        target = resolveOut;
    } else {
        target = h.p;
    }
    actorRadius = Actor_GetBoundRadius(target);
    // retail: movaps xmm2,xmm0 (third argument = the float returned by sub_140685900)
    retval = ((unsigned char (*)(void*, void*, float))(*(const CombatAreaRadius_vtbl**)this)->CheckLocation_6)(this, &((CombatPathingRequest*)request)->start.location.location.x, actorRadius);  // src: GUESS (confidence: medium) (read off the code: member CombatPathingRequest)
    if ((unsigned char)retval) {
        adjustedRadius = actorRadius + this->combatAreaStandardRadius;
        request->unkA0 = *(unsigned int*)&this->location.x;
        request->unkA4 = this->location.y;
        request->unkA8 = this->location.z;
        request->unkAC = adjustedRadius;
    }
    if (resolvedRef) {
        long prevCount = _InterlockedExchangeAdd((volatile long*)&resolvedRef->refCount, -1);  // src: GUESS (medium) refcount decrement
        retval = (unsigned)(prevCount - 1);
        if ((((unsigned)(prevCount - 1)) & 0x3FF) == 0)
            ((NiRefObject*)&resolvedRef->handleRefObject)->DeleteThis();
    }
    return retval;
}

// sub_14080eb80  name: CombatAreaRadius::SaveGame  // src: LE_MAP (?SaveGame@CombatAreaRadius@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatAreaRadius +1 more)
// sub_14080eb80: serializes fields of a1 (sub-objects at +0x20/+0x30 and scalars at +0x18/+0x28/+0x2c/+0x2d/+0x48) into stream a2.
void CombatAreaRadius::Save(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14080eb80);
    CombatObject_SaveGame();
    BGSSaveGameBuffer_SaveFormID_39b00(stream, (unsigned long long)this->owner, 0u);
    unsigned flags = 0;  // src: GUESS (low) -- always passed as 0 here
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->priority, 4u, 4u, flags);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->isEnabled, 1u, 1u, flags);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->isActive, 1u, 1u, flags);
    AITimer_SaveGame((float*)&this->updateTimer, stream);
    BGSWorldLocation_SaveGame((char*)&this->location, stream);
    BGSSaveGameBuffer_SaveDataEndian(stream, &this->combatAreaStandardRadius, 4u, 4u, flags);
}

// sub_14080ec40  name: CombatAreaRadius::LoadGame  // src: LE_MAP (?LoadGame@CombatAreaRadius@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatAreaRadius +1 more)
// sub_14080ec40: init object fields at +0x10..+0x48 from a stream (nullsub, key lookup, reads, tail read)
void CombatAreaRadius::Load(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14080ec40);
    CombatObject_LoadGame();
    this->combatController = nullptr;
    unsigned key = 0;  // src: GUESS (medium) lookup key read from the stream
    stream->ReadTag3((int*)&key);
    this->owner = TESForm_GetFormByNumericID(key);
    stream->LoadDataEndian(&this->priority, 4u);
    stream->LoadDataEndian(&this->isEnabled, 1u);
    stream->LoadDataEndian(&this->isActive, 1u);
    AITimer_LoadGame((float*)&this->updateTimer, stream);
    BGSWorldLocation_LoadGame(&this->location.x, stream);
    stream->LoadDataEndian(&this->combatAreaStandardRadius, 4u);
}

// sub_14080f8b0  name: CombatAreaRadius::`scalar deleting destructor'  // src: LE_MAP (??_GCombatAreaRadius@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatAreaRadius)
// sub_14080f8b0: CombatArea scalar deleting destructor (vtbl store, base dtor, optional free of 0x50 bytes).
CombatAreaRadius* CombatAreaRadius::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14080f8b0);
    *(void**)this = CombatArea_vftable;  // store CombatArea vtable pointer
    NiRefObject_dtor_54f30(this);  // base class destructor (src: GUESS (low))
    if ((flags & 1) != 0)  // bit 0 requests delete, so free the 0x50-byte object
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_14080e8e0  name: CombatAreaRadius::CheckLocation  // src: LE_MAP (?CheckLocation@CombatAreaRadius@@UBE_NABVBGSWorldLocation@@M@Z, matched by vtable slot 0x5 of CombatAreaRadius +3 more)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_14080e8e0: compares [rdx+0x10] with [rcx+0x40]; tail-calls vfunc +0x30 on match, else returns 0
bool CombatAreaRadius::CheckLocation_14080e8e0(void* a2__p) {
    SKD_FN(14080e8e0);
    Struct_14080e8e0_a2* location = (Struct_14080e8e0_a2*)a2__p;
    if (location->locationSpace == this->locationSpace)
        return ((bool (*)(void*, void*))(*(CombatAreaRadius_vtbl**)this)->CheckLocation_6)(this, location);
    return false;
}

// sub_14080ea60  name: CombatAreaRadius::GetRadius  // src: LE_MAP (by vtable slot, confidence: high: slot 0x9 of CombatArea; the LE vtable of the class has the same number of slots and this function there)
float CombatAreaRadius::GetRadius_14080ea60() {
    SKD_FN(14080ea60);
    return this->combatAreaStandardRadius;
}

// sub_1408100b0  name: CombatAreaRadius::GetObjectType  // src: LE_MAP (?GetObjectType@CombatAreaRadius@@UBEIXZ, matched by vtable slot 0x2 of CombatAreaRadius)
unsigned CombatAreaRadius::GetObjectType_1408100b0() {
    SKD_FN(1408100b0);
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (medium) (gs:0x58 is the TLS slot array)
    Struct_1408100b0_threadLocal* threadLocal = (Struct_1408100b0_threadLocal*)*(char**)(teb + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread block indexed by TLS slot)
    // Fast path: this thread's generation already covers the cached value.
    if (CombatAreaRadius_GetObjectType_100b0_guard <= threadLocal->initThreadEpoch)
        return CombatAreaRadius_GetObjectType_100b0_static_int;
    try {
        crt_Init_thread_header(&CombatAreaRadius_GetObjectType_100b0_guard);
        if (CombatAreaRadius_GetObjectType_100b0_guard != -1)
            return CombatAreaRadius_GetObjectType_100b0_static_int;
        CombatAreaRadius_GetObjectType_100b0_static_int = BSCRC32_Hash("CombatAreaRadius");
        crt_Init_thread_footer(&CombatAreaRadius_GetObjectType_100b0_guard);
    } catch (...) {
        throw;
    }
    return CombatAreaRadius_GetObjectType_100b0_static_int;
}
