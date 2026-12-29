// NiBlendPoint3Interpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendPoint3Interpolator.h
#include "types/MemoryManager.h"
#include "types/NiInterpolator.h"
#include <stddef.h>
#include <stdint.h>
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/NiBlendInterpolator.h"
#include "types/NiBlendPoint3Interpolator.h"
#include <windows.h>
#include "types/BSEffectShaderProperty.h"
#include "types/NiPoint3Interpolator.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a568a0[];
extern "C" float DAT_1420cf2c0;
extern "C" float DAT_1420cf2c4;
extern "C" float DAT_1420cf2c8;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long NiBlendInterpolator_CopyMembers(char* self, char* a2, char* a3);  // 140f5b7e0
extern "C" void** NiBlendInterpolator_ctor_5ccf0(void** self);  // 140f5ccf0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiBlendPoint3Interpolator_140f73a00 {
    void* vftable;
    char pad[0x40];
    float x;
    float y;
    float z;
    uint8_t valid;
    char pad2[3];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline NiBlendPoint3Interpolator_140f73a00() {
        NiBlendInterpolator_ctor_5ccf0(&vftable);
        vftable = vtbl_141a568a0;
        x = NiInterpolator_INVALID_POINT3;
        y = g_NiBlendPoint3Interpolator_Update3_float;
        z = g_NiBlendPoint3Interpolator_Update3_float_2;
        valid = 0;
    }
};

}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" char DAT_141a568a0[];
extern "C" void NiBlendInterpolator_ComputeNormalizedWeights(void* self);  // 140f5c720
extern "C" float DAT_141a52964;
extern "C" float DAT_141b5be28;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Point3 {
    float x;
    float y;
    float z;
};

struct BlendItem {
    void* interp;
    uint32_t pad08;
    float weight;
    uint64_t pad10;
    float time;
    uint32_t pad1C;
};

typedef bool (*EvalFn)(void* self, float time, void* a3, Point3* out);

__forceinline bool EvalItem(void* interp, float time, void* a3, Point3* out) {
    if (!interp) {
        return false;
    }
    if (time == kFloat_NegMax_copy2) {
        return false;
    }
    EvalFn fn = ((EvalFn)(*(const NiInterpolator_vtbl**)interp)->Update3);  // class: GUESS (confidence: medium) (read, not recorded)
    return fn(interp, time, a3, out);
}

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140f73c80 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    explicit TagScope_140f73c80(char* tls) {
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = 0x3f;
    }
    ~TagScope_140f73c80() { *slot = old; }
};
}

// sub_140f73a00  name: NiBlendPoint3Interpolator::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a568a0 (RTTI NiBlendPoint3Interpolator) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiBlendPoint3Interpolator::CreateClone (sub_140f73a00)
void* NiBlendPoint3Interpolator::CreateClone(char* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140f73a00);
    TagScope scope(0x3F);
    NiBlendPoint3Interpolator_140f73a00* clone = new NiBlendPoint3Interpolator_140f73a00();  // src: GUESS (high)
    NiBlendInterpolator_CopyMembers((char*)this, (char*)clone, cloningProcess);
    // copy the four trailing fields (+0x48..+0x54, i.e. x, y, z, valid) that the base clone does not handle
    clone->x = this->point3Value.x;  // src: GUESS (confidence: medium) (read off the code: member none)
    clone->y = this->point3Value.y;
    clone->z = this->point3Value.z;
    clone->valid = this->validValue;
    return clone;
}

// sub_140f73b50  name: NiBlendPoint3Interpolator::LoadBinary  // src: FO4_PDB (NiBlendPoint3Interpolator::LoadBinary, vttail_end sim 0.96)
// sub_140f73b50: calls two helpers, then sets flag byte at +0x54 if three float fields differ from globals.
void NiBlendPoint3Interpolator::LoadBinary(BSStream* ctx /* src: GUESS (low) */) {
    SKD_FN(140f73b50);
    this->NiBlendInterpolator::LoadBinary(ctx);
    ReadNiPoint3((char*)&this->point3Value, ctx);
    // Flag is set when the stored point differs from the global reference values.
    if (NiInterpolator_INVALID_POINT3 != this->point3Value.x || g_NiBlendPoint3Interpolator_Update3_float != this->point3Value.y || g_NiBlendPoint3Interpolator_Update3_float_2 != this->point3Value.z) {
        this->validValue = 1;
    }
}

