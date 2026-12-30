// NiPSysBoundUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysBoundUpdateModifier.h
#include "engine_views.h"
#include "types/NiBound.h"
#include "types/NiParticleSystem.h"
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysBoundUpdateModifier.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include <xmmintrin.h>

namespace {
// Struct_Obj_140fa8d80_d: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Obj_140fa8d80_d {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;  // 38
};
}

namespace {
// Struct_140fa80d0_particleData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa80d0_particleData {
    unsigned char _pad_0[0x12];
    unsigned short maxParticles;               // 12  src: GUESS (low)
    float boundX;                        // 14  src: GUESS (medium)
    float boundY;                        // 18  src: GUESS (medium)
    float boundZ;                        // 1C  src: GUESS (medium)
    float boundRadius;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    char* radii;                        // 40  src: GUESS (medium)
    char* sizes;                        // 48  src: GUESS (medium)
    unsigned char _pad_50[0x2C];
    unsigned short particleCount;  // 7C  src: GUESS (medium)
    unsigned char _pad_7E[0x2];
};
static_assert(sizeof(Struct_140fa80d0_particleData) == 0x80, "Struct_140fa80d0_particleData layout");
}

// Opaque_140fa8060_heap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa8060_heap;

// Opaque_140fa80d0_radA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa80d0_radA;

// Opaque_140fa80d0_radB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa80d0_radB;

// Opaque_140fa8f20_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa8f20_oldData;
extern "C" __int64 NiPSysBoundUpdateModifier_SetUpdateSkip(char* self, unsigned short v);  // 140fa8f20
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141a62008[];
namespace {
struct StrTemp {
    char* s;
    ~StrTemp() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331f1f8[];
extern "C" char DAT_14331f4d8[];
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" void NiPSysBoundUpdateModifier_UpdateMeshBounds(char* self, float unused, char* ctx);  // 140fa8580
extern "C" void NiPSysBoundUpdateModifier_UpdateStripBounds(NiPSysBoundUpdateModifier* self, float unusedA2, char* particleData, float* unusedA4);  // 140fa8800
extern "C" __int64 NiBound_Merge(float* self, float* srcSphere);  // 140efeca0
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_NiPSysBoundUpdateModifier_skipBounds_el.h"
namespace {
// walk the RTTI parent chain looking for `target`
__forceinline bool IsKindOf(char* obj /* src: GUESS (medium) */, const char* target /* src: GUESS (medium) */) {
    RttiLink* r /* src: GUESS (medium) */ = (RttiLink*)((const char* (*)(char*))(*(const NiObject_vtbl**)obj)->GetRTTI)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
    while (r) {
        if ((const char*)r == target) return true;
        r = r->base;
    }
    return false;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct V4 {
    float x, y, z, w;
};
struct Obj {
    char pad[0x30];
    short count;
    char pad2[6];
    V4* data;
};
}
struct MemoryManager;
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = cellaudit_tls768;
        cellaudit_tls768 = v;
    }
    ~TagScope() { cellaudit_tls768 = old; }
};
}
struct NiPSysModifier;
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(NiPSysModifier*);  // 140fa12b0
extern "C" char vtbl_141a62008[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope_140fa8d80 {
    unsigned old;
    TagScope_140fa8d80(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_140fa8d80() { core1_tlsAllocTag = old; }
};
struct Obj_140fa8d80 {
    char d[0x40];
    static void* operator new(size_t n) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj_140fa8d80() {
        NiPSysModifier_ctor_a12b0((NiPSysModifier*)this);
        *(void**)(d + 0) = vtbl_141a62008;
        ((Struct_Obj_140fa8d80_d*)d)->unk30 = 0;
        ((Struct_Obj_140fa8d80_d*)d)->unk38 = 0;
    }
};
}

// sub_140fa7db0  name: NiPSysBoundUpdateModifier::LoadBinary  // src: FO4_PDB (NiPSysBoundUpdateModifier::LoadBinary, vttail_end sim 0.70)
// sub_140fa7db0: dispatch via object fn-ptr at +0x10 (version-gated), accumulate into +8, then sub_140fa8f20(a1, u16).
void NiPSysBoundUpdateModifier::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa7db0);
    int ioBuf;  // src: GUESS (low) -- scratch int; size arg in the new-version branch
    int ioLen;  // src: GUESS (low) -- length argument in the legacy branch
    uint16_t value;  // src: GUESS (medium) -- value passed to sub_140fa8f20
    this->NiPSysModifier::LoadBinary(stream);
    NiBinaryStream* iStr = stream->iStr;  // src: GUESS (medium) -- binary stream object; vtable call target at +0x10
    if (stream->nifMaxVersion > 0xA010064u) {
        ioBuf = 2;
        *(int*)&iStr->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))iStr->_readFn)((char*)iStr, (char*)&this->updateSkip, 2, &ioBuf, 1);
        value = this->updateSkip;
    } else {
        ioLen = 2;
        *(int*)&iStr->_absoluteCurrentPos += ((int (*)(char*, char*, int, int*, int))iStr->_readFn)((char*)iStr, (char*)&ioBuf, 2, &ioLen, 1);
        value = ioBuf;
    }
    return (void)(NiPSysBoundUpdateModifier_SetUpdateSkip((char*)this, value));
}

