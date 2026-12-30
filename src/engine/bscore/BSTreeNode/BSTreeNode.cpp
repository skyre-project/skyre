// BSTreeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreeNode.h
#include "types/NiCloningProcess.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <xmmintrin.h>
#include "types/BSTreeNode.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/BSStream.h"
#include "types/BSLeafAnimNode.h"
#include "types/BSCullingProcess.h"
#include "types/NiSwitchNode.h"
#include "types/NiNode.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1401eeb10.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BSMultiBoundNode.h"
#include "types/Struct_140f09490_unk10_el.h"

namespace {
// Struct_140440330_particles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140440330_particles_el {
    unsigned char _pad_0[0x30];
    unsigned char matrixIndex[0x4];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140440330_matrixTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140440330_matrixTable_el {
    unsigned char rotation[0x24];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414e9670_e: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 9 accesses, class not known)
struct Struct_1414e9670_e {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140440330_DAT_1420b0a80: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140440330_DAT_1420b0a80 {
    unsigned char _pad_0[0x10];
    float directionX;                        // 10  src: GUESS (medium)
    float directionY;                        // 14  src: GUESS (medium)
    float directionZ;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140440330_DAT_1420b0a80) == 0x1C, "Struct_140440330_DAT_1420b0a80 layout");
}

namespace {
// Struct_1414e9670_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e9670_entry {
    unsigned long long unk00;           // 00
    unsigned long long clone;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e9670_entry) == 0x18, "Struct_1414e9670_entry layout");
}
extern "C" float* NiQuaternion_ctor_f8a60(float* self, float s, float* a3);  // 140ef8a60
extern "C" void NiQuaternion_Slerp(__m128* self, float a2, float* qFrom, float* qTo);  // 140ef8b30
extern "C" float GetWindNoise(float x, int mode);  // 14043fdb0
extern "C" char DAT_1420b0a80[];
extern "C" float DAT_1431e7728;
extern "C" float DAT_1431e772c;
extern "C" float DAT_1431e7730;
extern "C" float DAT_14331cef0[];
namespace {
inline float Max(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }
inline float Min(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
struct Vec4 {
    float f[4];
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, unsigned long long p2);  // 1414e7f80
extern "C" void sub_1414e8810();
extern "C" void BSTArray_BSTreeBone_Assign(void* src, void* dst);  // 1414e9930
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void BSLeafAnimNode_LoadBinary(char*, char*);  // 1414e8820
extern "C" void* BSLeafAnimNode_LinkObject(char* self, void* stream);  // 1414e8830
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* stream);  // 140ee5390
extern "C" void BSLeafAnimNode_SaveBinary(char*, char*);  // 1414e8860
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* hdr, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char DAT_141b2fbb8[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vftable
namespace {
struct Functor {
    void* vt;  // src: GUESS (medium)
    void* arr;  // src: GUESS (medium)
    Functor(void* a /* src: GUESS (medium) */) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void BSLeafAnimNode_dtor(void** a) throw(...);  // 1414e89b0
typedef void (*fn1_t)(void*);
extern "C" char DAT_1420d67f8;
extern "C" float DAT_1433d3cf0;
extern "C" float DAT_1420d67e0;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
struct MemoryManager;
struct NiRefObject;
namespace {
// Struct_1414e9450_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e9450_target {
    unsigned char _pad_0[0x124];
    unsigned short childCount;  // 124  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e9450_target) == 0x126, "Struct_1414e9450_target layout");
}
namespace {
// Struct_1414e9450_nodeArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e9450_nodeArray {
    void* firstChild;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e9450_nodeArray) == 0x8, "Struct_1414e9450_nodeArray layout");
}
namespace {
// Struct_1414e9450_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e9450_resolved {
    unsigned char _pad_0[0x118];
    void* nodeArray;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x4];
    unsigned short childCount;  // 124  src: GUESS (medium)
    unsigned char _pad_126[0x2];
};
static_assert(sizeof(Struct_1414e9450_resolved) == 0x128, "Struct_1414e9450_resolved layout");
}
extern "C" unsigned int FindFirstCollisionNode(NiRefObject* a, void* b);  // 1414e9c00
extern "C" int DoFindBones_call(BSTreeNode* a, void* arr);  // 1414e9ae0

