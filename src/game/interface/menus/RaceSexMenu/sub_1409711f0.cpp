// name: RaceSexMenu::UnequipApparel  // src: GUESS (confidence: medium) (apparel-unequip pass, RaceSexMenu path)
// Apparel-unequip pass: per-entry unequip loop or visitor dispatch, then tail-calls sub_140739a40((Actor*)player, true).
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct InventoryChanges;
struct TESBoundObject;

extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void InventoryChanges_VisitWornItems(InventoryChanges* self, void* visitor);  // 140237300
extern "C" void ActorEquipManager_EquipObject_dc310(void* param_1, Actor* param_2, TESBoundObject* param_3, void* param_4, unsigned int param_5, long long param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310

extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_1431a42f8;

namespace {
struct Unequip {
    virtual ~Unequip() {}
    int a;
    int b;
    char* p;
};
}

extern "C" void sub_1409711f0(char* self /* src: GUESS (medium) */, bool unequipAll /* src: GUESS (low) */) {
    if (unequipAll) {
        for (unsigned i = 0; i < *(unsigned*)(self + 0x180); ++i) {  // src: GUESS (high) (loop index over count at +0x180)
            ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, g_pPlayer, (TESBoundObject*)*(long long*)(*(char**)(self + 0x170) + 8 * i), 0, 1u, 0LL, 0, 0, 1, 0);
        }
        g_pPlayer->CastPermanentMagic(false, true, true, true);
    } else {
        char** wornItems = (char**)TESObjectREFR_GetInventoryChanges((char*)(g_pPlayer));  // src: GUESS (low)
        char* raceData = (char*)g_pPlayer->race;  // src: GUESS (low)
        Unequip unequipVisitor;  // src: GUESS (low)
        unequipVisitor.p = self + 0x170;
        unequipVisitor.a = *(int*)(raceData + 0x12c);
        unequipVisitor.b = *(int*)(raceData + 0x130);
        InventoryChanges_VisitWornItems((InventoryChanges*)wornItems, &unequipVisitor);
    }
    g_pPlayer->DoReset3D(true);
}
