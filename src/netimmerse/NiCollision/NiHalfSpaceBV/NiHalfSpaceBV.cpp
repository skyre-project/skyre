// NiHalfSpaceBV: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiHalfSpaceBV.h
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/NiHalfSpaceBV.h"
#include "types/NiBoundingVolume.h"
#include <windows.h>
extern "C" void NiBoundingVolume_LoadBinary();  // 140f25b30
extern "C" void NiPlane_LoadBinary(char* dst, NiStream* ctx);  // 140ef7640
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" void NiPlane_SaveBinary(char* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */);  // 140ef76a0
extern "C" void NiPoint3_SaveBinary(char* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */);  // 140edc070
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a51048[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPlane_ctor_f7430(void* p);  // 140ef7430
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a50e10[];
extern "C" float DAT_14331c458;
extern "C" int DAT_1420ced58;
extern "C" long long NiHalfSpaceBV_ctor(NiHalfSpaceBV* self, void* a, void* b);  // 140f3bb80

// sub_140f39d50  name: NiHalfSpaceBV::LoadBinary  // src: FO4_PDB (NiHalfSpaceBV::LoadBinary, vtable sim 1.00)
// sub_140f39d50: calls nullsub, initialises sub-object at +8, tail-calls sub_140edbfb0 on +0x18.
void NiHalfSpaceBV::LoadBinary_140f39d50(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f39d50);
    // sub_140f25b30 is a nullsub; kept for its call slot.
    NiBoundingVolume_LoadBinary();
    // Sub-object at +0x08 (sub_140ef7640 = NiStream_ReadUInt32Field per known names).
    NiPlane_LoadBinary((char*)&this->planeNormal, kStream);
    // Sub-object at +0x18 (sub_140edbfb0 = ReadNiPoint3 per known names); result is tail-returned.
    return ReadNiPoint3((char*)&this->centerX, kStream);
}

// sub_140f39d90  name: NiHalfSpaceBV::SaveBinary  // src: FO4_PDB (NiHalfSpaceBV::SaveBinary, vtable sim 1.00)
// sub_140f39d90: calls sub_140f25b40((NiBoundingVolume*)this, ctx), sub_140ef76a0(this+8,ctx), then tail-calls sub_140edc070(this+0x18,ctx)
void NiHalfSpaceBV::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f39d90);
    // base class routine (NiBoundingVolume::SaveBinary) runs first
    this->NiBoundingVolume::SaveBinary(kStream);
    // +0x8 sub-object (unk08 block), processed by NiBSPNode::SaveBinaryFields
    NiPlane_SaveBinary((char*)&this->planeNormal, kStream);
    // +0x18 sub-object (unk18 block), tail call to NiStream::ReadPoint3
    return NiPoint3_SaveBinary((char*)&this->centerX, kStream);
}

// sub_140f39e70  name: NiHalfSpaceBV::UpdateWorldData  // src: FO4_PDB (NiHalfSpaceBV::UpdateWorldData, vtable sim 0.77)
// Transforms a packed 3-float vector (vec[2..4]) by a 3x4 matrix and stores 4 floats into self.
void NiHalfSpaceBV::UpdateWorldData(float* kModelABV /* name src: FO4_PDB */, float* kWorld /* name src: FO4_PDB */) {
    SKD_FN(140f39e70);
    float vecMid = kModelABV[3];  // src: GUESS (low)
    float outX = (float)((float)(vecMid * kWorld[1]) + (float)(kModelABV[2] * kWorld[0])) + (float)(kModelABV[4] * kWorld[2]);  // src: GUESS (low)
    float outY = (float)((float)(kModelABV[2] * kWorld[3]) + (float)(vecMid * kWorld[4])) + (float)(kModelABV[4] * kWorld[5]);  // src: GUESS (low)
    float outZ = (float)((float)(kModelABV[2] * kWorld[6]) + (float)(vecMid * kWorld[7])) + (float)(kModelABV[4] * kWorld[8]);  // src: GUESS (low)
    float zScaled = outZ * kWorld[11];  // src: GUESS (low)
    float xyTerm = (float)(outY * kWorld[10]) + (float)(outX * kWorld[9]);  // src: GUESS (low)
    float extra = kWorld[12] * kModelABV[5];  // src: GUESS (low)
    this->planeNormal.z = outZ;
    this->planeNormal.x = outX;
    this->planeNormal.y = outY;
    this->planeConstant = (float)(xyTerm + zScaled) + extra;
}