// sub_140440330  name: UpdateBranchAnimations_Impl  // src: LE_MAP (?UpdateBranchAnimations_Impl@@YAXPAVBSTreeNode@@ABUOBJ_TREE@@PBUBoneData@@PBVNiMatrix3@@M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140440330: per-particle orientation update. For each particle i in [a1.+0x174, min(a1.+0x1b0,
// start+count)): builds a quaternion from two sub_140ef8a60 axis rotations (angle scaled by a
// sine-table wobble through sub_14043fdb0), converts it to a 3x3 rotation matrix and multiplies it
// with the particle's own 3x3 matrix (9 floats at a3+0x34*i), storing the product (9 floats)
// at obj+0x48 of the particle object *(a1.+0x1a0)[i].
// a2 floats: [3],[4] clamp range, [5],[8] angle scales, [6],[7] selected by the sign of the facing dot.
// Returns count or the bits of the last stored matrix element (rax at retail's exit).
long long BSTreeNode::UpdateParticleOrientations(float* params /* src: GUESS (medium) */, char* particles /* src: GUESS (medium) */, char* matrixTable /* src: GUESS (medium) */, float timeScale /* src: GUESS (medium) */) {
    SKD_FN(140440330);
    unsigned count = this->numBranchesToAnimate;
    unsigned limit = this->branchBones.size;  // src: GUESS (medium)
    long long result = count;
    if (limit == count) {
        float k = (0.14999998f - this->currentShaderLODLevel) * 10.000004f;
        k = Max(Min(k, 1.0f), 0.0f);
        float f = (float)(long long)count * k;
        result = f;
    }
    if ((unsigned)result == 0)
        return result;

    unsigned start = this->branchAnimationRangeStart;  // src: GUESS (medium)
    unsigned end = start + (unsigned)result;  // src: GUESS (medium)
    if (limit < end)
        end = limit;
    float Ca = g_BSTreeManager_UpdateTreeAnimations_float, Cb = g_BSTreeManager_UpdateTreeAnimations_float_2, Cc = g_BSTreeManager_UpdateTreeAnimations_float_3;
    float rotatedDirX = ((Ca * this->world.rotate.entry[0][1]) + (Cb * this->world.rotate.entry[1][1])) + (Cc * this->world.rotate.entry[2][1]);
    float rotatedDirY = ((Cb * this->world.rotate.entry[1][0]) + (Ca * this->world.rotate.entry[0][0])) + (Cc * this->world.rotate.entry[2][0]);
    float startFloat = (float)(long long)start;
    float indexFloat = startFloat;
    float negRotatedDirX = -rotatedDirX;
    if (start < end) {
        u64 matrixOffset = 8ull * start;
        float* particleSlot = (float*)&((Struct_140440330_particles_el*)particles)[start].matrixIndex[0];
        unsigned remaining = end - start;
        const float K0 = ((Struct_140440330_DAT_1420b0a80*)bTreesReceiveShadows_Display)->directionX;
        const float K1 = ((Struct_140440330_DAT_1420b0a80*)bTreesReceiveShadows_Display)->directionY;
        const float K2 = ((Struct_140440330_DAT_1420b0a80*)bTreesReceiveShadows_Display)->directionZ;
        do {
            unsigned idx = *(unsigned*)particleSlot;
            float* M = (float*)&((Struct_140440330_matrixTable_el*)matrixTable)[idx];
            float coeffRow[4], axis[4];
            coeffRow[0] = ((K0 * M[0]) + (K1 * M[1])) + (K2 * M[2]);
            coeffRow[1] = ((K1 * M[4]) + (K0 * M[3])) + (K2 * M[5]);
            coeffRow[2] = ((K1 * M[7]) + (K0 * M[6])) + (K2 * M[8]);
            float px = particleSlot[-3];
            float py = particleSlot[-2];
            float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((px * px) + (py * py))));
            float nx, ny;
            if (len > 0.000001f) {
                float inv = 1.0f / len;
                nx = px * inv;
                ny = py * inv;
            } else {
                nx = 0.0f;
                ny = 0.0f;
            }
            axis[0] = (negRotatedDirX * M[0]) + (rotatedDirY * M[1]);
            axis[1] = (rotatedDirY * M[4]) + (negRotatedDirX * M[3]);
            axis[2] = (rotatedDirY * M[7]) + (negRotatedDirX * M[6]);
            float d = (rotatedDirY * nx) + (rotatedDirX * ny);
            float t;
            if (!(params[4] < params[3]) && !(params[4] > params[3])) {
                t = params[4];
            } else {
                t = ((0.5f - (d * 0.5f)) - params[4]) / (params[3] - params[4]);
                t = Max(t, 0.0f);
                t = Min(t, 1.0f);
                t = Max(t, params[3]);
                t = Min(t, params[4]);
            }
            float sel = (d > 0.0f) ? params[6] : params[7];
            float scaleMax = params[5];
            int ti = (int)(startFloat * 81.487328f) & 0x1ff;
            float phase = (g_UpdateBranchAnimations_Impl_data[ti] + this->runningTime) * timeScale;
            float noiseA = GetWindNoise(phase * sel, 2);
            float noiseB = GetWindNoise(phase * params[8], 2);
            Vec4 outA, outB;
            NiQuaternion_ctor_f8a60(outA.f, noiseA * t, axis);
            NiQuaternion_ctor_f8a60(outB.f, noiseB * scaleMax, coeffRow);
            __m128 quat;
            NiQuaternion_Slerp(&quat, _mm_cvtss_f32(_mm_andnot_ps(_mm_set_ss(-0.0f), _mm_set_ss(d))), outB.f, outA.f);
            float quatFirst = ((float*)&quat)[0], q1 = ((float*)&quat)[1], q2 = ((float*)&quat)[2], q3 = ((float*)&quat)[3];
            float a = q1 * 2.0f, b = q3 * 2.0f, c = q2 * 2.0f;
            float A11 = q1 * a, A01 = quatFirst * a, A33 = q3 * b, A13 = q1 * b, A22 = q2 * c;
            float A23 = q2 * b, A02 = quatFirst * c, A12 = q1 * c, A03 = quatFirst * b;
            float ra = 1.0f - (A33 + A22);
            float rb = 1.0f - (A33 + A11);
            float rc = 1.0f - (A22 + A11);
            float p = A13 + A02, q = A13 - A02, s = A12 - A03, u = A12 + A03, v = A23 + A01, w = A23 - A01;
            float N0 = particleSlot[-12], N1 = particleSlot[-11], N2 = particleSlot[-10], N3 = particleSlot[-9], N4 = particleSlot[-8];
            float N5 = particleSlot[-7], N6 = particleSlot[-6], N7 = particleSlot[-5], N8 = particleSlot[-4];
            float* out = (float*)(*(char**)((char*)(*(void**)&this->branchBones) + matrixOffset) + 0x48);
            float M8 = ((N5 * v) + (N2 * q)) + (N8 * rc);
            out[0] = ((N0 * ra) + (N3 * s)) + (N6 * p);
            out[1] = ((N4 * s) + (N1 * ra)) + (N7 * p);
            out[2] = ((N5 * s) + (N2 * ra)) + (N8 * p);
            out[3] = ((N0 * u) + (N3 * rb)) + (N6 * w);
            out[4] = ((N4 * rb) + (N1 * u)) + (N7 * w);
            out[5] = ((N5 * rb) + (N2 * u)) + (N8 * w);
            out[6] = ((N0 * q) + (N3 * v)) + (N6 * rc);
            out[7] = ((N4 * v) + (N1 * q)) + (N7 * rc);
            out[8] = M8;
            result = *(unsigned*)&M8;
            particleSlot += 13;
            matrixOffset += 8;
            indexFloat = indexFloat + 1.0f;
            startFloat = indexFloat;
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_1414e8b50  name: BSTreeNode::CreateClone  // src: FO4_PDB (BSTreeNode::CreateClone, vttail_end sim 0.80)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lazy-init singleton alloc+construct, copy 3 fields from a1 into new object, return it.
NiObject* BSTreeNode::CreateClone(void* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(1414e8b50);
    unsigned long long cloneData = (unsigned long long)arCloneData;
    BSTreeNode* newNode;  // src: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSTreeNode* mem = (BSTreeNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1b8, 0, false);  // src: GUESS (high)
        if (mem)
            newNode = mem->Construct();  // placement-construct a node in the block; src: GUESS (low)
        else
            newNode = 0;
        ((void (*)(char*, char*, unsigned long long))&sub_1414e8810)((char*)this, (char*)newNode, cloneData);
        BSTArray_BSTreeBone_Assign(&this->trunkBones, &newNode->trunkBones);  // src: GUESS (low)
        BSTArray_BSTreeBone_Assign(&this->branchBones, &newNode->branchBones);  // src: GUESS (low)
        // copy the three trailing fields into the new node
        newNode->distanceBetweenLODTrees = this->distanceBetweenLODTrees;
        newNode->branchAnimationRangeStart = this->branchAnimationRangeStart;
        newNode->numBranchesToAnimate = this->numBranchesToAnimate;
        BSShaderProperty_SetFadeNodeRecurse(newNode, (unsigned long long)newNode);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return newNode;  // src: GUESS (low)
}

// sub_1414e8cb0  name: BSTreeNode::LoadBinary  // src: FO4_PDB (BSTreeNode::LoadBinary, vttail_end sim 0.84)
// sub_1414e8cb0: two counted-slot refresh passes on self driven by stream's stream object (+0x298)
void BSTreeNode::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1414e8cb0);
    BSLeafAnimNode_LoadBinary((char*)this, (char*)stream);
    NiBinaryStream* ioStr = stream->iStr;  // src: GUESS (medium)
    int bytesToRead = 4;  // src: GUESS (low)
    int count;  // src: GUESS (medium)
    *(int*)&ioStr->_absoluteCurrentPos += ((int (*)(char*, int*, int, int*, int))ioStr->_readFn)((char*)ioStr, &count, 4, &bytesToRead, 1);
    int i = 0;  // src: GUESS (high)
    unsigned slotCount = count;  // src: GUESS (medium)
    bool countIsZero = count == 0;  // src: GUESS (low)
    if (count > 0) {
        do {
            NiStream_ReadLinkID((char*)stream);
            slotCount = count;
            ++i;
        } while (i < count);
        countIsZero = count == 0;
    }
    if (countIsZero || (int)slotCount == (int)(this->trunkBones.size) || slotCount <= this->trunkBones.capacity || (this->trunkBones.capacity ? BSTArrayHeapAllocator_Reallocate((void**)&this->trunkBones, slotCount, this->trunkBones.size, 0, 0, 8) : BSTArrayHeapAllocator_Allocate((void**)&this->trunkBones, slotCount, this->trunkBones.capacity + 8))) {
        this->trunkBones.size = slotCount;
    }
    NiBinaryStream* ioStr2 = stream->iStr;  // src: GUESS (medium)
    bytesToRead = 4;
    *(int*)&ioStr2->_absoluteCurrentPos += ((int (*)(char*, int*, int, int*, int))ioStr2->_readFn)((char*)ioStr2, &count, 4, &bytesToRead, 1);
    int j = 0;  // src: GUESS (high)
    int count2 = count;  // src: GUESS (medium)
    if (count2 > 0) {
        do {
            NiStream_ReadLinkID((char*)stream);
            count2 = count;
            ++j;
        } while (j < count2);
    }
    int count3 = count2;  // src: GUESS (medium)
    if (!count2 || (int)(this->branchBones.size) == count2 || this->branchBones.capacity >= (unsigned)count2 || (this->branchBones.capacity ? BSTArrayHeapAllocator_Reallocate((void**)&this->branchBones, count2, this->branchBones.size, 0, 0, 8) : BSTArrayHeapAllocator_Allocate((void**)&this->branchBones, count2, 8))) {
        this->branchBones.size = count3;
    }
    count2 = count;
    this->numBranchesToAnimate = count2;
    return (void)((unsigned long long)(unsigned)count2);
}

