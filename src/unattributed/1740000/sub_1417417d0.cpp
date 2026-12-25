// name: BGSParticleArrayAttach_AtExit  // src: GUESS (confidence: medium) (atexit stub tail-calling dtor on DAT_142079198 typed BGSParticleArrayAttach)
// sub_1417417d0 -- atexit destructor for the static object DAT_142079198: tail-calls its dtor sub_140fe0250(&DAT_142079198).
#include "global_names.h"  // global names
struct BSAttachTechniques__BSAttachTechnique;
extern "C" char DAT_142079198[];
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(BSAttachTechniques__BSAttachTechnique*);  // 140fe0250
extern "C" void sub_1417417d0() {
    BSAttachTechniques_BSAttachTechnique_dtor((BSAttachTechniques__BSAttachTechnique*)g_BGSParticleArrayAttach);
}
