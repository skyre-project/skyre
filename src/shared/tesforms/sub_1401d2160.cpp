// name: BGSBipedObjectForm::FillsMatchingBipedSlots  // src: FO4_PDB (BGSBipedObjectForm::FillsMatchingBipedSlots, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// sub_1401d2160: true if the flag dwords at +8 of the two objects share any bit.
#include "types/BGSBipedObjectForm.h"
extern "C" bool sub_1401d2160(BGSBipedObjectForm* objA /* src: GUESS (low) */, BGSBipedObjectForm* objB /* src: GUESS (low) */) {
    return (objB->bipedModelData.bipedObjectSlots & objA->bipedModelData.bipedObjectSlots) != 0;
}