// sub_1414e8e30  name: BSTreeNode::LinkObject  // src: FO4_PDB (BSTreeNode::LinkObject, vttail_end sim 1.00)
// sub_1414e8e30: BSTreeNode::LinkObject. Base LinkObject (sub_1414e8830), then resolves two pointer arrays
// (count at +0x198 / array at +0x188, and count +0x1b0 / array +0x1a0) through the stream's link-id->object lookup sub_140ee5390.
void* BSTreeNode::LinkObject(BSStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(1414e8e30);
    void* result /* src: GUESS (medium) */ = BSLeafAnimNode_LinkObject((char*)this, arStream);
    for (unsigned i /* src: GUESS (high) */ = 0; i < this->trunkBones.size;) {
        void** arr /* src: GUESS (medium) */ = (void**)(*(void**)&this->trunkBones);
        result = NiStream_GetObjectFromLinkID(arStream);
        arr[i++] = result;
    }
    if (this->branchBones.size) {
        u64 k /* src: GUESS (medium) */ = 0;
        do {
            void** arr /* src: GUESS (medium) */ = (void**)(*(void**)&this->branchBones);
            result = NiStream_GetObjectFromLinkID(arStream);
            arr[k] = result;
            k = (unsigned)(k + 1);
        } while ((unsigned)k < this->branchBones.size);
    }
    return result;
}

