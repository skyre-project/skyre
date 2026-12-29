// name: RemoveEffectAt  // src: FO4_PDB (order: between 1404b60a0 and 1404b6940; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 26, here 26)
// sub_1404b6180: calls sub_140784b20(DAT_14219e570) and returns 1.
#include "types/BSFadeNode.h"
#include "types/BSTempEffectWeaponBlood.h"
#include "global_names.h"  // global names
struct ProcessLists;
extern "C" void ProcessLists_RemoveTempEffect(void* a, BSTempEffectWeaponBlood* b);  // 140784b20
extern "C" ProcessLists* DAT_14219e570;

extern "C" long long sub_1404b6180(BSFadeNode* a1, BSTempEffectWeaponBlood* effect /* src: GUESS (high) */) {
    ProcessLists_RemoveTempEffect(ProcessLists_pInstance, effect);  // retail rdx = incoming effect
    return 1;
}
