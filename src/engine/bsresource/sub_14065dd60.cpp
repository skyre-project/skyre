// name: `anonymous namespace'::Main_InitResourceSystem  // src: FO4_PDB (`anonymous namespace'::Main_InitResourceSystem, Diaphora partial match (Local affinity, ratio 0.736), agrees with candidate rank 1)
// sub_14065dd60: calls sub_140ece070(0), then tail-returns sub_140ece650("data").
#include "global_names.h"  // global names
extern "C" char BSResource_Initialize(unsigned char resetFlag /* src: GUESS (low) */);  // 140ece070
extern "C" long long BSResource_RegisterGlobalPath(const char* s);  // 140ece650
extern "C" char DAT_141905a90[];

extern "C" long long sub_14065dd60() {
    BSResource_Initialize(0);
    return BSResource_RegisterGlobalPath(str_data_copy2);
}