// sub_1414e8ed0  name: BSTreeNode::RegisterStreamables  // src: FO4_PDB (BSTreeNode::RegisterStreamables, exact hash of the masked bytes, unique on both sides)
bool BSTreeNode::RegisterStreamables_1414e8ed0(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(1414e8ed0);
    if (!this->BSLeafAnimNode::RegisterStreamables(arStream))
        return false;
    for (unsigned int childIdx = 0; childIdx < this->trunkBones.size; ++childIdx) {  // src: GUESS (low)
        NiObject* child = *(NiObject**)((char*)(*(void**)&this->trunkBones) + 8 * (size_t)childIdx);  // src: GUESS (medium) (slot 0x1A NiObject::RegisterStreamables is called on it)
        // vfunc at 0xD0 (slot 0x1A): NiObject::RegisterStreamables, the same slot this function implements.
        child->RegisterStreamables(arStream);
    }
    if (this->branchBones.size) {
        unsigned int rigidIdx = 0;  // src: GUESS (low)
        do {
            NiObject* rigidChild = *(NiObject**)((char*)(*(void**)&this->branchBones) + 8 * (size_t)rigidIdx);  // src: GUESS (medium)
            rigidChild->RegisterStreamables(arStream);
            rigidIdx = rigidIdx + 1;
        } while (rigidIdx < this->branchBones.size);
    }
    return true;
}