// sub_140f73be0  name: NiBlendPoint3Interpolator::SaveBinary  // src: FO4_PDB (NiBlendPoint3Interpolator::SaveBinary, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_140f73be0: calls sub_140f5be50((NiBlendInterpolator*)a1, a2), then tail-jumps sub_140edc070(a1+0x48,a2).
void NiBlendPoint3Interpolator::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f73be0);
    // Base class serializes first; the point3 member at 0x48 follows.
    ((NiBlendInterpolator*)this)->SaveBinary((char*)kStream);  // class: GUESS (confidence: medium) (read, not recorded)
    NiPoint3_SaveBinary((char*)&this->point3Value, kStream);
}

// sub_140f73c20  name: NiBlendPoint3Interpolator::IsEqual  // src: FO4_PDB (NiBlendPoint3Interpolator::IsEqual, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.878), agrees with candidate rank 1)
// Returns true when sub_140f5c190 matches and the three floats at +0x48/+0x4c/+0x50 are equal.
bool NiBlendPoint3Interpolator::IsEqual(NiBlendPoint3Interpolator* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f73c20);
    if (!((NiBlendInterpolator*)this)->NiBlendInterpolator::IsEqual(pkObject))
        return false;
    if (pkObject->point3Value.x != this->point3Value.x)
        return false;
    if (pkObject->point3Value.y != this->point3Value.y)
        return false;
    if (pkObject->point3Value.z != this->point3Value.z)
        return false;
    return true;
}

// sub_140f73d60  name: NiBlendPoint3Interpolator::NiBlendPoint3Interpolator  // src: FO4_PDB (NiBlendPoint3Interpolator::NiBlendPoint3Interpolator, Diaphora partial match (Local affinity, ratio 0.768), agrees with candidate rank 1)
// sub_140f73d60: NiBlendPoint3Interpolator ctor -- base ctor, vtable store, float defaults, flag=0, return this.
NiBlendPoint3Interpolator* NiBlendPoint3Interpolator::Construct_140f73d60(char bManagerControlled /* name src: FO4_PDB */, float fWeightThreshold /* name src: FO4_PDB */, unsigned char ucArraySize /* name src: FO4_PDB */) {
    SKD_FN(140f73d60);
    ((NiBlendInterpolator*)this)->Construct_140f5cba0(bManagerControlled, fWeightThreshold, ucArraySize);  // src: GUESS (low)
    (*(void**)this) = NiBlendPoint3Interpolator_vftable;
    this->point3Value.x = NiInterpolator_INVALID_POINT3;
    this->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
    this->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
    this->validValue = 0;
    return this;  // src: GUESS (low)
}

