#include "types/_nested.h"
#include "types/BGSQuestObjective.h"
// name: BGSInstancedQuestObjective::GetDisplayText  // src: FO4_PDB (order: between 140391bd0 and 140391ce0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 67)
// sub_140391bf0: resolve name via sub_14020d100, assign into a2 (BSStr), then tail-call sub_140399c40.

// BGSQuestObjective in sub_140391bf0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void BGSQuestInstanceText_ParseString(void* a, void* p, int n);  // 140399c40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140391bf0(clib::BGSInstancedQuestObjective* self /* src: GUESS (medium) */, void* object /* src: GUESS (low) */) {
    char* skippedText = SkipIDTagPrefix((char**)self->Objective);
    BSString_Set_0d710((BSStr*)object, skippedText, 0);
    BGSQuestInstanceText_ParseString(object, self->Objective->ownerQuest, self->instanceID);
}