// sub_1414e8f80  name: BSTreeNode::SaveBinary  // src: FO4_PDB (BSTreeNode::SaveBinary, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.751), agrees with candidate rank 1)
void BSTreeNode::SaveBinary(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(1414e8f80);
    NiStream* stream = arStream;
    BSLeafAnimNode_SaveBinary((char*)this, (char*)stream);
    // stream+0x2A0 holds the buffer object used for the count/child writes
    NiBinaryStream* ioBuf = stream->oStr;  // src: GUESS (low)
    int count = this->trunkBones.size;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (medium)
    // first write: child count, then each child via the stream vtbl (slot 0x18)
    *(int*)&ioBuf->_absoluteCurrentPos += ((int (*)(void*, int*, int, int*, int))(ioBuf->_writeFn))(ioBuf, &count, 4, &size, 1);
    unsigned int idx = 0;  // src: GUESS (medium)
    for (idx = 0; idx < this->trunkBones.size; ++idx)
        arStream->SaveLinkID((NiObject*)(*(void**)((char*)(*(void**)&this->trunkBones) + 8 * (size_t)idx)));
    NiBinaryStream* ioBuf2 = stream->oStr;  // src: GUESS (low)
    count = this->branchBones.size;
    size = 4;
    int written = ((int (*)(void*, int*, int, int*, int))(ioBuf2->_writeFn))(ioBuf2, &count, 4, &size, 1);  // src: GUESS (low)
    *(int*)&ioBuf2->_absoluteCurrentPos += written;
    unsigned int childIdx = 0;  // src: GUESS (medium)
    if (this->branchBones.size) {
        do {
            arStream->SaveLinkID((NiObject*)(*(void**)((char*)(*(void**)&this->branchBones) + 8 * (size_t)childIdx)));
            childIdx = childIdx + 1;
        } while (childIdx < this->branchBones.size);
    }
}

// sub_1414e9100  name: BSTreeNode::BSTreeNode  // src: FO4_PDB (order: between 1414e8f80 and 1414e9650; position, no other candidate close, 2 direct neighbours paired; FO4 size 215, here 233)
// sub_1414e9100: BSTreeNode::BSTreeNode(this) -- run the base-class ctor (sub_1414e88f0), set the BSTreeNode vtable, zero
// +0x174/+0x180 and construct two BSTArray<ptr> members (each = {data/size block ctor sub_140ce0cb0 @+0, 16-byte header
// sub_140ce0970 @+0x10, then sub_140ce09f0(&hdr, &allocatorFunctor{vtbl, array}, 0, 8) to set capacity/alignment}) at
// a1+0x188 and a1+0x1a0.  Finally clears bit 1 of the flag byte at +0x109.
BSTreeNode* BSTreeNode::Construct() {
    SKD_FN(1414e9100);
    this->Construct_1414e88f0();
    (*(void**)this) = BSTreeNode_vftable;
    // zero the 8 bytes at +0x174 (unk174/unk178)
    *(unsigned long long*)&this->branchAnimationRangeStart = 0;
    this->switchNode = nullptr;
    {
        char* arr = (char*)&this->trunkBones;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(arr);
        BSTArrayBase_ctor(arr + 0x10);
        Functor f(arr);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(arr + 0x10, &f, 0, 8);
    }
    {
        char* arr = (char*)&this->branchBones;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor(arr);
        BSTArrayBase_ctor(arr + 0x10);
        Functor f(arr);  // src: GUESS (medium)
        BSTArrayBase_InitialReserve(arr + 0x10, &f, 0, 8);
    }
    // clear bit 1 of flags02 (+0x109)
    this->flags02 &= ~2;
    return this;
}

