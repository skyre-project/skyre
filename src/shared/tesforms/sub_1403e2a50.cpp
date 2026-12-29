#include "types/TESQuestTarget.h"
// name: TESQuestTarget::~TESQuestTarget  // src: GUESS (confidence: high) (destroys teleport path and conditions of the 0x60-byte targets a quest objective owns)
// sub_1403e2a50: calls sub_1404e6b80(self+0x18), then tail-calls sub_1404a6810(self+8).

struct Node;

extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void TeleportPath_dtor(void* self);  // 1404e6b80

extern "C" void sub_1403e2a50(TESQuestTarget* self) {
    TeleportPath_dtor(&self->teleportPath);
    TESCondition_dtor(&self->conditions);
}
