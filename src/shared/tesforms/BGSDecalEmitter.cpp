// BGSDecalEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDecalEmitter.h
#include "types/BGSDecalEmitter.h"
#include "types/bhkCollisionFilter.h"
#include "types/TES.h"
#include "types/NiRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTempEffect.h"
namespace {
// Struct_140200bb0_DAT_142079340: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140200bb0_DAT_142079340 {
    unsigned char _pad_0[0x8];
    float floatSetting;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140200bb0_DAT_142079340) == 0xC, "Struct_140200bb0_DAT_142079340 layout");
}
namespace {
}
namespace {
// Struct_140200bb0_hit_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140200bb0_hit_2 {
    unsigned char _pad_0[0x20];
    unsigned char shapeKeys[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140200bb0_hit_2) == 0x28, "Struct_140200bb0_hit_2 layout");
}
namespace {
// Struct_140200bb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140200bb0_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* geometry;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140200bb0_obj) == 0x38, "Struct_140200bb0_obj layout");
}
struct TES;
struct bhkCollisionFilter;
namespace {
// Struct_140200bb0_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140200bb0_shape {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140200bb0_shape) == 0x18, "Struct_140200bb0_shape layout");
}
namespace {
// Struct_140200bb0_col: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200bb0_col {
    void* shape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x24];
    unsigned int collisionFilterInfo;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140200bb0_col) == 0x30, "Struct_140200bb0_col layout");
}
namespace {
// Struct_140200bb0_req_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140200bb0_req::unk10; class not known)
struct Struct_140200bb0_req_unk10 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140200bb0_req_unk10) == 0x20, "Struct_140200bb0_req_unk10 layout");
}
namespace {
// Struct_140200bb0_req_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140200bb0_req::unk08; class not known)
struct Struct_140200bb0_req_unk08 {
    unsigned char _pad_0[0x60];
    char* unk60;  // 60
};
static_assert(sizeof(Struct_140200bb0_req_unk08) == 0x68, "Struct_140200bb0_req_unk08 layout");
}
namespace {
// Struct_140200bb0_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200bb0_req {
    int decalsToEmit;                   // 00  // src: FO4_PDB (confidence: medium) (BGSDecalEmitter::iDecalsToEmit)
    char finished;                      // 04  // src: FO4_PDB (confidence: medium) (BGSDecalEmitter::bFinished)
    unsigned char _pad_5[0x3];
    Struct_140200bb0_req_unk08* decalImpactData;  // 08  // src: FO4_PDB (confidence: medium) (BGSDecalEmitter::pDecalImpactData)
    Struct_140200bb0_req_unk10* sourceEffect;            // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140200bb0_req) == 0x18, "Struct_140200bb0_req layout");
}
namespace {
// Struct_140200bb0_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200bb0_d {
    unsigned char _pad_0[0x50];
    float unk50;                        // 50
    float unk54;                        // 54
    unsigned char _pad_58[0x10];
    void* unk68;  // 68
    unsigned char _pad_70[0x18];
    float minSize;                        // 88  src: GUESS (medium)
    float maxSize;                        // 8C  src: GUESS (medium)
    unsigned char _pad_90[0xC];
    float unk9C;                        // 9C
    float unkA0;                        // A0
    unsigned char unkA4;                // A4
    unsigned char flags;                // A5  src: GUESS (medium)
    unsigned char _pad_A6[0x2];
    unsigned int color;  // A8  src: GUESS (medium)
    unsigned char _pad_AC[0x4];
};
static_assert(sizeof(Struct_140200bb0_d) == 0xB0, "Struct_140200bb0_d layout");
}
namespace {
// Struct_140200bb0_hit: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200bb0_hit {
    float normalX;                        // 00  src: GUESS (medium)
    float normalY;                        // 04  src: GUESS (medium)
    float normalZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    float hitFraction;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x3C];
    void* col;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140200bb0_hit) == 0x58, "Struct_140200bb0_hit layout");
}
namespace {
// Struct_140200bb0_ref: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200bb0_ref {
    unsigned char _pad_0[0x60];
    float directionX;                        // 60  src: GUESS (medium)
    float directionY;                        // 64  src: GUESS (medium)
    float directionZ;                        // 68  src: GUESS (medium)
    float positionX;                        // 6C  src: GUESS (medium)
    float positionY;                        // 70  src: GUESS (medium)
    float positionZ;                        // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140200bb0_ref) == 0x78, "Struct_140200bb0_ref layout");
}
namespace {
// Struct_140200bb0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200bb0_src {
    unsigned char _pad_0[0x10];
    float lifetime;  // 10  // src: FO4_PDB (confidence: medium) (BSTempEffect::fLifetime)
    unsigned char _pad_14[0x4];
    void* cell;                        // 18  src: GUESS (medium)
    float age;                          // 20  // src: FO4_PDB (confidence: medium) (BSTempEffect::fAge)
    unsigned char _pad_24[0xC];
    void* sourceRef;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140200bb0_src) == 0x38, "Struct_140200bb0_src layout");
}
extern "C" char DAT_14219e5c0[];
extern "C" bhkCollisionFilter* DAT_1421a3e00;
extern "C" char DAT_142079340[];
extern "C" char DAT_142079358[];
extern "C" TES* DAT_1432303b8;
extern "C" float BSRandom_Float(float a, float b);
extern "C" void* DecalCaster_GetInstance(float r, char create);
extern "C" void SetDecalSprayCollisionMask(void* allCdPointCollector, int a2);
extern "C" void* hkpAllRayHitTempCollector_ctor(void* collector);
extern "C" void hkpAllRayHitTempCollector_Reset(void* collector);
extern "C" char* bhkUtilFunctions_GetNiAVObject(void* collidable);
extern "C" char* TESObjectREFR_FindReferenceFor3D(void* node);
extern "C" void BSUtilities_GetRotationZToVector(const float* dir, float* out);
extern "C" void* GetSharedRandomGenerator();
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);
extern "C" __m128 sincosf_a8050(float x);
extern "C" char* DECAL_CREATION_DATA_ctor(char* p);
extern "C" void TESObjectCELL_AddDecal(TESObjectCELL* cell, float* params, bool force);
// 1402c3980
namespace {
struct Collector {  // hkpAllRayHitTempCollector
    void* vt;
    float earlyOut;
    int pad0c;
    char* data;
    int size;
    int capFlags;
    char inl[0x300];
};
static __forceinline void Release(char* r) {
    char* s = r + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)s)->DeleteThis();
}
static __forceinline void NiRelease(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)(o + 8), -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
}
namespace {
// Struct_140200b00_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140200b00_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140200b00_refObj) == 0x10, "Struct_140200b00_refObj layout");
}
// Opaque_140200b00_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140200b00_owner;
// Opaque_140200b00_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140200b00_refObj;
namespace {
// Struct_140200b00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200b00_self {
    int flags;                          // 00  src: GUESS (low)
    char unk04;                         // 04
    unsigned char _pad_5[0x3];
    void* owner;                        // 08  src: GUESS (medium)
    void* refObject;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140200b00_self) == 0x18, "Struct_140200b00_self layout");
}
namespace {
// Struct_140200b40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140200b40_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140200b40_self) == 0x18, "Struct_140200b40_self layout");
}