// sub_1414e9310  name: BSTreeNode::~BSTreeNode  // src: FO4_PDB (order: between 1414e8f80 and 1414e9650; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 153, here 179)
// sub_1414e9310: BSTreeNode-style teardown: reset vtable, release two member slots, tail-call base dtor.
void BSTreeNode::Destruct() {
    SKD_FN(1414e9310);
    (*(void**)this) = BSTreeNode_vftable;
    if (*(void**)&this->branchBones) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->branchBones);
        this->branchBones.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->branchBones.size);
    BSTArrayHeapAllocator_dtor(&this->branchBones);
    if (*(void**)&this->trunkBones) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->trunkBones);
        this->trunkBones.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->trunkBones.size);
    BSTArrayHeapAllocator_dtor(&this->trunkBones);
    BSLeafAnimNode_dtor((void**)this);
}

// sub_1414e93d0  name: BSTreeNode::OnVisible  // src: LE_MAP (by vtable slot, confidence: high: slot 0x34 of NiAVObject; 20 of 20 other functions with a known name in this slot have it)
// sub_1414e93d0: conditional state-flag update after sub_1414e89d0 ((BSLeafAnimNode*)(size 108))
void BSTreeNode::OnVisible(BSCullingProcess* context /* src: GUESS (low) */, unsigned long long cullFlags /* src: GUESS (low) */) {
    SKD_FN(1414e93d0);
    BSCullingProcess* stateSrc = context;  // src: GUESS (low) byte at +0x121 gates the update
    if (!stateSrc->isShadowPass || !bDisableHighTreeShadow_Display ||
        (this->worldBound.center.z - g_Main_DrawWorld_Init_float_7) <= fMaxHeightShadowCastingTrees_Display) {
        this->BSLeafAnimNode::OnVisible((NiCullingProcess*)context, cullFlags);
        NiSwitchNode* switchNode = this->switchNode;  // src: GUESS (medium) child switch node
        if (switchNode) {
            if (switchNode->index > 0) {
                *(char*)&this->fadeStateFlags &= (char)0xaf;
                *(char*)&this->fadeStateFlags |= 0x20;
                *(int*)&this->meshLODFadeAmount = 0;
            }
        }
    }
}

namespace {
// finds the clone recorded for `key` in the clone map; false when the key has no entry
bool FindClone_1414e9670(NiCloningProcess* arCloneData, const unsigned long long& key, unsigned long long& clone) {
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    Struct_1414e9670_entry* table = (Struct_1414e9670_entry*)arCloneData->cloneMap.entries;  // src: GUESS (medium)
    if (!table)
        return false;
    Struct_1414e9670_entry* entry = &table[hash & (arCloneData->cloneMap.capacity - 1)];  // src: GUESS (medium)
    if (!entry->next)
        return false;
    do {
        if (entry->unk00 == key) {
            clone = entry->clone;
            return true;
        }
        entry = (Struct_1414e9670_entry*)entry->next;
    } while (entry != (Struct_1414e9670_entry*)arCloneData->cloneMap.sentinel);
    return false;
}
}

// sub_1414e9670  name: BSTreeNode::ProcessClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1d of NiObject; 49 of 49 other sourced functions in this slot have the name)
// sub_1414e9670: clones/remaps BSTreeNode references through the pointer map in a2.
// body: MUDCRAB (unmapped/support/BSTreeNode_14e9670.cpp)
void BSTreeNode::ProcessClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(1414e9670);
    this->NiNode::ProcessClone((long long)arCloneData);

    unsigned long long clone;
    if (!FindClone_1414e9670(arCloneData, (unsigned long long)this, clone))
        return;
    BSTreeNode* target = (BSTreeNode*)clone;  // src: GUESS (medium)

    for (unsigned int i = 0; i < trunkBones.size; ++i) {
        unsigned long long key = ((unsigned long long*)trunkBones.data)[i];
        unsigned long long link;
        if (FindClone_1414e9670(arCloneData, key, link))
            ((unsigned long long*)target->trunkBones.data)[i] = link;
    }
    for (unsigned int i = 0; i < branchBones.size; ++i) {
        unsigned long long key = ((unsigned long long*)branchBones.data)[i];
        unsigned long long link;
        if (FindClone_1414e9670(arCloneData, key, link))
            ((unsigned long long*)target->branchBones.data)[i] = link;
    }

    unsigned long long primaryLink;
    if (FindClone_1414e9670(arCloneData, (unsigned long long)switchNode, primaryLink))
        target->switchNode = (NiSwitchNode*)primaryLink;
}

