// NiCullingProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiCullingProcess.h
#include "types/NiCamera.h"
#include <windows.h>
#include "types/NiCullingProcess.h"
#include "field_vcall_fixed_strings_ref.h"
#include <string.h>
#include "types/NiAVObject.h"
#include "skd_ints.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_140f04740_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f04740_p {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f04740_p) == 0x18, "Struct_140f04740_p layout");
}

namespace {
// Struct_140f04740_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f04740_c {
    unsigned char _pad_0[0x3C];
    unsigned char unk3C[0x60];          // 3C  src: SHAPE (embedded object: address only)
    int unk9C;                          // 9C
    int unkA0;                          // A0
    unsigned char _pad_A4[0x8];
    unsigned char unkAC[0x60];          // AC  src: SHAPE (embedded object: address only)
    int unk10C;                         // 10C
    int unk110;                         // 110
    unsigned char _pad_114[0x8];
    int unk11C;  // 11C
};
static_assert(sizeof(Struct_140f04740_c) == 0x120, "Struct_140f04740_c layout");
}
extern "C" char vtbl_141a4b160[];
extern "C" float* NiFrustum_ctor_f89f0(float* self, float left, float right, float top, float bottom, float nearZ, float farZ, bool ortho);  // 140ef89f0
extern "C" void NiPlane_ctor_f7430(void*);  // 140ef7430
extern "C" void NiCamera_ComputeFrustumPlanes(void*, void*, void*);  // 140ef7710
extern "C" char DAT_141a4b160[];
extern "C" void operator_delete_sized();  // 1415a743c

// sub_140441460  name: NiCullingProcess::AppendVirtual  // src: COMMONLIB (vtable slot 0x18: void AppendVirtual(BSGeometry& a_visible, std::int32_t a_arg2) override)
// sub_140441460: if IsDebuggerPresent() == 1, call DebugBreak (tail-jumped).
void NiCullingProcess::AppendVirtual() {
    SKD_FN(140441460);
    if (IsDebuggerPresent() == 1)
        DebugBreak();
}

// sub_140f04740  name: NiCullingProcess::NiCullingProcess  // src: LE_MAP (??0NiCullingProcess@@QAE@PAVNiVisibleArray@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 7.8)
// sub_140f04740 -- NiCullingProcess-style ctor: vtable, flags, owner, sub-object at +0x20, two 6-element arrays
// of 16-byte records (+0x3c, +0xac) each followed by a mask word, plus tail defaults.
long long* NiCullingProcess::Construct_140f04740(long long owner) {
    SKD_FN(140f04740);
    Struct_140f04740_c* c = (Struct_140f04740_c*)this;
    *(char**)this = vtbl_141a4b160;
    ((NiCullingProcess*)c)->useVirtualAppend = false;
    *(long long*)&this->visibleSet = owner;
    this->camera = nullptr;
    NiFrustum_ctor_f89f0((float*)((long long*)this + 4), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, false);
    s64 n = 6;
    Struct_140f04740_p* p = (Struct_140f04740_p*)&c->unk3C;
    s64 n2 = 6;
    do {
        NiPlane_ctor_f7430(p);
        p = (Struct_140f04740_p*)&p->unk10;
        n2 = n2 - 1;
    } while (n2 != 0);
    c->unk9C = 0x3f;
    p = (Struct_140f04740_p*)&c->unkAC;
    c->unkA0 = 0x3f;
    do {
        NiPlane_ctor_f7430(p);
        p = (Struct_140f04740_p*)&p->unk10;
        n = n - 1;
    } while (n != 0);
    c->unk10C = 0x3f;
    c->unk110 = 0x3f;
    ((NiCullingProcess*)c)->unk121 = 0;
    c->unk11C = 1;
    return ((long long*)this);
}

// sub_140f04850  name: NiCullingProcess::SetFrustum  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140f04850 -- if (this->+0x18): copy a 28-byte transform-ish block into +0x20, sub_140ef7710(this+0x3c, this+0x20, this->+0x18 + 0x7c); +0x9c = 0x3f.
void NiCullingProcess::SetFrustum(void* src /* src: GUESS (medium) */) {
    SKD_FN(140f04850);
    if (this->camera) {
        memcpy(&this->frustum, src, 0x1c);
        NiCamera_ComputeFrustumPlanes(&this->planes, &this->frustum, &this->camera->world);
        this->planes.activePlanes = 0x3f;
    }
}

