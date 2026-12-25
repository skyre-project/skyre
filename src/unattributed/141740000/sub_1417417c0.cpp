// name: BGSNamedNodeAttach_AtExit  // src: GUESS (confidence: medium) (atexit destructor for static DAT_1420791a8 typed BGSNamedNodeAttach; tail-calls its dtor)
// sub_1417417c0 -- atexit destructor for the static object DAT_1420791a8: tail-calls its dtor sub_140fe0250(&DAT_1420791a8).
#include "global_names.h"  // global names
struct BSAttachTechniques__BSAttachTechnique;
extern "C" char DAT_1420791a8[];
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(BSAttachTechniques__BSAttachTechnique*);  // 140fe0250
extern "C" void sub_1417417c0() {
    BSAttachTechniques_BSAttachTechnique_dtor((BSAttachTechniques__BSAttachTechnique*)g_BGSNamedNodeAttach);
}
