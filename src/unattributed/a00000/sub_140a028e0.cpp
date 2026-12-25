// name: Papyrus_Actor_SetRace  // src: EXE (Papyrus native registration "Actor"."SetRace")
// sub_140a028e0: if a4 differs from this->+0x1f8, run sub_1406ad970 and, when this->+0x60 passes sub_1401a2200, release this->+0xf8 and tail-call sub_140195c90.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESRace.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"
#include "types/AIProcess.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct AIProcess;
struct TESObjectCELL;
struct TESObjectREFR;
struct TES;
extern "C" void ModelLoader_QueueReference(void* param_1, TESObjectREFR* param_2, unsigned int param_3, char param_4);  // 140195c90
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void AIProcess_Set3DUpdateFlag(AIProcess* a, void* b);  // 140724600
extern "C" char* DAT_1431df300;
extern "C" TES* DAT_1432303b8;
extern "C" long long DAT_14219e5e8;

extern "C" void sub_140a028e0(BSScript__Internal__VirtualMachine* a1 /* src: GUESS (low) unused */, s64 a2 /* src: GUESS (low) unused */, Actor* self /* src: GUESS (high) */, TESRace* newRace /* src: GUESS (medium) */) {
    Actor* selfBase = self;  // src: GUESS (low) raw base for +0xf8 and sub_140195c90 arg
    if (((char*)newRace) != (char*)self->race) {
        // sub_1406ad970 is Actor::SwitchRace
        self->SwitchRace(newRace, ((char*)self) == TESObjectREFR_pPlayerRefr);
        TESObjectCELL* cell = self->parentCell;  // src: GUESS (low)
        if (cell) {
            if (TES_IsCellLoaded(g_tes, cell /* src: GUESS (low) */, 0)) {
                AIProcess* heldAt0xF8 = selfBase->currentProcess;  // src: GUESS (low) field at +0xf8 not in header
                if (heldAt0xF8)
                    AIProcess_Set3DUpdateFlag(heldAt0xF8, (char*)0x17);
                ModelLoader_QueueReference((void*)ModelLoader_pInstance, selfBase, 0, 0);
            }
        }
    }
}
