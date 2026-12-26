// NiPSysAirFieldModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysAirFieldModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiPSysAirFieldModifier.cpp.
#include "types/NiPSysFieldModifier.h"
#include "types/NiPSysAirFieldModifier.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3;
extern "C" long long NiPSysAirFieldModifier_SetDirection(NiPSysAirFieldModifier* a2, char* p);  // 140fa5f20
extern "C" void NiPoint3_Unitize(NiPoint3*);  // 1402b6540
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140cde250
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x42; }  // marks the thread-local tag while allocating
    ~TagScope() { *slot = old; }
};
}

// sub_140fa4a70  name: NiPSysAirFieldModifier::CopyMembers  // src: FO4_PDB (NiPSysAirFieldModifier::CopyMembers, exact hash of the masked bytes, unique on both sides)
long long NiPSysAirFieldModifier::CopyMembers(NiPSysAirFieldModifier* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa4a70);
    // Base-class load runs first, then the 0x60 field is passed on.
    this->CopyFields((char*)pkDest, (void*)kCloning);
    return NiPSysAirFieldModifier_SetDirection(pkDest, (char*)&this->direction);
}

// sub_140fa5f20  name: NiPSysAirFieldModifier::SetDirection  // src: FO4_PDB (NiPSysAirFieldModifier::SetDirection, name bridge: our GUESS name, sim 0.97, call graph consistent)
// sub_140fa5f20: copy vec3 to this+0x60 and this+0x6c, call sub_1402b6540 on +0x6c, conditionally reset +0x6c to constants.
void NiPSysAirFieldModifier::SetDirection(float* kDirection /* name src: FO4_PDB */) {
    SKD_FN(140fa5f20);
    unsigned int* srcWords = (unsigned int*)kDirection;  // src: GUESS (medium)
    NiPSysAirFieldModifier* fieldWords = this;  // src: GUESS (medium)
    // unk60..unk68 are copied as raw 32-bit words
    *(unsigned int*)&fieldWords->direction.x = srcWords[0];
    *(unsigned int*)&fieldWords->direction.y = srcWords[1];
    *(unsigned int*)&fieldWords->direction.z = srcWords[2];
    // vec3 at unk6C, the same address as float index 0x1B
    float* vec = &this->unitDirection.x;  // src: GUESS (medium)
    unsigned int* vecWords = (unsigned int*)vec;  // src: GUESS (medium)
    vecWords[0] = srcWords[0];
    vecWords[1] = srcWords[1];
    vecWords[2] = srcWords[2];
    NiPoint3_Unitize((NiPoint3*)vec);
    // reset to defaults when the normalized vector equals the sentinel constants
    if (NiPoint3_ZERO == vec[0] && g_HighProcessData_ctor_float == vec[1] && g_HighProcessData_ctor_float_2 == vec[2]) {
        vec[0] = g_BSCubeMapCamera_SetFace_float;
        vec[1] = g_BSCubeMapCamera_SetFace_float_2;
        vec[2] = g_BSCubeMapCamera_SetFace_float_3;
    }
}

// sub_140fa5e40  name: NiPSysAirFieldModifier::Create  // src: GUESS (confidence: medium) (allocates 0x88 bytes via MemoryManager, then post-initializes the non-null result, as a factory)
// Allocates 0x88 bytes from the MM singleton under a TLS tag scope; post-processes non-null result.
// static
NiPSysAirFieldModifier* NiPSysAirFieldModifier::Create() {
    SKD_FN(140fa5e40);
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned idx = g_tls_index;  // src: GUESS (low)
    unsigned* slot = &tlsp[idx]->allocTag;  // src: GUESS (medium)
    TagScope tag(slot);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiPSysAirFieldModifier* object = (NiPSysAirFieldModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);  // src: GUESS (medium)
    if (object)
        object = object->Construct_140fa5750();  // src: GUESS (low)
    return object;  // src: GUESS (low)
}