// sub_140fa7e70  name: NiPSysBoundUpdateModifier::SaveBinary  // src: LE_MAP (?SaveBinary@NiPSysBoundUpdateModifier@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140fa7e70: calls sub_140fa1090, dispatches obj->fn(a1+0x30, 2, &v, 1) via obj+0x18, accumulates into obj+8.
void NiPSysBoundUpdateModifier::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fa7e70);
    this->NiPSysModifier::SaveBinary(kStream);
    NiBinaryStream* binStream = kStream->oStr;  // src: GUESS (medium) (output stream field of NiStream)
    int arg = 2;  // src: GUESS (low) (passed by pointer to the dispatched call)
    int result = ((int (*)(void*, void*, int, int*, int))(binStream->_writeFn))(binStream, &this->updateSkip, 2, &arg, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += result;
    return;
}

// sub_140fa7ed0  name: NiPSysBoundUpdateModifier::IsEqual  // src: FO4_PDB (NiPSysBoundUpdateModifier::IsEqual, vttail_end sim 0.80)
// Returns true if sub_140fa1140((NiPSysModifier*)a1, a2) succeeds and the u16 at +0x30 of both objects matches.
bool NiPSysBoundUpdateModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fa7ed0);
    NiPSysBoundUpdateModifier* other = (NiPSysBoundUpdateModifier*)pkObject;
    return this->NiPSysModifier::IsEqual(other) &&
           other->updateSkip == this->updateSkip;
}

// sub_140fa7fe0  name: NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier  // src: FO4_PDB (NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier, grow rv6 G3)
// Constructs NiPSysBoundUpdateModifier-style object: string temp, init sub-calls, vtable + fields.
NiPSysBoundUpdateModifier* NiPSysBoundUpdateModifier::Construct_140fa7fe0(const char* str /* src: GUESS (medium) */, unsigned short w /* src: GUESS (low) */) {
    SKD_FN(140fa7fe0);
    {
        StrTemp nameTemp;  // src: GUESS (low)
        char** nameRef = BSFixedString_ctor_b0f90(&nameTemp.s, str);  // src: GUESS (low)
        this->Construct_140fa12f0(nameRef, 0x1b58);
    }
    (*(void**)this) = NiPSysBoundUpdateModifier_vftable;
    this->updateSkip = w;
    this->updateCount = 0;
    this->skipBounds = 0;
    this->SetUpdateSkip(w);
    return this;
}