// sub_140f048b0  name: NiCullingProcess::NiCullingProcess  // src: GUESS (confidence: high) (sets the vtable, the visible set and an empty frustum with its planes)
// NiCullingProcess ctor: sets vtable, fields, inits sub-objects at +0x20/+0x3c/+0xac; returns this.
NiCullingProcess* NiCullingProcess::sub_140f048b0(NiVisibleArray* visibleSet /* src: GUESS (medium) */, unsigned char useVirtualAppend /* src: GUESS (medium) */) {
    SKD_FN(140f048b0);
    u64 n;  // src: GUESS (low) loop count, reused as zero below
    u64 c;  // src: GUESS (low) loop counter for planes
    char* p;  // src: GUESS (medium) cursor over plane sub-objects
    (*(void**)this) = NiCullingProcess_vftable;
    *(unsigned char*)&this->useVirtualAppend = useVirtualAppend;
    this->visibleSet = visibleSet;
    this->camera = 0;
    NiFrustum_ctor_f89f0((float*)&this->frustum, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0);
    n = 6;
    c = n;
    p = (char*)&this->planes;
    do {
        NiPlane_ctor_f7430(p);
        p += 0x10;
        --c;
    } while (c);
    this->planes.activePlanes = 0x3f;
    p = (char*)&this->customCullPlanes;
    this->planes.basePlaneStates = 0x3f;
    do {
        NiPlane_ctor_f7430(p);
        p += 0x10;
        --n;
    } while (n);
    this->customCullPlanes.activePlanes = 0x3f;
    this->customCullPlanes.basePlaneStates = 0x3f;
    this->unk121 = 0;
    *(unsigned long long*)&this->camera = n;
    // writes the cameraRelatedUpdates bool slot (+0x11c) as a dword
    *(unsigned int*)&this->cameraRelatedUpdates = 1;  // src: GUESS (confidence: medium) (read off the code: member none)
    this->visibleSet = visibleSet;
    return this;
}

// sub_140f04ae0  name: NiCullingProcess::Process1  // src: COMMONLIB (vtable slot 0x16: virtual void Process1(NiAVObject* a_object, std::int32_t a_arg2))
// Flag-gated dispatch to a2 vtable[0x1a0], with a six-slot float threshold loop that clears bits in a1+0x9C.
long long NiCullingProcess::Process1(NiAVObject* object, int alphaGroupIndex) {
    SKD_FN(140f04ae0);
    unsigned flags = object->flags;  // src: GUESS (high) (flag bits 0x1000/0x800/0x100000 tested below)
    s64 visitResult = flags >> 0xC;  // src: GUESS (low) (returned unchanged on the early-out path)
    if ((flags & 0x1000) == 0 || *(char*)&this->ignorePreprocess) {
        if (flags & 0x800)
            return ((long long (*)(void*, void*, int))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, this, alphaGroupIndex);
        unsigned savedPlanes = this->planes.activePlanes;  // src: GUESS (medium) (restored at the end of the loop path)
        if (!savedPlanes) {
            return ((long long (*)(void*, void*, int))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, this, alphaGroupIndex);
        } else {
            if (!*(unsigned*)&object->worldBound.radius)
                return visitResult;  // src: GUESS (low)
            float* planeCoeff = &this->planes.cullingPlanes[0].normal.z;  // src: GUESS (low) (walks plane coefficients in groups of four)
            unsigned planeIndex = 0;  // src: GUESS (medium) (counts the six frustum planes)
            unsigned planeBit = 1;  // src: GUESS (medium) (bit for the current plane in activePlanes)
            do {
                unsigned curPlanes = this->planes.activePlanes;  // src: GUESS (medium) (current active-plane mask)
                if (curPlanes & planeBit) {
                    float dist = ((planeCoeff[-1] * object->worldBound.center.y) + (planeCoeff[-2] * object->worldBound.center.x))  // src: GUESS (low)
                                 + (object->worldBound.center.z * planeCoeff[0]) - planeCoeff[1];  // src: GUESS (medium) (signed distance of bound center to plane)
                    if (dist <= -object->worldBound.radius)
                        break;
                    if (dist >= object->worldBound.radius && *(char*)&this->enablePlaneOptimization) {
                        visitResult = curPlanes & ~planeBit;
                        this->planes.activePlanes = visitResult;
                    }
                }
                ++planeIndex;
                planeBit = (planeBit << 1) | (planeBit >> 31);
                planeCoeff += 4;
            } while (planeIndex < 6);
            if (planeIndex == 6) {
                visitResult = ((long long (*)(void*, void*, int))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, this, -1);
                if (*(char*)&this->updateAccumulateFlag) {
                    object->flags |= 0x4000000u;
                    this->planes.activePlanes = savedPlanes;
                    return visitResult;  // src: GUESS (low)
                }
            } else if (*(char*)&this->updateAccumulateFlag) {
                object->flags &= ~0x4000000u;
            }
            this->planes.activePlanes = savedPlanes;
        }
    } else if ((flags & 0x100000) == 0) {
        return ((long long (*)(void*, void*, int))(*(const NiAVObject_vtbl**)(object))->OnVisible)(object, this, alphaGroupIndex);
    }
    return visitResult;  // src: GUESS (low)
}