// sub_140f39f50  name: NiHalfSpaceBV::Clone  // src: FO4_PDB (NiHalfSpaceBV::Clone, vtable sim 0.82)
// Lazy-init pool, allocate 0x28-byte NiHalfSpaceBV, init base, copy 3 dwords from input.
NiHalfSpaceBV* NiHalfSpaceBV::Clone_140f39f50() {
    SKD_FN(140f39f50);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiHalfSpaceBV* mem = (NiHalfSpaceBV*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) (MemoryManager::GetThreadScrapHeap, raw allocation from pool)
    NiHalfSpaceBV* obj = mem;  // src: GUESS (medium) (new object, same address as mem)
    if (mem) {
        *(void**)obj = NiHalfSpaceBV_vftable;
        NiPlane_ctor_f7430(&obj->planeNormal.x);  // src: GUESS (low)
        *(unsigned long long*)&obj->centerX = 0;
        obj->centerZ = 0;
        // copy the plane (this+0x08..0x17) into the new object
        obj->SetPlane(&this->planeNormal.x);  // src: GUESS (low)
        obj->centerX = this->centerX;
        obj->centerY = this->centerY;
        obj->centerZ = this->centerZ;
        return obj;  // src: GUESS (low)
    }
    return mem;  // src: GUESS (low)
}

// sub_140f3a000  name: NiHalfSpaceBV::operator==  // src: FO4_PDB (NiHalfSpaceBV::operator==, vtable sim 0.97)
// sub_140f3a000: returns true if vfunc[0x18](a2)==5 and floats at +8,+0xC,+0x10,+0x14 of a1 and a2 are equal.
bool NiHalfSpaceBV::operator==(NiHalfSpaceBV* kABV /* name src: FO4_PDB */) {
    SKD_FN(140f3a000);
    if (((int (*)(void*))(*(const NiHalfSpaceBV_vtbl**)(kABV))->Type)(kABV) != 5)
        return false;
    if (this->planeNormal.x != kABV->planeNormal.x)
        return false;
    if (this->planeNormal.y != kABV->planeNormal.y)
        return false;
    if (this->planeNormal.z != kABV->planeNormal.z)
        return false;
    if (this->planeConstant != kABV->planeConstant)
        return false;
    return true;
}

// sub_140f3a070  name: NiHalfSpaceBV::operator!=  // src: FO4_PDB (NiHalfSpaceBV::operator!=, vtable sim 1.00)
// sub_140f3a070: returns !(this->vtbl[0x48/8](this)) -- virtual bool-negate thunk.
bool NiHalfSpaceBV::operator!=(void* other) {
    SKD_FN(140f3a070);
    return (*(unsigned char (**)(void*, void*))((*(char**)this) + 0x48))(this, other) == 0;
}