// sub_140fa8060  name: NiPSysBoundUpdateModifier::~NiPSysBoundUpdateModifier  // src: FO4_PDB (NiPSysBoundUpdateModifier::~NiPSysBoundUpdateModifier, grow rv6 G3)
// sub_140fa8060: NiPSysBoundUpdateModifier dtor body (vptr set, free member +0x38, tail-call base dtor)
void NiPSysBoundUpdateModifier::Destruct_140fa8060() {
    SKD_FN(140fa8060);
    try {
        (*(void**)this) = NiPSysBoundUpdateModifier_vftable;
        Opaque_140fa8060_heap* heap = (Opaque_140fa8060_heap*)this->skipBounds;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // free the member block owned at +0x38 before chaining to the base dtor
        MemoryManager_Instance_cbuffer.Deallocate(heap, false);
    } catch (...) {
        throw;
    }
    this->Destruct();
}

// sub_140fa80d0  name: NiPSysBoundUpdateModifier::Update  // src: FO4_PDB (NiPSysBoundUpdateModifier::Update, Diaphora partial match (Same constants, ratio 0.534) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140fa80d0 -- NiPSysBoundUpdateModifier::Update for one particle block: a1 = modifier (slice count @+0x30,
// next slice @+0x32, slice spheres @+0x38 as {x,y,z,r}, owner system @+0x20), a2 = time (xmm1, handed on),
// a3 = particle data (count u16 @+0x7c, radius arrays @+0x40/+0x48, bound sphere out @+0x14..0x20),
// a4 = positions.  Particle data of two specific RTTI classes is delegated to sub_140fa8580 / sub_140fa8800;
// otherwise every `stride`-th particle starting at the current slice is boxed (position +- radius product),
// the slice sphere is the box centre / half-diagonal, the slice spheres are merged and published to a3 and
// to the owner system's bound at +0x110.
unsigned int NiPSysBoundUpdateModifier::Update(float time /* src: GUESS (medium) */, char* particleData /* src: GUESS (medium) */, float* positions /* src: GUESS (medium) */) {
    SKD_FN(140fa80d0);
    unsigned short count = ((Struct_140fa80d0_particleData*)particleData)->particleCount;  // src: GUESS (medium)
    if (count) {
        if (IsKindOf(particleData, NiMeshPSysData_ms_RTTI)) {
            NiPSysBoundUpdateModifier_UpdateMeshBounds((char*)this, time, particleData);
        } else if (IsKindOf(particleData, BSStripPSysData_ms_RTTI)) {
            ::NiPSysBoundUpdateModifier_UpdateStripBounds(this, time, particleData, positions);
        } else {
            short cap = this->updateSkip;  // src: GUESS (medium)
            if (cap == (short)-1) {
                this->SetUpdateSkip(((Struct_140fa80d0_particleData*)particleData)->maxParticles / 0x32u + 1);
                cap = this->updateSkip;
            }
            float minx = positions[0], miny = positions[1], minz = positions[2];  // src: GUESS (medium)
            float maxx = minx, maxy = miny, maxz = minz;  // src: GUESS (medium)
            Opaque_140fa80d0_radA* radA = (Opaque_140fa80d0_radA*)((Struct_140fa80d0_particleData*)particleData)->radii;  // src: GUESS (medium)
            Opaque_140fa80d0_radB* radB = (Opaque_140fa80d0_radB*)((Struct_140fa80d0_particleData*)particleData)->sizes;  // src: GUESS (medium)
            unsigned int cnt = count;  // src: GUESS (medium)
            int span = cnt / 0x32u + 1;  // src: GUESS (medium)
            if ((int)cap < span) span = cap;
            int stride = 1;  // src: GUESS (medium)
            if (span > 1) stride = span;
            unsigned int start = this->updateCount;  // src: GUESS (medium)
            int i = start;  // src: GUESS (medium)
            if (start < cnt) {
                const float* p = positions + 3 * start;  // src: GUESS (medium)
                const float* ra = (const float*)(radA) + start;  // src: GUESS (medium)
                const float* rb = (const float*)(radB) + start;  // src: GUESS (medium)
                do {
                    i += stride;
                    float x = p[0], y = p[1], z = p[2];  // src: GUESS (medium)
                    float r = rb[0] * ra[0];  // src: GUESS (medium)
                    ra += stride;
                    rb += stride;
                    float t;  // src: GUESS (medium)
                    t = x - r;
                    minx = t < minx ? t : minx;
                    t = x + r;
                    maxx = t > maxx ? t : maxx;
                    t = y - r;
                    miny = t < miny ? t : miny;
                    t = y + r;
                    maxy = t > maxy ? t : maxy;
                    t = z - r;
                    minz = t < minz ? t : minz;
                    t = z + r;
                    maxz = t > maxz ? t : maxz;
                    p += 3 * stride;
                } while (i < (int)cnt);
            }
            unsigned int cur = this->updateCount;  // src: GUESS (medium)
            float* e = (float*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(unsigned long long)cur];  // src: GUESS (medium)
            e[0] = (maxx + minx) * 0.5f;
            e[1] = (maxy + miny) * 0.5f;
            e[2] = (maxz + minz) * 0.5f;
            {
                float dy = maxy - miny, dx = maxx - minx, dz = maxz - minz;  // src: GUESS (medium)
                float s = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(((dy * dy) + (dx * dx)) + (dz * dz))));  // src: GUESS (medium)
                float* sliceSphere = (float*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(unsigned long long)this->updateCount];  // src: GUESS (medium)
                sliceSphere[3] = s * 0.5f;
            }
            if (stride < (int)(short)this->updateSkip) {
                int k = stride;  // src: GUESS (medium)
                do {
                    float* q = (float*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(long long)k];  // src: GUESS (medium)
                    q[0] = NiPoint3_ZERO;
                    q[1] = g_HighProcessData_ctor_float;
                    q[2] = g_HighProcessData_ctor_float_2;
                    q[3] = 0.0f;
                    ++k;
                } while (k < (int)(short)this->updateSkip);
            }
            float tmp[4];  // src: GUESS (medium)
            {
                const unsigned* src = (const unsigned*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(unsigned long long)this->updateCount];  // src: GUESS (medium)
                ((unsigned*)tmp)[0] = src[0];
                *(unsigned*)&((NiBound*)tmp)->center.y = src[1];
                *(unsigned*)&((NiBound*)tmp)->center.z = src[2];
                *(unsigned*)&((NiBound*)tmp)->radius = src[3];
            }
            if ((long long)stride > 1) {
                int idx = 1;  // src: GUESS (medium)
                for (s64 n = (long long)stride - 1; n; --n, ++idx) {  // src: GUESS (medium)
                    float* sph = (float*)&((Struct_NiPSysBoundUpdateModifier_skipBounds_el*)this->skipBounds)[(long long)idx];  // src: GUESS (medium)
                    if (sph[3] != 0.0f)
                        NiBound_Merge(tmp, sph);
                }
            }
            ((unsigned*)&((Struct_140fa80d0_particleData*)particleData)->boundX)[0] = ((unsigned*)tmp)[0];
            ((unsigned*)&((Struct_140fa80d0_particleData*)particleData)->boundX)[1] = *(unsigned*)&((NiBound*)tmp)->center.y;
            ((unsigned*)&((Struct_140fa80d0_particleData*)particleData)->boundX)[2] = *(unsigned*)&((NiBound*)tmp)->center.z;
            ((Struct_140fa80d0_particleData*)particleData)->boundRadius = tmp[3];
            if (tmp[3] == 0.0f)
                ((Struct_140fa80d0_particleData*)particleData)->boundRadius = *(float*)((Struct_140fa80d0_particleData*)particleData)->sizes * *(float*)((Struct_140fa80d0_particleData*)particleData)->radii;
            unsigned short nx = this->updateCount + 1;  // src: GUESS (medium)
            this->updateCount = nx;
            if ((int)nx >= stride)
                this->updateCount = 0;
        }
    } else {
        ((Struct_140fa80d0_particleData*)particleData)->boundX = NiPoint3_ZERO;
        ((Struct_140fa80d0_particleData*)particleData)->boundY = g_HighProcessData_ctor_float;
        ((Struct_140fa80d0_particleData*)particleData)->boundZ = g_HighProcessData_ctor_float_2;
        *(unsigned*)&((Struct_140fa80d0_particleData*)particleData)->boundRadius = 0;
        this->updateCount = 0;
    }
    NiParticleSystem* sys = this->target;  // src: GUESS (medium)
    unsigned w = *(unsigned*)&((Struct_140fa80d0_particleData*)particleData)->boundRadius;  // src: GUESS (medium)
    sys->modelBound.center.x = ((Struct_140fa80d0_particleData*)particleData)->boundX;
    sys->modelBound.center.y = ((Struct_140fa80d0_particleData*)particleData)->boundY;
    sys->modelBound.center.z = ((Struct_140fa80d0_particleData*)particleData)->boundZ;
    *(unsigned int*)&sys->modelBound.radius = w;
    return 1;
}

