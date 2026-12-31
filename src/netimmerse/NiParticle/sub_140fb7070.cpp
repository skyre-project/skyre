// name: NiParticleSystem::Create  // src: GUESS (confidence: low) (allocates 0x118-byte object via MemoryManager, runs init sub_140fb5ea0, returns it; class guessed fr)
// sub_140fb7070: sets TLS tag 0x42 (restored on exit), lazily inits MM, allocates 0x118 bytes and calls sub_140fb5ea0 to init it.
#include "mem_context.h"
#include "mem_context.h"
#include "module_tls.h"
#include "types/MemoryManager.h"
#include "types/NiPSysPlanarCollider.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;


extern "C" unsigned DAT_14369a278;
extern "C" float DAT_1420ced48;
extern "C" float DAT_1420ced4c;
extern "C" float DAT_1420ced50;
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_141b5be28;

namespace {
// Saves the thread-local tag at +0x768 and restores it when the scope ends.
struct TagScope {
    char* base;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (high)
    TagScope() {
        base = (char*)*(void**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
        old = tls_memContext;
        tls_memContext = MC_GB_PARTICLES;
    }
    ~TagScope() {
        tls_memContext = old;
    }
};
}

extern "C" NiPSysPlanarCollider* sub_140fb7070() {
    TagScope tag;  // src: GUESS (medium)
    // Allocated object is the NiPSysPlanarCollider constructed by sub_140fb5ea0.
    NiPSysPlanarCollider* alloc = (NiPSysPlanarCollider*)MemoryManager::Instance().Allocate(0x118, 0, 0);  // src: GUESS (medium)
    if (alloc) {
        float offsetHi[3] = {NiPoint3_UNIT_Y, g_BSCubeMapCamera_SetFace_float_4, g_BSCubeMapCamera_SetFace_float_5};  // src: GUESS (low)
        float offsetLo[3] = {g_BSCubeMapCamera_SetFace_float, g_BSCubeMapCamera_SetFace_float_2, g_BSCubeMapCamera_SetFace_float_3};  // src: GUESS (low)
        float scale = kFloat_1_copy10;  // src: GUESS (low)
        alloc = alloc->Construct(scale, 0, 0, 0, 0, scale, scale, (int*)offsetLo, (int*)offsetHi);
    }
    return alloc;
}