namespace {
// the heap allocator part of one child array; its destructor is BSTArrayHeapAllocator_dtor
struct ArrayAlloc_1414e9d20 {
    void* data;
    unsigned long long capacity;
    ~ArrayAlloc_1414e9d20() { BSTArrayHeapAllocator_dtor(this); }
};
// the element count part, destroyed by BSTArrayBase_dtor_e0ca0
struct ArraySize_1414e9d20 {
    unsigned int size;
    unsigned int unk04;
    ~ArraySize_1414e9d20() { BSTArrayBase_dtor_e0ca0(this); }
};
// gives the element block back when its scope ends
struct BlockRelease_1414e9d20 {
    ArrayAlloc_1414e9d20* alloc;
    ~BlockRelease_1414e9d20() { BSTArrayHeapAllocator_Deallocate((void**)alloc); }
};
// one child array
struct ArrayRelease_1414e9d20 {
    ArrayAlloc_1414e9d20 alloc;
    ArraySize_1414e9d20 count;
    ~ArrayRelease_1414e9d20() {
        if (alloc.data) {
            { BlockRelease_1414e9d20 release{&alloc}; }
            count.size = 0;
        }
    }
};
// scope guard: the base class is released when the scope ends, after the child arrays
struct Guard_1414e9d20 {
    void** node;
    explicit Guard_1414e9d20(void** n) : node(n) {}
    ~Guard_1414e9d20() throw(...) { BSLeafAnimNode_dtor(node); }
};
}

// sub_1414e9d20  name: BSTreeNode::~BSTreeNode  // src: FNV_XBOX_PDB (vtable slot 0x0 of BSTreeNode, by order between named slots)
// body: MUDCRAB (gamebryo/nimain/BSTreeNode_14e9d20.cpp)
BSTreeNode* BSTreeNode::DeletingDtor(unsigned int flag) noexcept {
    SKD_FN(1414e9d20);
    (*(void**)this) = BSTreeNode_vftable;
    {
        Guard_1414e9d20 base((void**)this);
        // branch array (0x1A0) first, then trunk array (0x188)
        ((ArrayRelease_1414e9d20*)&this->branchBones)->~ArrayRelease_1414e9d20();
        ((ArrayRelease_1414e9d20*)&this->trunkBones)->~ArrayRelease_1414e9d20();
    }
    if (flag & 1)
        operator_delete_sized(this, 0x1b8);
    return this;
}