// sub_140fa8550  name: NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier  // src: FO4_PDB (NiPSysBoundUpdateModifier::NiPSysBoundUpdateModifier, exact hash of the masked bytes, unique on both sides)
// NiPSysBoundUpdateModifier ctor: base ctor, set vftable, zero +0x30/+0x38, return this.
NiPSysBoundUpdateModifier* NiPSysBoundUpdateModifier::Construct_140fa8550() {
    SKD_FN(140fa8550);
    // base is NiPSysModifier::NiPSysModifier (sub_140fa12b0)
    this->Construct_140fa12b0();
    (*(void**)this) = NiPSysBoundUpdateModifier_vftable;
    // +0x30 is written as a 4-byte zero, spanning unk30 and unk32
    *(unsigned int*)&this->updateSkip = 0;
    this->skipBounds = nullptr;
    return this;
}

// sub_140fa8e80  name: NiPSysBoundUpdateModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysBoundUpdateModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPSysBoundUpdateModifier; was: NiPSysBoundUpdateModifier::~NiPSysBoundUpdateModifier (src: FNV_XBOX_PDB))
// sub_140fa8e80: NiPSysBoundUpdateModifier ctor-style body; optional free when a2&1.
NiPSysBoundUpdateModifier* NiPSysBoundUpdateModifier::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140fa8e80);
    (*(void**)this) = NiPSysBoundUpdateModifier_vftable;
    Opaque_140fa8060_heap* block = (Opaque_140fa8060_heap*)this->skipBounds;  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(block, false);
    this->Destruct();
    // bit 0 of deleteFlags: also free the object itself (size 0x40)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140fa8f20  name: NiPSysBoundUpdateModifier::SetUpdateSkip  // src: LE_MAP (?SetUpdateSkip@NiPSysBoundUpdateModifier@@QAEXF@Z, grow rv6 G1)