// sub_140f3bcb0  name: NiHalfSpaceBV::`scalar deleting destructor'  // src: FO4_PDB (NiHalfSpaceBV::`scalar deleting destructor', vtable sim 0.73)
// NiBoundingVolume scalar deleting dtor: set vtable, free (size 0x28) if flags&1, return this.
NiHalfSpaceBV* NiHalfSpaceBV::DeletingDtor(unsigned int flags) {
    SKD_FN(140f3bcb0);
    *(void**)this = NiBoundingVolume_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140f3bce0  name: NiHalfSpaceBV::Create  // src: FO4_PDB (NiHalfSpaceBV::Create, vtable sim 0.76)
// sub_140f3bce0: lazy-init guard, allocate 0x28 bytes from MM singleton, call sub_140f3bb80 on success, else return 0.
long long NiHalfSpaceBV::Create_140f3bce0() {
    SKD_FN(140f3bce0);
    try {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        NiHalfSpaceBV* halfSpace = static_cast<NiHalfSpaceBV*>(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0u, false));  // src: GUESS (medium)
        if (halfSpace)
            return NiHalfSpaceBV_ctor(halfSpace, &NiPoint3_ZERO, &NiPoint3_UNIT_Y);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140f3a470  name: NiHalfSpaceBV::HalfSpaceTriTestIntersect  // src: FO4_PDB (order: between 140f3a070 and 140f3bce0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 349, here 342)
// static
bool NiHalfSpaceBV::HalfSpaceTriTestIntersect(float thresholdScale /* src: GUESS (low) */, NiHalfSpaceBV* plane /* src: GUESS (medium) */, float* origin /* src: GUESS (medium) */, float* vertexA /* src: GUESS (low) */, float* vertexB /* src: GUESS (low) */, float* vertexC /* src: GUESS (low) */, float* segmentEnd /* src: GUESS (low) */) {
    SKD_FN(140f3a470);
    // plane->unk08..unk14 hold the plane normal and offset (same offsets as the old a2[2..5])
    float normalY = plane->planeNormal.y;  // src: GUESS (low)
    float normalX = plane->planeNormal.x;  // src: GUESS (low)
    float normalZ = plane->planeNormal.z;  // src: GUESS (low)
    float planeD = plane->planeConstant;  // src: GUESS (low)
    float distA = ((normalY * vertexA[1] + normalX * vertexA[0]) + normalZ * vertexA[2]) - planeD;  // src: GUESS (low)
    bool inside = true;  // src: GUESS (low)
    if (distA < 0.0f) {
        float distB = ((normalY * vertexB[1] + normalX * vertexB[0]) + normalZ * vertexB[2]) - planeD;  // src: GUESS (low)
        if (distB < 0.0f) {
            float distC = ((normalY * vertexC[1] + normalX * vertexC[0]) + normalZ * vertexC[2]) - planeD;  // src: GUESS (low)
            if (distC < 0.0f) {
                float dirDot = ((segmentEnd[1] - origin[1]) * normalY + (segmentEnd[0] - origin[0]) * normalX) + (segmentEnd[2] - origin[2]) * normalZ;  // src: GUESS (low)
                // non-positive direction: segment cannot cross the box
                if (dirDot <= 0.0f)
                    return false;
                float threshold = -(dirDot * thresholdScale);  // src: GUESS (low)
                if (distA < threshold && distB < threshold && distC < threshold)
                    return false;
            }
        }
    }
    return inside;  // src: GUESS (low)
}

// sub_140f3b460  name: NiHalfSpaceBV::HalfSpaceHalfSpaceFindIntersect  // src: FO4_PDB (order: between 140f3ae20 and 140f3bce0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 938, here 828)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f3b460: moving plane-plane intersection calculation
// static
bool NiHalfSpaceBV::HalfSpaceHalfSpaceFindIntersect(float maxTime /* src: GUESS (medium) */, const float* planeA /* src: GUESS (medium) */, const float* startA /* src: GUESS (low) */, const float* planeB /* src: GUESS (medium) */, const float* startB /* src: GUESS (low) */, float* outTime /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */, bool wantNormals /* src: GUESS (medium) */, float* outNormalA /* src: GUESS (low) */, float* outNormalB /* src: GUESS (low) */) {
    SKD_FN(140f3b460);
    float offsetA = planeA[5];
    float offsetB = planeB[5];
    float dot = (planeA[2] * planeB[2] + planeA[3] * planeB[3]) + planeA[4] * planeB[4];

    if (dot > -0.99999899f) {
        *outTime = 0.0f;
        float invDenom = 1.0f / (1.0f - dot * dot);
        float coeffA = (offsetA - offsetB * dot) * invDenom;
        float coeffB = (offsetB - offsetA * dot) * invDenom;

        outPoint[0] = planeA[2];
        outPoint[1] = planeA[3];
        outPoint[2] = planeA[4];

        outPoint[0] *= coeffA;
        outPoint[1] *= coeffA;
        outPoint[2] *= coeffA;

        outPoint[0] += planeB[2] * coeffB;
        outPoint[1] += planeB[3] * coeffB;
        outPoint[2] += planeB[4] * coeffB;

        if (wantNormals) {
            outNormalA[0] = planeA[2];
            outNormalA[1] = planeA[3];
            outNormalA[2] = planeA[4];
            outNormalA[0] = -outNormalA[0];
            outNormalA[1] = -outNormalA[1];
            outNormalA[2] = -outNormalA[2];

            outNormalB[0] = planeB[2];
            outNormalB[1] = planeB[3];
            outNormalB[2] = planeB[4];
            outNormalB[0] = -outNormalB[0];
            outNormalB[1] = -outNormalB[1];
            outNormalB[2] = -outNormalB[2];
        }
        return true;
    }

    if (offsetA <= -offsetB) {
        *outTime = 0.0f;
        float diff = planeA[5] - planeB[5];
        outPoint[0] = planeA[2];
        outPoint[1] = planeA[3];
        outPoint[2] = planeA[4];
        outPoint[0] *= diff;
        outPoint[1] *= diff;
        outPoint[2] *= diff;
    } else {
        float relVel = ((startB[0] - startA[0]) * planeA[2] + (startB[1] - startA[1]) * planeA[3]) + (startB[2] - startA[2]) * planeA[4];
        if (relVel <= 0.0f || offsetA > relVel * maxTime - offsetB) {
            return false;
        }

        *outTime = (offsetB + offsetA) / relVel;

        outPoint[0] = startA[0];
        outPoint[1] = startA[1];
        outPoint[2] = startA[2];

        float t = *outTime;
        outPoint[0] *= t;
        outPoint[1] *= t;
        outPoint[2] *= t;

        float s = planeA[5];
        outPoint[0] += planeA[2] * s;
        outPoint[1] += planeA[3] * s;
        outPoint[2] += planeA[4] * s;
    }

    if (wantNormals) {
        *(uint32_t*)&outNormalB[0] = *(const uint32_t*)&planeA[2];
        *(uint32_t*)&outNormalB[1] = *(const uint32_t*)&planeA[3];
        *(uint32_t*)&outNormalB[2] = *(const uint32_t*)&planeA[4];

        *(uint32_t*)&outNormalA[0] = *(const uint32_t*)&planeB[2];
        *(uint32_t*)&outNormalA[1] = *(const uint32_t*)&planeB[3];
        *(uint32_t*)&outNormalA[2] = *(const uint32_t*)&planeB[4];
    }
    return true;
}