// sub_140f04c80  name: NiCullingProcess::~NiCullingProcess  // src: COMMONLIB (vtable slot 0x15: virtual ~NiCullingProcess())
NiCullingProcess* NiCullingProcess::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140f04c80);
    (*(void**)this) = NiCullingProcess_vftable;
    if ((freeMemory & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x128);
    return this;  // src: GUESS (low)
}

// sub_140f049c0  name: NiCullingProcess::DoCulling  // src: FO4_PDB (?DoCulling@NiCullingProcess@@IEAAXPEAVNiAVObject@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 2.5 above the next one)
// sub_140f049c0: 6-slot threshold test loop over a1 bitmask, then vfunc+0x1A0 dispatch and flag-bit update
__int64 NiCullingProcess::DoCulling(NiNode* a2p /* src: GUESS (medium) */, unsigned int arg3 /* src: GUESS (low) */) {
    SKD_FN(140f049c0);
    NiCullingProcess* selfBytes = this;  // src: GUESS (medium)
    NiNode* geomBytes = a2p;  // src: GUESS (low)
    s64 dispatchResult;  // src: GUESS (medium) [retyped dispatchResult -> s64: GUESS (confidence: low), read off the code]
    if ((*(unsigned int*)&geomBytes->worldBound.radius)) {
        unsigned int planeIndex = 0;  // src: GUESS (high)
        unsigned int planeBit = 1;  // src: GUESS (high)
        int savedActivePlanes = this->planes.activePlanes;  // src: GUESS (medium)
        float* planeCoeff = &selfBytes->planes.cullingPlanes[0].normal.z;  // src: GUESS (medium)
        do {
            int activePlanes = this->planes.activePlanes;  // src: GUESS (medium)
            if (activePlanes & planeBit) {
                float planeDist = ((planeCoeff[-1] * geomBytes->worldBound.center.y) + (planeCoeff[-2] * geomBytes->worldBound.center.x))  // src: GUESS (low)
                                  + (geomBytes->worldBound.center.z * planeCoeff[0]) - planeCoeff[1];  // src: GUESS (medium)
                if (planeDist <= -geomBytes->worldBound.radius)
                    break;
                if (planeDist >= geomBytes->worldBound.radius && *(char*)&this->enablePlaneOptimization) {
                    dispatchResult = activePlanes & ~planeBit;
                    this->planes.activePlanes = (int)dispatchResult;
                }
            }
            ++planeIndex;
            planeBit = (planeBit << 1) | (planeBit >> 31);
            planeCoeff += 4;
        } while (planeIndex < 6);
        if (planeIndex == 6) {
            // vfunc+0x1A0 takes a different signature than NiNode_vtbl slot 0x34, so it stays a raw cast
            dispatchResult = ((__int64 (*)(void*, void*, unsigned int, unsigned int))(*(const NiNode_vtbl**)geomBytes)->OnVisible)(geomBytes, selfBytes, arg3, planeBit);
            if (*(char*)&this->updateAccumulateFlag)
                geomBytes->flags |= 0x4000000u;
        } else if (*(char*)&this->updateAccumulateFlag) {
            geomBytes->flags &= ~0x4000000u;
        }
        this->planes.activePlanes = savedActivePlanes;
    }
    return dispatchResult;  // src: GUESS (low)
}

// sub_141555fc0  name: NiCullingProcess::Process2  // src: COMMONLIB (vtable slot 0x17)
void NiCullingProcess::Process2_141555fc0(unsigned long long b) {
    SKD_FN(141555fc0);
    *(unsigned long long*)&this->camera = b;
}
