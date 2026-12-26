// BSScript__UnlinkedTypes__FunctionDebugInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__FunctionDebugInfo.h
#include "types/BSScript__UnlinkedTypes__FunctionDebugInfo.h"
#include "types/_nested.h"
namespace {
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);
// 140ce0ca0
struct BSStringPool__Entry;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);
extern "C" void BSFixedString_Release(void* str);

// sub_1414a8490  name: BSScript::UnlinkedTypes::FunctionDebugInfo::~FunctionDebugInfo  // src: FO4_PDB (??1FunctionDebugInfo@UnlinkedTypes@BSScript@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 6.7)
// sub_1414a8490: conditional scrap-array release on a1+0x20, then three sub-object releases (tail call).
void BSScript__UnlinkedTypes__FunctionDebugInfo::Destruct_1414a8490() {
    SKD_FN(1414a8490);
    BSScript__UnlinkedTypes__FunctionDebugInfo* self /* src: GUESS (medium) */ = this;
    try {
        // Release the scrap array only when the pointer at +0x28 is set, then clear the count at +0x38.
        if (self->unk28) {
            BSScrapArrayAllocator_Deallocate(&self->instructionLineNumberA);
            self->unk38 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->unk38);
        BSFixedString_Release(&self->functionName);
        BSFixedString_Release(&self->stateName);
        BSFixedString_Release(&self->objectName);
    } catch (...) {
        throw;
    }
}