// sub_140200bb0  name: BGSDecalEmitter::Update  // src: FO4_PDB (?Update@BGSDecalEmitter@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140200bb0 -- one pending decal request {int left; bool done (+4); decal data* (+8); source* (+0x10)}. Skipped while
// the global at DAT_14219e5c0 has +0x160 set. Without a cell (+0x10 -> +0x18), a source ref (+0x30), requests left, decal
// data, or once the source's time +0x20 passed +0x10: mark done. Otherwise: normalised source direction (+0x60), random
// size in [data+0x88, data+0x8c], filter layer 0x2b vs 8/0x20/0x21 off (sub_14107cae0), and a target point = source
// position (+0x6c) + dir * fSetting(0x142079340) + 3 random offsets in [-20, 20] (+ a falling z by the source's age).
// Retail then constructs an hkpAllRayHitTempCollector but never casts: the hit loop below is compiled with a constant-0
// bound and never runs, so the request is only consumed when a hit was placed (never). Collector destroyed with
// sub_140202480. The loop body is kept as retail has it (hit -> owner ref filter -> random-rotated decal at the hit).
void BGSDecalEmitter::Update() {
    SKD_FN(140200bb0);
    if (*(unsigned*)(*(char**)UI_pInstance + 0x160) != 0)
        return;
    Struct_140200bb0_src* src = (Struct_140200bb0_src*)((Struct_140200bb0_req*)this)->sourceEffect;  // src: GUESS (medium) (spray source ref)
    Struct_140200bb0_ref* ref;  // src: GUESS (medium) (source's reference data)
    Struct_140200bb0_d* data;  // src: GUESS (high) (decal data at ((Struct_140200bb0_req*)this)+8)
    if (!src->cell || !(ref = (Struct_140200bb0_ref*)src->sourceRef) || ((Struct_140200bb0_req*)this)->decalsToEmit <= 0 || !(data = (Struct_140200bb0_d*)((Struct_140200bb0_req*)this)->decalImpactData) ||
        src->age > src->lifetime) {
        ((Struct_140200bb0_req*)this)->finished = 1;  // mark request done
        return;
    }
    float dx = ref->directionX;  // src: GUESS (medium) (source direction x)
    float dy = ref->directionY;  // src: GUESS (medium) (source direction y)
    float dz = ref->directionZ;  // src: GUESS (medium) (source direction z)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dy * dy + dx * dx) + dz * dz)));  // src: GUESS (medium) (direction length)
    if (len > 1e-06f) {
        float inv = 1.0f / len;  // src: GUESS (medium) (inverse length)
        dz = dz * inv;
        dy = dy * inv;
        dx = dx * inv;
    } else {
        dz = 0.0f;
        dy = 0.0f;
        dx = 0.0f;
    }
    float px = ref->positionX;  // src: GUESS (medium) (source position x)
    float py = ref->positionY;  // src: GUESS (medium) (source position y)
    float pz = ref->positionZ;  // src: GUESS (medium) (source position z)
    float size = BSRandom_Float(data->minSize, data->maxSize);  // src: GUESS (high) (random decal size)
    SetDecalSprayCollisionMask(DecalCaster_GetInstance(size, 1), 0);
    bhkCollisionFilter_pInstance->SetLayerCollision(0x2b, 8, 0);
    bhkCollisionFilter_pInstance->SetLayerCollision(0x2b, 0x20, 0);
    bhkCollisionFilter_pInstance->SetLayerCollision(0x2b, 0x21, 0);
    TESObjectCELL* cell = (TESObjectCELL*)((Struct_140200bb0_req*)this)->sourceEffect->unk18;
    if (!cell || !cell->GetbhkWorld())
        return;
    float dist = ((Struct_140200bb0_DAT_142079340*)Setting_fSprayDecalsDistance)->floatSetting;  // src: GUESS (medium) (spray distance)
    float bz = pz + dz * dist;  // src: GUESS (low) (target z base)
    float by = py + dy * dist;  // src: GUESS (low) (target y base)
    float tx = BSRandom_Float(-20.0f, 20.0f) + (dx * dist + px);  // src: GUESS (low) (target x, jittered)
    float ty = BSRandom_Float(-20.0f, 20.0f) + by;  // src: GUESS (low) (target y, jittered)
    float tz = BSRandom_Float(-20.0f, 20.0f) + bz;  // src: GUESS (low) (target z, jittered)
    {
        BSTempEffect* s = (BSTempEffect*)((Struct_140200bb0_req*)this)->sourceEffect;  // src: GUESS (medium) (source for fall)
        tz = tz + -1.0f / s->lifetime * s->age * ((Struct_140200bb0_DAT_142079340*)Setting_fSprayDecalsGravity)->floatSetting;
    }
    Collector coll;  // src: GUESS (high) (hkpAllRayHitTempCollector)
    hkpAllRayHitTempCollector_ctor(&coll);
    bool placed = false;  // src: GUESS (medium) (request consumed flag)
    for (long long off = 0, i = 0; i < coll.size; ++i, off += 0x60) {  // retail: bound folded to 0, never runs
        Struct_140200bb0_hit* hit = (Struct_140200bb0_hit*)(coll.data + off);  // src: GUESS (medium) (current hit record)
        Struct_140200bb0_col* col = (Struct_140200bb0_col*)hit->col;  // src: GUESS (medium) (hit collidable)
        if (!col)
            continue;
        for (long long k = 0; k < 8; ++k)  // shape-key depth (unused)
            if (*(int*)((char*)((Struct_140200bb0_hit_2*)hit)->shapeKeys + k * 4) == -1)
                break;
        Struct_140200bb0_shape* shape = (Struct_140200bb0_shape*)col->shape;  // src: GUESS (low) (collision shape)
        if (!shape || !shape->unk10)
            continue;
        char* tex = ((Struct_140200bb0_req*)this)->decalImpactData ? ((Struct_140200bb0_req*)this)->decalImpactData->unk60 : 0;  // src: GUESS (medium) (decal texture)
        if (!tex)
            continue;
        float fr = hit->hitFraction;  // src: GUESS (low) (hit fraction)
        float pos[3];  // src: GUESS (medium) (hit position)
        pos[0] = (tx - px) * fr + px;
        pos[1] = (ty - py) * fr + py;
        pos[2] = (tz - pz) * fr + pz;
        float nrm[3];  // src: GUESS (medium) (hit normal)
        nrm[0] = hit->normalX;
        nrm[1] = hit->normalY;
        nrm[2] = hit->normalZ;
        unsigned grp = col->collisionFilterInfo >> 16;  // src: GUESS (low) (collision group)
        Struct_140200bb0_obj* obj;  // src: GUESS (medium) (decal target object)
        if (grp == 1) {
            obj = (Struct_140200bb0_obj*)g_tes->GetLandGeometry(pos);
            if (obj && obj->geometry)
                obj = (Struct_140200bb0_obj*)obj->geometry;
        } else {
            obj = (Struct_140200bb0_obj*)bhkUtilFunctions_GetNiAVObject(col);
        }
        TESObjectREFR* owner = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(obj);  // src: GUESS (medium) (owner ref of target)
        if (owner)
            _InterlockedIncrement((volatile long*)&owner->_refCount);
        if (grp != 1) {
            bool ok = false;  // src: GUESS (medium) (owner filter passed)
            if (owner && !owner->IsWater()) {
                unsigned char ft = *(unsigned char*)((char*)owner->data.objectReference + 0x1a);  // src: GUESS (low) (form type)
                ok = ft != 0x2b && ft != 0x32;
            }
            if (!ok) {
                if (owner)
                    Release((char*)owner);
                continue;
            }
        }
        float m[9];  // src: GUESS (medium) (basis matrix from normal)
        BSUtilities_GetRotationZToVector(nrm, m);
        unsigned r = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffffu);  // src: GUESS (medium) (random roll)
        __m128 cs = sincosf_a8050((float)(unsigned long long)r * 1.4629181e-09f);
        float c = cs.m128_f32[0], s = cs.m128_f32[1], nc = -c;  // src: GUESS (medium) (roll cos/sin)
        float rm[9];  // src: GUESS (medium) (rotated basis)
        rm[0] = m[1] * nc + m[0] * s;
        rm[1] = m[0] * c + m[1] * s;
        rm[2] = m[2];
        rm[3] = m[4] * nc + m[3] * s;
        rm[4] = m[3] * c + m[4] * s;
        rm[5] = m[5];
        rm[6] = m[7] * nc + m[6] * s;
        rm[7] = m[6] * c + m[7] * s;
        rm[8] = m[8];
        unsigned var = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 4);  // src: GUESS (low) (random variant)
        float cp[3] = {pos[0], pos[1], pos[2]};  // src: GUESS (low) (cell lookup point)
        TESObjectCELL* dcell = g_tes->GetCellForPoint(cp);  // src: GUESS (medium) (cell to add decal to)
        alignas(16) char pr[0xd0];  // src: GUESS (medium) (decal creation params, retail rbp-0x30)
        DECAL_CREATION_DATA_ctor(pr);
        *(float*)(pr + 0x00) = pos[0];
        *(float*)(pr + 0x04) = pos[1];
        *(float*)(pr + 0x08) = pos[2];
        *(float*)(pr + 0x0c) = nrm[0];
        *(float*)(pr + 0x10) = nrm[1];
        *(float*)(pr + 0x14) = nrm[2];
        *(float*)(pr + 0x4c) = size;
        *(float*)(pr + 0x50) = size;
        *(float*)(pr + 0x54) = 48.0f;
        for (int k = 0; k < 9; ++k)
            ((float*)(pr + 0x58))[k] = rm[k];
        Struct_140200bb0_d* d = (Struct_140200bb0_d*)((Struct_140200bb0_req*)this)->decalImpactData;  // src: GUESS (high) (decal data)
        *(unsigned char*)(pr + 0xb4) = (d->flags & 8) ? 0xff : (unsigned char)var;
        char* old = *(char**)(pr + 0x28);  // src: GUESS (medium) (previous target ref)
        if (old != (char*)obj) {
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->refCount);
            *(char**)(pr + 0x28) = (char*)obj;
            if (old)
                NiRelease(old);
        }
        d = (Struct_140200bb0_d*)((Struct_140200bb0_req*)this)->decalImpactData;
        *(char**)(pr + 0x38) = tex;
        *(void**)(pr + 0x40) = d->unk68;
        *(unsigned char*)(pr + 0xb7) = d->flags & 1;
        *(float*)(pr + 0x88) = d->unkA0;
        *(unsigned char*)(pr + 0xba) = d->unkA4;
        *(unsigned char*)(pr + 0xb8) = (d->flags >> 2) & 1;
        *(unsigned char*)(pr + 0xb9) = (d->flags >> 1) & 1;
        *(float*)(pr + 0x98) = d->unk9C;
        *(float*)(pr + 0x9c) = d->unk50;
        *(float*)(pr + 0xa0) = d->unk54;
        unsigned col32 = d->color;  // src: GUESS (medium) (packed decal colour)
        const float byteScale = 0.003921569f;  // 1/255
        float cr = (float)(int)(unsigned char)(col32 >> 16) * byteScale;  // src: GUESS (medium) (red)
        float cg = (float)(int)((unsigned short)col32 >> 8) * byteScale;  // src: GUESS (medium) (green)
        float cb = (float)(int)(unsigned char)col32 * byteScale;  // src: GUESS (medium) (blue)
        *(float*)(pr + 0xa4) = cb;
        *(float*)(pr + 0xa8) = cg;
        *(float*)(pr + 0xac) = cr;
        TESObjectCELL_AddDecal(dcell, (float*)pr, false);
        placed = true;
        if (*(char**)(pr + 0x28))
            NiRelease(*(char**)(pr + 0x28));
        if (owner)
            Release((char*)owner);
        break;
    }
    if (placed)
        --((Struct_140200bb0_req*)this)->decalsToEmit;
    hkpAllRayHitTempCollector_Reset(&coll);
}

