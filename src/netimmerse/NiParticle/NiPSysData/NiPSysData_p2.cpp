// NiPSysData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysData.cpp.
#include "types/NiQuaternion.h"
#include "types/NiCloningProcess.h"
#include "types/NiParticlesData.h"
#include <stddef.h>
#include "types/NiPSysData.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140faa990_pkDest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140faa990_pkDest {
    unsigned char _pad_0[0x89];
    char unk89;  // 89
};
static_assert(sizeof(Struct_140faa990_pkDest) == 0x8A, "Struct_140faa990_pkDest layout");
}

// Opaque_140faa990_positionsCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140faa990_positionsCopy;

// Opaque_140faa990_sizesCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140faa990_sizesCopy;

// Opaque_140faa990_radiiCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140faa990_radiiCopy;

// Opaque_140faa990_rotationAnglesCopy: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140faa990_rotationAnglesCopy;
extern "C" void NiCloningProcess_AddCloneMapping(void* a1, void* a2, void* a3);  // 140edc750
extern "C" void* crt_NiMalloc(unsigned long long size);  // 140eac790
extern "C" void crt_NiFree(char* str);  // 140eaca30
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" void* crt_memset(void* d, int v, unsigned long long n);  // 1415a97f8
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void NiParticleInfo_ctor(void* p);  // 140fc1330
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char unk_14369A810[];
extern "C" int dword_14369AC98;
namespace {
__forceinline void* mmAlloc(unsigned long long size) {
    if (dword_14369AC98 != 2)
        ((MemoryManager*)unk_14369A810)->OneTimeInit(&dword_14369AC98);
    return MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369A810, size, 0, 0);
}
#pragma pack(push, 4)
struct Z12 {
    unsigned long long a;
    int b;
    Z12() : a(0), b(0) {}
    static void* operator new[](size_t n) { return mmAlloc(n); }
};
#pragma pack(pop)
struct Obj32 {
    char d[0x20];
    Obj32() { NiParticleInfo_ctor(this); }
    static void* operator new[](size_t n) { return mmAlloc(n); }
};
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