// sub_140f73dc0  name: NiBlendPoint3Interpolator::Update3  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x27 of NiInterpolator; the name our header has for it from CommonLib)
// sub_140f73dc0: evaluates single or weighted-blend 3D point interpolator into +0x48 and out param
bool NiBlendPoint3Interpolator::Update3(float time /* src: GUESS (medium) */, BSEffectShaderProperty* evalArg /* src: GUESS (low) */, void* out__p) {
    SKD_FN(140f73dc0);
    Point3* out /* src: GUESS (high) */ = (Point3*)out__p;
    uint8_t mode = this->interpCount;  // src: GUESS (medium) (mode selector, 1 = single target)
    bool result = false;

    if (mode == 1) {
        float t = time;  // src: GUESS (medium) (local copy of input time)
        if ((this->flags & 1) != 0) {
            t = this->singleTime;
        }
        if (t != kFloat_NegMax_copy2) {
            NiPoint3Interpolator* interp = (NiPoint3Interpolator*)(this->singleInterpolator);
            EvalFn fn = ((EvalFn)(*(const NiPoint3Interpolator_vtbl**)interp)->Update3);  // class: GUESS (confidence: medium) (read, not recorded)
            // Success writes the evaluated point to +0x48 and copies it to out.
            if (fn(interp, t, evalArg, (Point3*)&this->point3Value)) {
                out->x = this->point3Value.x;
                out->y = this->point3Value.y;
                out->z = this->point3Value.z;
                result = true;
            } else {
                this->point3Value.x = NiInterpolator_INVALID_POINT3;
                this->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
                this->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
                out->x = this->point3Value.x;
                out->y = this->point3Value.y;
                out->z = this->point3Value.z;
                result = false;
            }
        } else {
            result = false;
        }
    } else if (mode != 0) {
        NiBlendInterpolator_ComputeNormalizedWeights(this);
        float normWeight = kFloat_1_copy10;  // src: GUESS (medium) (full weight sum, divisor later)
        uint8_t i = 0;  // src: GUESS (high) (loop index over blend items)
        this->validValue = 0;
        float totalWeight = normWeight;  // src: GUESS (medium) (running sum of valid weights)
        this->point3Value.x = NiPoint3_ZERO;
        this->point3Value.y = g_HighProcessData_ctor_float;
        this->point3Value.z = g_HighProcessData_ctor_float_2;

        for (; i < this->arraySize; ++i) {
            BlendItem* items = (BlendItem*)this->interpArray;
            void* interp = items[i].interp;
            if (interp && items[i].weight > 0.0f) {
                Point3 tmp;  // src: GUESS (medium) (per-item evaluated point)
                *(uint64_t*)&tmp.x = 0;
                tmp.z = 0.0f;
                float t = time;
                if ((this->flags & 1) != 0) {
                    t = items[i].time;
                }
                if (EvalItem(interp, t, evalArg, &tmp)) {
                    float w = ((BlendItem*)this->interpArray)[i].weight;  // src: GUESS (medium) (item weight)
                    this->point3Value.x = (w * tmp.x) + this->point3Value.x;
                    this->point3Value.y = (w * tmp.y) + this->point3Value.y;
                    this->point3Value.z = (w * tmp.z) + this->point3Value.z;
                    this->validValue = 1;
                } else {
                    // Failed items drop their weight from the normalisation sum.
                    totalWeight -= ((BlendItem*)this->interpArray)[i].weight;
                }
            }
        }

        if (this->validValue == 0) {
            this->point3Value.x = NiInterpolator_INVALID_POINT3;
            this->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
            this->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
            out->x = this->point3Value.x;
            out->y = this->point3Value.y;
            out->z = this->point3Value.z;
            result = false;
        } else {
            float invWeight = normWeight / totalWeight;  // src: GUESS (medium) (normalisation factor)
            float x = invWeight * this->point3Value.x;  // src: GUESS (medium) (normalised blend x)
            float y = invWeight * this->point3Value.y;  // src: GUESS (medium) (normalised blend y)
            float z = invWeight * this->point3Value.z;  // src: GUESS (medium) (normalised blend z)
            this->point3Value.x = x;
            this->point3Value.y = y;
            this->point3Value.z = z;
            out->x = x;
            out->y = this->point3Value.y;
            out->z = this->point3Value.z;
            result = true;
        }
    }

    this->lastTime = time;
    return result;
}

// sub_140f74090  name: NiBlendPoint3Interpolator::NiBlendPoint3Interpolator  // src: FO4_PDB (order: between 140f73d60 and 140f74110; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 76, here 76)
NiBlendPoint3Interpolator* NiBlendPoint3Interpolator::Construct_140f74090() {
    SKD_FN(140f74090);
    NiBlendPoint3Interpolator* obj = this;  // src: GUESS (high) (same object, typed view)
    ((NiBlendInterpolator*)this)->Construct_140f5ccf0();
    (*(void**)obj) = NiBlendPoint3Interpolator_vftable;
    obj->point3Value.x = NiInterpolator_INVALID_POINT3;
    obj->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
    obj->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
    obj->validValue = 0;
    return this;
}

// sub_140f744b0  name: NiBlendPoint3Interpolator::`scalar deleting destructor'  // src: LE_MAP (??_GNiBlendPoint3Interpolator@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiBlendPoint3Interpolator::~NiBlendPoint3Interpolator (src: FNV_XBOX_PDB))
// Scalar deleting destructor: run base dtor, optionally free 0x58-byte block, return this.
NiBlendPoint3Interpolator* NiBlendPoint3Interpolator::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f744b0);
    ((NiBlendInterpolator*)this)->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140f73c80  name: NiBlendPoint3Interpolator::CreateObject  // src: FO4_PDB (NiBlendPoint3Interpolator::CreateObject, grow rv6 G3)
// Allocates and initializes a NiBlendPoint3Interpolator (0x58 bytes) under a TLS tag scope; returns null on alloc failure.
// static
NiBlendPoint3Interpolator* NiBlendPoint3Interpolator::CreateObject() {
    SKD_FN(140f73c80);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope_140f73c80 g((char*)tls);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBlendPoint3Interpolator* interp = (NiBlendPoint3Interpolator*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (high)
    if (interp) {
        interp->Construct_140f5ccf0();  // src: GUESS (low)
        (*(void**)interp) = NiBlendPoint3Interpolator_vftable;
        interp->point3Value.x = NiInterpolator_INVALID_POINT3;
        interp->point3Value.y = g_NiBlendPoint3Interpolator_Update3_float;
        interp->point3Value.z = g_NiBlendPoint3Interpolator_Update3_float_2;
        interp->validValue = 0;
        return interp;
    }
    return nullptr;
}
