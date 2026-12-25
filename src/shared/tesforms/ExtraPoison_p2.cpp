// ExtraPoison: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPoison.h
#include "types/AlchemyItem.h"
#include "types/ExtraPoison.h"
#include "types/BGSSaveLoadGame.h"
#include "global_names.h"  // global names
struct AlchemyItem;
extern "C" char TESForm_IsCreated(void*);  // 1401e6010
extern "C" void BGSCreatedObjectManager_DecrementRef(void*, AlchemyItem*);  // 14063f650
extern "C" void BGSCreatedObjectManager_IncrementRef(void*, AlchemyItem*);  // 14063f540
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" void* DAT_14219e588;

// sub_140184b90  name: ExtraPoison::SetPoison  // src: LE_MAP (?SetPoison@ExtraPoison@@QAEXPAVAlchemyItem@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
void ExtraPoison::SetPoison(AlchemyItem* apItem /* name src: FO4_PDB */) {
    SKD_FN(140184b90);
    if (apItem != (void*)this->poison) {
        if (this->poison != nullptr) {
            if (TESForm_IsCreated(this->poison) != 0 &&
                (pSaveLoadGame == 0 || ((pSaveLoadGame->globalFlags >> 1) & 1) == 0))
                BGSCreatedObjectManager_DecrementRef(BGSCreatedObjectManager_pInstance, this->poison);
        }
        this->poison = apItem;
        if (apItem != 0) {
            if (TESForm_IsCreated(apItem) != 0 &&
                (pSaveLoadGame == 0 || ((pSaveLoadGame->globalFlags >> 1) & 1) == 0))
                BGSCreatedObjectManager_IncrementRef(BGSCreatedObjectManager_pInstance, this->poison);
        }
    }
}
