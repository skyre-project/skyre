// name: AIProcess::RemoveHeadNodeMatchingKey  // src: GUESS (confidence: low) (pops list head at high+0x208 after key check, frees 0x38-byte node; caller is PurgeReferencesTo)
// sub_1406f44c0: unlink and delete 0x38-byte head node at *(this+0x10)+0x208 once node->+0x28 == a2
#include "types/HighProcessData.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include <stdint.h>

extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c

namespace {
struct Node {
    char pad[0x28];
    __int64 key;
    Node* next;
};
}  // namespace

extern "C" void sub_1406f44c0(AIProcess* self, Actor* actor) {
    HighProcessData* high = self->high;
    if (high) {
        Node* unk208 = (Node*)high->avoidAreas;
        if (unk208) {
            while (unk208->key != (__int64)actor);
            high->avoidAreas = unk208->next;
            operator_delete_sized(unk208, sizeof(Node));
        }
    }
}
