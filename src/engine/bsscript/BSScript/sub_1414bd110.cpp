// name: BSScript::Internal::VirtualMachine::CleanUpScriptList  // src: FO4_PDB (BSScript::Internal::VirtualMachine::CleanUpScriptList, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.812), agrees with candidate rank 1)
// sub_1414bd110: for each non-null tagged slot (ptr & ~1) in a1's array, call sub_14148fa10; then tail-call sub_1414c9920(a1)
struct BSScript__Object;

namespace {
// Struct_1414bd110_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414bd110_self {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1414bd110_self) == 0x10, "Struct_1414bd110_self layout");
}
extern "C" void BSScript_Object_ClearObjectVariables(BSScript__Object* p);  // 14148fa10
extern "C" __int64 TaggedRefArray_Clear(void* p);  // 1414c9920

extern "C" __int64 sub_1414bd110(Struct_1414bd110_self* self /* src: GUESS (medium) */) {
    unsigned count = self->unk00;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    while (index < count) {
        char* slots;  // src: GUESS (medium)
        // inline storage when count <= 1, otherwise a heap pointer at +8
        if (count <= 1)
            slots = (char*)&self->unk08;
        else
            slots = (char*)self->unk08;
        unsigned long long slotValue = *(unsigned long long*)(slots + 8 * (unsigned long long)index) & 0xFFFFFFFFFFFFFFFEull;  // src: GUESS (medium)
        if (slotValue != 0) {
            BSScript_Object_ClearObjectVariables((BSScript__Object*)slotValue);
            count = self->unk00;
        }
        index++;
    }
    return TaggedRefArray_Clear(self);
}
