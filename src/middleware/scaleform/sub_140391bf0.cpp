// name: BGSInstancedQuestObjective::GetDisplayText  // src: FO4_PDB (order: between 140391bd0 and 140391ce0; same size, no other candidate close, 2 direct neighbours paired; FO4 size 67, here 67)
// sub_140391bf0: resolve name via sub_14020d100, assign into a2 (BSStr), then tail-call sub_140399c40.

namespace {
// Struct_140391bf0_unk00: the part of an object this function uses; src: SHAPE (a view, used as BGSQuestObjective by the code it comes from or goes to, field names from there)
struct Struct_140391bf0_unk00 {
    unsigned char _pad_0[0x8];
    void* ownerQuest;  // 08
};
static_assert(sizeof(Struct_140391bf0_unk00) == 0x10, "Struct_140391bf0_unk00 layout");
}

namespace {
// Struct_140391bf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BGSInstancedQuestObjective at the same offsets
struct Struct_140391bf0_a1 {
    Struct_140391bf0_unk00* Objective;      // 00
    unsigned int instanceID;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140391bf0_a1) == 0x10, "Struct_140391bf0_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void BGSQuestInstanceText_ParseString(void* a, void* p, int n);  // 140399c40

extern "C" void sub_140391bf0(Struct_140391bf0_a1* self /* src: GUESS (medium) */, void* object /* src: GUESS (low) */) {
    char* v4 = SkipIDTagPrefix((char**)self->Objective);
    BSString_Set_0d710((BSStr*)object, v4, 0);
    BGSQuestInstanceText_ParseString(object, self->Objective->ownerQuest, self->instanceID);
}