// sub_140fa8f20: NiPSysBoundUpdateModifier-style SetCount(n): free old 16-byte element array, allocate max(1,n) elements default-initialised from a 3-float constant, then (re)assign each.
void NiPSysBoundUpdateModifier::SetUpdateSkip(short newCount /* src: GUESS (high) (parameter n, stored to self->count) */) {
    SKD_FN(140fa8f20);
    NiPSysBoundUpdateModifier* self = this;
    try {
        self->updateSkip = newCount;
        Opaque_140fa8f20_oldData* oldData = (Opaque_140fa8f20_oldData*)self->skipBounds;  // src: GUESS (high) (read from self->data before free)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldData, 0);
        short elemCount = 1;  // src: GUESS (medium) (minimum of one element)
        if (newCount > 1) elemCount = newCount;
        long long total = elemCount;  // src: GUESS (medium) (element count widened)
        unsigned long long mulHi;  // src: GUESS (medium) (high half of 128-bit multiply)
        unsigned long long mulLo = _umul128(total, 0x10, &mulHi);
        u64 byteSize = mulHi ? ~0ULL : mulLo;  // src: GUESS (medium) (saturates on overflow)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        V4* elems = (V4*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteSize, 0, 0);  // src: GUESS (high) (new element array)
        if (elems) {
            V4* cur = elems;  // src: GUESS (medium) (walking pointer)
            for (long long remaining = total; remaining; --remaining, ++cur) {  // src: GUESS (medium) (loop counter)
                cur->x = NiPoint3_ZERO;
                cur->y = g_HighProcessData_ctor_float;
                cur->z = g_HighProcessData_ctor_float_2;
                cur->w = 0;
            }
        } else {
            elems = 0;
        }
        self->skipBounds = elems;
        for (long long idx = 0; idx < total; ++idx) {  // src: GUESS (medium) (loop index)
            V4* dst = (V4*)self->skipBounds;  // src: GUESS (medium) (reloaded element base)
            dst[idx].x = NiPoint3_ZERO;
            dst[idx].y = g_HighProcessData_ctor_float;
            dst[idx].z = g_HighProcessData_ctor_float_2;
            dst[idx].w = 0;
        }
    } catch (...) { throw; }
}

