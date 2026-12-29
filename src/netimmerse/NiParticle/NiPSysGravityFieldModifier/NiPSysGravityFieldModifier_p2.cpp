// NiPSysGravityFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysGravityFieldModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysGravityFieldModifier.cpp.
#include "types/NiPSysGravityFieldModifier.h"
#include <intrin.h>
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiCloningProcess;
struct NiPSysFieldModifier;
struct NiPoint3;
extern "C" unsigned long long NiPSysFieldModifier_CopyMembers(NiPSysFieldModifier* self, NiPSysFieldModifier* dst, NiCloningProcess* a3);  // 140fc0dc0
extern "C" long long NiPSysGravityFieldModifier_SetDirection(NiPSysGravityFieldModifier* self, long long kDirection);  // 140fb0f80
extern "C" void NiPoint3_Unitize(NiPoint3* p);  // 1402b6540
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_141b5c730;
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x42; }
    ~TagScope() { *p = old; }
};
}

// sub_140fb04c0  name: NiPSysGravityFieldModifier::CopyMembers  // src: FO4_PDB (NiPSysGravityFieldModifier::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
// sub_140fb04c0: calls sub_140fc0dc0(this, a2, a3), then tail-calls sub_140fb0f80(a2, this + 0x50).
long long NiPSysGravityFieldModifier::CopyMembers(NiPSysGravityFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fb04c0);
    // base-class serializer runs first, then the member at +0x50 is streamed
    NiPSysFieldModifier_CopyMembers(this, pkDest, (NiCloningProcess*)kCloning);
    return NiPSysGravityFieldModifier_SetDirection(pkDest, reinterpret_cast<long long>(&this->direction.x));
}

// sub_140fb0f80  name: NiPSysGravityFieldModifier::SetDirection  // src: FO4_PDB (NiPSysGravityFieldModifier::SetDirection, name bridge: our GUESS name, sim 0.97, call graph consistent)
// sub_140fb0f80: copy vec3 to +0x50 and +0x5c, normalize via sub_1402b6540, conditionally negate against constants.
void NiPSysGravityFieldModifier::SetDirection(unsigned int* kDirection /* name src: FO4_PDB */) {
    SKD_FN(140fb0f80);
    // Raw bit copies of the source vec3 into two float triples (unk50 and unk5C).
    *(unsigned int*)&this->direction.x = kDirection[0];
    *(unsigned int*)&this->direction.y = kDirection[1];
    *(unsigned int*)&this->direction.z = kDirection[2];
    *(unsigned int*)&this->unitDirection.x = kDirection[0];
    *(unsigned int*)&this->unitDirection.y = kDirection[1];
    *(unsigned int*)&this->unitDirection.z = kDirection[2];
    NiPoint3_Unitize((NiPoint3*)&this->unitDirection);
    float* dir = &this->unitDirection.x;  // src: GUESS (medium) normalized direction triple
    if (NiPoint3_ZERO == dir[0] && g_HighProcessData_ctor_float == dir[1] && g_HighProcessData_ctor_float_2 == dir[2]) {
        // Flip the sign bit of each component.
        __m128 m = _mm_load_ss(&kMask_AllS_copy3);
        _mm_store_ss(&dir[0], _mm_xor_ps(_mm_load_ss(&NiPoint3_UNIT_Y), m));
        _mm_store_ss(&dir[1], _mm_xor_ps(_mm_load_ss(&g_BSCubeMapCamera_SetFace_float_4), m));
        _mm_store_ss(&dir[2], _mm_xor_ps(_mm_load_ss(&g_BSCubeMapCamera_SetFace_float_5), m));
    }
}

// sub_140fb0ea0  name: NiPSysGravityFieldModifier::Create  // src: GUESS (confidence: medium) (allocates 0x68 bytes, matching the class size, then calls sub_140fb0b70)
// sub_140fb0ea0: sets TLS tag 0x42, ensures MM once-init, allocates 0x68 bytes, calls sub_140fb0b70 on success, restores tag.
// static
NiPSysGravityFieldModifier* NiPSysGravityFieldModifier::Create() {
    SKD_FN(140fb0ea0);
    char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (low)
    int* tlsTag = (int*)(*(char**)(tlsBlock + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsTag);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysGravityFieldModifier* mem = (NiPSysGravityFieldModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium)
    if (mem)
        return mem->Construct_140fb0b70();  // src: GUESS (low)
    return mem;  // src: GUESS (low)
}
