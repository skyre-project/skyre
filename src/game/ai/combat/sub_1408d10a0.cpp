// name: CombatController::SaveTarget  // src: GUESS (confidence: low) (calls helper on target, then tail-calls WriteTag3 with target and self[4])
// sub_1408d10a0: calls sub_1408b4f40(a1,a2), then tail-calls sub_140639b00(a2, a1[4], 0).
#include "types/Struct_1408b4f40.h"
#include "types/BGSSaveGameBuffer.h"
struct BGSSaveGameBuffer;
struct TESForm;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void* CombatBehaviorContextMagic_SaveGame(void* self, BGSSaveGameBuffer* arg);

extern "C" unsigned long long sub_1408d10a0(Struct_1408b4f40* self /* src: GUESS (medium) */, BGSSaveGameBuffer* target /* src: GUESS (low) */) {
    CombatBehaviorContextMagic_SaveGame(self, target);
    return ((unsigned long long (*)(char*, unsigned long long, int))BGSSaveGameBuffer_SaveFormID_39b00)(
        (char*)target, self->unk20, 0);
}