// sub_140200b00  name: BGSDecalEmitter::BGSDecalEmitter  // src: FO4_PDB (??0BGSDecalEmitter@@QEAA@PEAVBSTempEffectParticle@@PEAVBGSImpactData@@H@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 6.0 above the next one)
// Init {int,byte,ptr,ptr} record: store fields, AddRef(a2) if non-null, return this.
void* BGSDecalEmitter::Construct_140200b00(void* refObj__p, void* owner__p, int flags /* src: GUESS (low) */) {
    SKD_FN(140200b00);
    Struct_140200b00_self* self /* src: GUESS (high) */ = (Struct_140200b00_self*)this;
    Opaque_140200b00_refObj* refObj /* src: GUESS (medium) */ = (Opaque_140200b00_refObj*)refObj__p;
    Opaque_140200b00_owner* owner /* src: GUESS (low) */ = (Opaque_140200b00_owner*)owner__p;
    try {
        // Clear the refcounted slot first, then take a reference if one was passed.
        self->refObject = 0;
        if (refObj) {
            _InterlockedIncrement((volatile long*)((Struct_140200b00_refObj*)refObj)->refCount);
            self->refObject = refObj;
        }
        self->owner = owner;
        self->flags = flags;
        self->unk04 = 0;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140200b40  name: BGSDecalEmitter::~BGSDecalEmitter  // src: FO4_PDB (??1BGSDecalEmitter@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 4.9 above the next one)
// release refcounted pointer at this+0x10 (clear-then-release, then re-check release)
long long BGSDecalEmitter::Destruct_140200b40() {
    SKD_FN(140200b40);
    Struct_140200b40_self* self /* src: GUESS (medium) */ = (Struct_140200b40_self*)this;
    try {
        volatile long* refObj = (volatile long*)self->unk10;  // src: GUESS (medium) refcounted object at +0x10
        long long ret = 0;  // src: GUESS (medium) return value of the first release path
        if (refObj) {
            self->unk10 = 0;  // clear the slot before releasing, so it is not reused
            ret = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)ret == 1)
                ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        volatile long* refObj2 = (volatile long*)self->unk10;  // src: GUESS (low) re-read of the slot
        if (refObj2) {
            if (_InterlockedExchangeAdd(refObj2 + 2, -1) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj2)->DeleteThis)(refObj2);
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