// sub_140faa990  name: NiPSysData::CopyMembers  // src: FO4_PDB (NiPSysData::CopyMembers, name bridge: our GUESS name, sim 0.70, call graph consistent)
// sub_140faa990: NiPSysData clone-members. Copies the base data (sub_140edc750), then duplicates every
// per-particle array of src (count = u16 at maxNumVertices) into freshly allocated arrays hung on dst via setters.
long long NiPSysData::CopyMembers(NiPSysData* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140faa990);
    NiCloningProcess_AddCloneMapping(this, pkDest, kCloning);
    pkDest->maxNumVertices = this->maxNumVertices;
    pkDest->active = this->active;
    Opaque_140faa990_positionsCopy* positionsCopy = (Opaque_140faa990_positionsCopy*)crt_NiMalloc(0xcULL * this->maxNumVertices);  // this: GUESS (medium)
    *(void**)&pkDest->positions = positionsCopy;
    crt_memset(positionsCopy, 0, 0xcULL * this->maxNumVertices);
    if (this->color)
        *(void**)&pkDest->color = crt_NiMalloc(0x10ULL * this->maxNumVertices);
    void* speedsCopy = 0;  // this: GUESS (low)
    NiQuaternion* rotationsCopy = 0;  // this: GUESS (medium)
    if (this->rotations) {
        u64 count = this->maxNumVertices;  // this: GUESS (medium)
        u64 allocSize = count * 0x10;  // this: GUESS (medium)
        if (count != 0 && allocSize / count != 0x10)
            allocSize = ~0ULL;
        rotationsCopy = (NiQuaternion*)mmAlloc(allocSize);
        crt_memcpy(rotationsCopy, this->rotations, 0x10ULL * this->maxNumVertices);
    }
    pkDest->SetRotations(rotationsCopy);
    Opaque_140faa990_sizesCopy* sizesCopy = (Opaque_140faa990_sizesCopy*)crt_NiMalloc(4ULL * this->maxNumVertices);  // this: GUESS (medium)
    u64 copyBytes4 = 4ULL * this->maxNumVertices;  // this: GUESS (medium)
    crt_memcpy(sizesCopy, this->sizes, copyBytes4);
    pkDest->SetSizes((float*)sizesCopy);
    Opaque_140faa990_radiiCopy* radiiCopy = (Opaque_140faa990_radiiCopy*)crt_NiMalloc(4ULL * this->maxNumVertices);  // this: GUESS (medium)
    crt_memcpy(radiiCopy, this->radii, copyBytes4);
    pkDest->SetRadii(radiiCopy);
    pkDest->active = this->active;
    if (this->rotationAngles) {
        Opaque_140faa990_rotationAnglesCopy* rotationAnglesCopy = (Opaque_140faa990_rotationAnglesCopy*)crt_NiMalloc(4ULL * this->maxNumVertices);  // this: GUESS (medium)
        crt_memcpy(rotationAnglesCopy, this->rotationAngles, copyBytes4);
        pkDest->ReplaceSizes(rotationAnglesCopy);
    }
    if (this->rotationAxes) {
        u64 rotationAxesCount = this->maxNumVertices;  // this: GUESS (medium)
        Z12* rotationAxesCopy = new Z12[rotationAxesCount];  // this: GUESS (medium)
        crt_memcpy(rotationAxesCopy, this->rotationAxes, 0xcULL * this->maxNumVertices);
        pkDest->SetRotationAxes((NiPoint3*)rotationAxesCopy);
    }
    if (this->textureIndices) {
        void* textureIndicesCopy = crt_NiMalloc(this->maxNumVertices);  // this: GUESS (medium)
        crt_memcpy(textureIndicesCopy, this->textureIndices, this->maxNumVertices);
        pkDest->SetTextureIndices(textureIndicesCopy);
    }
    if (this->subtextureOffsets) {
        NiColorA* subtextureOffsetsCopy = (NiColorA*)crt_NiMalloc(0x10ULL * this->subTextureOffsetsCount);  // this: GUESS (medium); src: GUESS (confidence: medium) (read off the code: subtextureOffsetsCopy -> NiColorA)
        crt_memcpy(subtextureOffsetsCopy, this->subtextureOffsets, (unsigned int)(0x10 * this->subTextureOffsetsCount));
        pkDest->ReplaceSubTextureOffsets(subtextureOffsetsCopy, this->subTextureOffsetsCount);
    }
    pkDest->aspectRatio = this->aspectRatio;
    *(char*)&pkDest->velocityAlignStretchFlags = *(char*)&this->velocityAlignStretchFlags;
    ((Struct_140faa990_pkDest*)pkDest)->unk89 = ((Struct_140faa990_pkDest*)this)->unk89;
    pkDest->speedToAspectAspect2 = this->speedToAspectAspect2;
    pkDest->speedToAspectAspect1 = this->speedToAspectAspect1;
    pkDest->speedToAspectSpeed2 = this->speedToAspectSpeed2;
    Obj32* particleInfoCopy = 0;  // this: GUESS (medium)
    if (this->particleInfo) {
        u64 particleCount = this->maxNumVertices;  // this: GUESS (medium)
        particleInfoCopy = new Obj32[particleCount];
        crt_memcpy(particleInfoCopy, this->particleInfo, 0x20ULL * this->maxNumVertices);
    }
    void* oldParticleInfo = pkDest->particleInfo;  // this: GUESS (medium)
    if (dword_14369AC98 != 2)
        ((MemoryManager*)unk_14369A810)->OneTimeInit(&dword_14369AC98);
    ((MemoryManager*)unk_14369A810)->Deallocate(oldParticleInfo, 0);
    *(void**)&pkDest->particleInfo = particleInfoCopy;
    if (this->rotationSpeeds) {
        speedsCopy = crt_NiMalloc(4ULL * this->maxNumVertices);
        crt_memcpy(speedsCopy, this->rotationSpeeds, 4ULL * this->maxNumVertices);
    }
    crt_NiFree((char*)pkDest->rotationSpeeds);
    pkDest->rotationSpeeds = speedsCopy;
    pkDest->addedParticleCount = this->addedParticleCount;
    pkDest->addedParticleBaseIndex = this->addedParticleBaseIndex;
    int savedBoundTail = *(int*)&this->bound.radius;  // this: GUESS (low)
    pkDest->bound.center.x = this->bound.center.x;
    pkDest->bound.center.y = this->bound.center.y;
    long long ret = *(unsigned int*)&this->bound.center.z;  // this: GUESS (low)
    *(int*)&pkDest->bound.center.z = ret;
    *(int*)&pkDest->bound.radius = savedBoundTail;
    return ret;  // this: GUESS (low)
}

// sub_140fab300  name: NiPSysData::Replace  // src: FO4_PDB (?Replace@NiPSysData@@QEAAXPEAVNiParticleInfo@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 11.8)
void NiPSysData::Replace(NiParticleInfo* newInfo /* src: GUESS (medium) */) {
    SKD_FN(140fab300);
    try {
        // Old particle info is released through the memory manager after the swap-in is prepared.
        NiParticleInfo* oldInfo = this->particleInfo;  // src: GUESS (high)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldInfo, false);
        this->particleInfo = newInfo;
    } catch (...) {
        throw;
    }
}

// sub_140fab380  name: NiPSysData::ReplaceRotationSpeeds  // src: FO4_PDB (NiPSysData::ReplaceRotationSpeeds, Diaphora partial match (Local affinity, ratio 0.752), agrees with candidate rank 1)
void NiPSysData::ReplaceRotationSpeeds(void* pfRotationSpeeds /* name src: FO4_PDB */) {
    SKD_FN(140fab380);
    crt_NiFree((char*)this->rotationSpeeds);
    this->rotationSpeeds = pfRotationSpeeds;
}
