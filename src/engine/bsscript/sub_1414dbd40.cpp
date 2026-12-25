// name: BSScript::UnlinkedTypes::`anonymous namespace'::UnpackInstructionsFunctor::~UnpackInstructionsFunctor  // src: FO4_PDB (order: between 1414dac00 and 1414dc6b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 130, here 85)
#include "types/Struct_1414d8fc0.h"
#include "global_names.h"  // global names
struct ScrapHeap;
typedef unsigned long long u64;
extern "C" char DAT_141b2d280[];
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60: ScrapHeap::Deallocate
extern "C" void BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(void* a);  // 1414a33f0
extern "C" void BSScript_UnlinkedTypes_InstructionBuilder_dtor(void* cur);  // InstructionStream::FinishInstruction

extern "C" void sub_1414dbd40(void** self /* src: GUESS (high) */) {
    // Reset the vtable to the base class before tearing down members.
    *self = BSScript_UnlinkedTypes_UnpackInstructionsFunctor_vftable;
    if (self[4]) {
        Struct_1414d8fc0* buffer = (Struct_1414d8fc0*)(self[5]);  // src: GUESS (medium)
        if (buffer) {
            // Finish the owned buffer, then return its block to the heap.
            BSScript_UnlinkedTypes_InstructionBuilder_dtor(buffer);
            ScrapHeap_Deallocate((ScrapHeap*)self[4], self[5]);
            self[5] = 0;
        }
    }
    // Chain to the base-class destructor.
    return BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(self);
}
