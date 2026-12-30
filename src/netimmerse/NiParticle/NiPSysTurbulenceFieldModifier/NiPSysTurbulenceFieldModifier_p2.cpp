// NiPSysTurbulenceFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysTurbulenceFieldModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysTurbulenceFieldModifier.cpp.
#include "types/NiPSysFieldModifier.h"
#include "types/NiPSysTurbulenceFieldModifier.h"
#include <stdint.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" float DAT_1417ed698;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1417f6ba8;
namespace {
// Struct_140fbba40_particleData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fbba40_particleData {
    unsigned char _pad_0[0x7C];
    unsigned short active;  // 7C  src: GUESS (low) (field of NiPSysData)
    unsigned char _pad_7E[0x12];
    void* particleInfo;  // 90  src: GUESS (low) (field of NiPSysData)
};
static_assert(sizeof(Struct_140fbba40_particleData) == 0x98, "Struct_140fbba40_particleData layout");
}
extern "C" __declspec(dllimport) int rand(void);
extern "C" float DAT_141a5f438;
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
namespace {
// Struct_140fbbdf0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fbbdf0_obj {
    unsigned char _pad_0[0x58];
    unsigned int lastUpdateTime;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140fbbdf0_obj) == 0x5C, "Struct_140fbbdf0_obj layout");
}
extern "C" char DAT_141a671d0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    char* base;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope() {
        unsigned long long idx = (unsigned long long)(unsigned)g_tls_index;  // src: GUESS (medium)
        base = *(char**)((char*)__readgsqword(0x58) + idx * 8);
        old = *(unsigned*)(base + 0x768);
        *(unsigned*)(base + 0x768) = 0x42;  // tag value set for the duration of the allocation
    }
    ~TagScope() {
        *(unsigned*)(base + 0x768) = old;
    }
};
}

// sub_140fbb0a0  name: NiPSysTurbulenceFieldModifier::CopyMembers  // src: FO4_PDB (NiPSysTurbulenceFieldModifier::CopyMembers, obj order: same position between paired neighbours, sim 0.89)
// sub_140fbb0a0: calls sub_140fc0dc0, copies float a1+0x50 to a2+0x50, stores 1.0f/v (or 10000.0f if v < 0.0001f) at a2+0x54
long long NiPSysTurbulenceFieldModifier::CopyMembers(NiPSysTurbulenceFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fbb0a0);
    long long baseResult = this->NiPSysFieldModifier::CopyFields((char*)pkDest, (void*)kCloning);  // src: GUESS (medium)
    float freq = this->frequency;  // src: GUESS (medium)
    pkDest->frequency = freq;
    // Inverse update time; clamped to 10000 for near-zero frequencies
    if (freq >= kFloat_0p0001)
        pkDest->frequencyUpdateTime = kFloat_1_copy10 / freq;
    else
        pkDest->frequencyUpdateTime = kFloat_10000;
    return baseResult;  // src: GUESS (low)
}

// sub_140fbba40  name: NiPSysTurbulenceFieldModifier::UpateNoAttenuationNoDistance  // src: LE_MAP (?UpateNoAttenuationNoDistance@NiPSysTurbulenceFieldModifier@@IAEXMPAVNiPSysData@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fbba40: particle array random jitter modifier
void NiPSysTurbulenceFieldModifier::UpateNoAttenuationNoDistance(void* unusedArg /* src: GUESS (high) */, void* particleData__p) {
    SKD_FN(140fbba40);
    Struct_140fbba40_particleData* particleData /* src: GUESS (low) */ = (Struct_140fbba40_particleData*)particleData__p;
    (void)unusedArg;
    // particleData+0x7C holds the particle count; +0x90 holds the particle array base
    for (uint16_t i /* src: GUESS (medium) */ = 0; i < particleData->active;) {
        char* base /* src: GUESS (medium) */ = (char*)particleData->particleInfo;
        float rx /* src: GUESS (medium) */ = (float)rand() * kFloat_6p103702em5 - kFloat_1_copy10;
        float ry /* src: GUESS (medium) */ = (float)rand() * kFloat_6p103702em5 - kFloat_1_copy10;
        int rand3 /* src: GUESS (medium) */ = rand();
        float scale /* src: GUESS (medium) */ = this->magnitude;
        float rz /* src: GUESS (medium) */ = (float)rand3 * kFloat_6p103702em5 - kFloat_1_copy10;
        float* particle /* src: GUESS (medium) */ = (float*)(base + ((size_t)i++ << 5));
        float nx /* src: GUESS (medium) */ = scale * rx + particle[0];
        float ny /* src: GUESS (medium) */ = scale * ry + particle[1];
        particle[0] = nx;
        particle[1] = ny;
        particle[2] = rz * scale + particle[2];
    }
}

// sub_140fbbdf0  name: NiPSysTurbulenceFieldModifier::Create  // src: GUESS (confidence: medium) (allocates 0x60-byte object, runs base ctor, sets vtable and default field values)
// sub_140fbbdf0: TLS-tagged allocation of a 0x60-byte NiPSysTurbulenceFieldModifier with default field init.
// static
NiPSysTurbulenceFieldModifier* NiPSysTurbulenceFieldModifier::Create() {
    SKD_FN(140fbbdf0);
    TagScope tag;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysTurbulenceFieldModifier* obj = (NiPSysTurbulenceFieldModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, false);  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fc12a0();  // src: GUESS (low)
        (*(void**)obj) = NiPSysTurbulenceFieldModifier_vftable;
        // frequency fields are written as raw bit patterns (0 and 10000.0f)
        *(unsigned*)&obj->frequency = 0;
        ((Struct_140fbbdf0_obj*)obj)->lastUpdateTime = 0xFF7FFFFF;
        obj->frequencyUpdateTime = 10000.0f;
    } else {
        obj = nullptr;
    }
    return obj;  // src: GUESS (low)
}