// sub_140fa7d70  name: NiPSysBoundUpdateModifier::CopyMembers  // src: FO4_PDB (NiPSysBoundUpdateModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
// sub_140fa7d70: call sub_140fa0f00((NiPSysModifier*)a1, a2), then tail-call sub_140fa8f20(a2, *(u16*)(a1+0x30)).
long long NiPSysBoundUpdateModifier::CopyMembers_140fa7d70(NiPSysModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa7d70);
    (void)kCloning;
    // NiPSysModifier::CopyMembers copies the base fields first
    this->CopyMembers(pkDest, (void*)kCloning);
    // NiPSysBoundUpdateModifier::SetUpdateSkip takes the u16 at +0x30 (unk30)
    return ((long long (*)(char* p, unsigned short v))NiPSysBoundUpdateModifier_SetUpdateSkip)((char*)pkDest, this->updateSkip);
}

// sub_140fa7f20  name: NiPSysBoundUpdateModifier::CreateObject  // src: FO4_PDB (NiPSysBoundUpdateModifier::CreateObject, grow rv6 G3)
// sub_140fa7f20: TLS-tagged MM allocation of a 0x40-byte NiPSysBoundUpdateModifier, ctor + vtable init; returns object or null.
// static
NiPSysBoundUpdateModifier* NiPSysBoundUpdateModifier::CreateObject() {
    SKD_FN(140fa7f20);
    TagScope tag(0x42);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    NiPSysBoundUpdateModifier* obj = (NiPSysBoundUpdateModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);  // src: GUESS (medium)
    NiPSysBoundUpdateModifier* result;  // src: GUESS (high)
    if (obj) {
        obj->Construct_140fa12b0();
        (*(void**)obj) = NiPSysBoundUpdateModifier_vftable;
        *(unsigned int*)&obj->updateSkip = 0;  // raw 32-bit store, not the unk30 uint16 member
        obj->skipBounds = nullptr;
        result = obj;
    } else {
        result = nullptr;
    }
    return result;
}

// sub_140fa8d80  name: NiPSysBoundUpdateModifier::Create  // src: GUESS (confidence: medium) (factory allocates a 0x40-byte object and runs its base ctor)
// sub_140fa8d80: NiPSysBoundUpdateModifier factory: under alloc-tag scope 0x42 allocate 0x40 bytes, run base ctor, zero +0x30/+0x38; returns object or null.
// static
void* NiPSysBoundUpdateModifier::Create() {
    SKD_FN(140fa8d80);
    TagScope_140fa8d80 g(0x42);
    return new Obj_140fa8d80;
}