// sub_1414e9090  name: BSTreeNode::CreateObject  // src: FO4_PDB (order: between 1414e8f80 and 1414e9650; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 80, here 95)
// sub_1414e9090: lazy-init MemoryManager singleton, allocate 0x1B8 bytes, post-process via sub_1414e9100 if non-null.
// static
BSTreeNode* BSTreeNode::CreateObject() {
    SKD_FN(1414e9090);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0x1B8 is sizeof(BSTreeNode); the allocation is typed as a node
        BSTreeNode* node = (BSTreeNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x1B8u, 0, false);  // src: GUESS (medium)
        if (node)
            return node->Construct();
        else
            return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_1414e9450  name: BSTreeNode::KillSkinnedTreeData  // src: LE_MAP (?KillSkinnedTreeData@BSTreeNode@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.7, gap 9.2)
void BSTreeNode::KillSkinnedTreeData() {
    SKD_FN(1414e9450);
    if (this->switchNode == 0) {
        if (this->children.size != 0) {
            Struct_1401eeb10* childSlot = (Struct_1401eeb10*)this->children.data;  // src: GUESS (medium) first entry of children array
            char* firstChild = (char*)childSlot->firstChild;  // src: GUESS (medium) child read from array slot
            Struct_1414e9450_resolved* resolved = (Struct_1414e9450_resolved*)(*(char* (**)(char*))(*(char**)firstChild + 0x18))(firstChild);  // src: GUESS (medium) vfunc 0x18 result
            if (resolved) {
                if (resolved->childCount != 0) {
                    Struct_1414e9450_nodeArray* nodeArray = (Struct_1414e9450_nodeArray*)resolved->nodeArray;  // src: GUESS (medium) array of nodes
                    Struct_1414e9450_target* target = (Struct_1414e9450_target*)nodeArray->firstChild;  // src: GUESS (medium) first node in array
                    *(char**)&this->switchNode = (char*)target;
                    if (target) {
                        if (target->childCount > 1) {
                            NiRefObject* firstHolder = 0;  // src: GUESS (medium) refcounted out-value
                            (*(void (**)(char*, unsigned, char**))(*(char**)target + 0x1c8))((char*)target, 0, (char**)&firstHolder);
                            unsigned count = this->switchNode->children.freeIdx;  // src: GUESS (medium) child count
                            for (unsigned idx = 1; idx < count; ++idx) {  // src: GUESS (medium) loop index
                                NiAVObject* child = 0;  // src: GUESS (medium) refcounted child
                                (*(NiSwitchNode_vtbl**)(this->switchNode))->DetachChildAt1(this->switchNode, idx, &child);
                                if (child) {
                                    (*(NiSwitchNode_vtbl**)(this->switchNode))->AttachChild(this->switchNode, child, true);
                                    if (firstHolder) {
                                        NiNode* heldObj = 0;  // src: GUESS (medium) object returned through out-param
                                        char* heldOut = (char*)&heldObj;  // src: GUESS (medium) out-param address
                                        FindFirstCollisionNode(firstHolder, &heldOut);
                                        NiNode* held = heldObj;  // src: GUESS (medium) result of the call above
                                        if (held) {
                                            held->DetachAllChildren();
                                            if (child) {
                                                NiNode* childParent = child->parent;  // src: GUESS (medium) parent of child
                                                if (childParent) {
                                                    childParent->AttachChild(held, true);
                                                }
                                            }
                                        }
                                        NiRefObject* holder = firstHolder;  // src: GUESS (medium) holder being released
                                        if (holder) {
                                            firstHolder = 0;
                                            if (_InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) == 1)
                                                holder->DeleteThis();
                                        }
                                    }
                                }
                                NiAVObject* childRef = child;  // src: GUESS (medium) child being released
                                if (childRef && _InterlockedExchangeAdd((volatile long*)&childRef->_refCount, -1) == 1)
                                    ((NiRefObject*)childRef)->DeleteThis();
                            }
                            NiRefObject* firstRef = firstHolder;  // src: GUESS (medium) final release
                            if (firstRef) {
                                if (_InterlockedExchangeAdd((volatile long*)&firstRef->_refCount, -1) == 1)
                                    firstRef->DeleteThis();
                            }
                        }
                    }
                }
            }
        }
        this->numBranchesToAnimate = 0;
        this->trunkBones.size = 0;
        this->branchBones.size = 0;
    }
}

// sub_1414e9650  name: BSTreeNode::GetMultiBoundNode  // src: FO4_PDB (BSTreeNode::GetMultiBoundNode, Diaphora partial match (Local affinity, ratio 0.803), agrees with candidate rank 1)
// sub_1414e9650: take *(a1+0x118); if it points to an object, tail-call its vfunc 0x30, else return 0.
BSMultiBoundNode* BSTreeNode::GetMultiBoundNode() {
    SKD_FN(1414e9650);
    NiNode* self = (NiNode*)this;
    NiAVObject* child = (NiAVObject*)*(void**)self->children.data;  // src: GUESS (medium)
    if (child)
        return child->AsMultiBoundNode();
    return nullptr;
}

// sub_1414e9890  name: BSTreeNode::FindBones  // src: FO4_PDB (order: between 1414e9670 and 1414e9f80; same size, bytes alike, no other candidate close; FO4 size 49, here 49)
// sub_1414e9890: packs {this+0x188, this+0x1a0} into a stack array and forwards it with a2 to sub_1414e9ae0.
int BSTreeNode::FindBones(BSTreeNode* context /* src: GUESS (low) */) {
    SKD_FN(1414e9890);
    void* slots[2];  // src: GUESS (medium)
    slots[0] = &this->trunkBones;
    slots[1] = &this->branchBones;
    return DoFindBones_call(context, slots);
}
