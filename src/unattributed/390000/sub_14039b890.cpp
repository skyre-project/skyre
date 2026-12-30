// name: PropagateStateToSiblings  // src: GUESS (confidence: low) (gathers a list via self+8, sets child +0x1F flag to newState for matching-category siblings, then no)
// sub_14039b890: clears/updates state flag at +0x1F on array entries of self->child list; releases array.
#include "types/ObjectiveStateNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_14039b890_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039b890_self {
    unsigned char _pad_0[0x8];
    void* quest;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14039b890_self) == 0x10, "Struct_14039b890_self layout");
}

namespace {
// Struct_14039b890_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039b890_unk08 {
    unsigned char _pad_0[0x50];
    unsigned int instanceId;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_14039b890_unk08) == 0x54, "Struct_14039b890_unk08 layout");
}
struct PlayerCharacter;
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void TESQuest_GetVisibleObjectives(void* a, void* b, void* c);  // 1403d0070: TESQuest::GetVisibleObjectives
extern "C" void PlayerCharacter_UpdateInstancedQuestObjective(void* a, void* b, unsigned int c);  // 14074a8a0: BGSStoryManager::RecordObjectiveUpdate
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_14039b890(Struct_14039b890_self* self /* src: GUESS (medium) */, int newState /* src: GUESS (medium) */) {
    // one BSTArray (retail rsp+0x28): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned int n;
    } list;  // src: GUESS (medium)
    void*(&data)[2] = list.h;  // src: GUESS (medium)
    unsigned int& count = list.n;  // src: GUESS (medium)
    BSTArrayHeapAllocator_ctor(data);
    BSTArrayBase_ctor(&count);
    bool selfMatches = ((((unsigned int)(newState - 1)) & 0xFFFFFFF9u) == 0) && newState != 7;  // src: GUESS (medium)
    TESQuest_GetVisibleObjectives(self->quest, data, self);
    unsigned int i = 0;  // src: GUESS (medium)
    while (i < count) {
        ObjectiveStateNode* child = (ObjectiveStateNode*)((void**)data[0])[i];  // src: GUESS (medium)
        if ((char*)child != (char*)self) {
            unsigned char childFlag = child->state;  // src: GUESS (medium)
            bool childMatches = ((((unsigned int)(childFlag - 1)) & 0xF9u) == 0) && childFlag != 7;  // src: GUESS (medium)
            if (childMatches == selfMatches) {
                child->state = newState;
                PlayerCharacter_UpdateInstancedQuestObjective(g_pPlayer, child, ((Struct_14039b890_unk08*)child->unk08)->instanceId);
            }
        }
        i++;
    }
    if (data[0]) {
        BSTArrayHeapAllocator_Deallocate(data);
        count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&count);
    BSTArrayHeapAllocator_dtor(data);
}
