// BSNavmeshSearchMaxCostFilters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshSearchMaxCostFilters.h
#include "types/BSNavmeshSearchMaxCostFilters.h"
#include "types/BSNavmeshSearchFilters.h"
struct BSNavmeshSearchFilters;

namespace {
// Struct_1404f09e0_arTraversalData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f09e0_arTraversalData {
    unsigned char _pad_0[0x50];
    float cost;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f09e0_arTraversalData) == 0x54, "Struct_1404f09e0_arTraversalData layout");
}
extern "C" void BSPathingRequest_dtor_ee600(BSNavmeshSearchFilters*);  // 1404ee600
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404f0960  name: BSNavmeshSearchMaxCostFilters::`scalar deleting destructor'  // src: FO4_PDB (order: between 1404f08d0 and 1404f09a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 52)
BSNavmeshSearchMaxCostFilters* BSNavmeshSearchMaxCostFilters::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f0960);
    BSPathingRequest_dtor_ee600(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1c8);
    return this;
}

// sub_1404f09e0  name: BSNavmeshSearchMaxCostFilters::CanCrossEdge  // src: LE_MAP (?CanCrossEdge@BSNavmeshSearchMaxCostFilters@@UAE_NABUNavmeshSearchTraversalData@@AAM@Z, matched by vtable slot 0x1 of BSNavmeshSearchMaxCostFilters)
bool BSNavmeshSearchMaxCostFilters::CanCrossEdge(char* arTraversalData /* name src: FO4_PDB */, float* arfInOutCost /* name src: FO4_PDB */) {
    SKD_FN(1404f09e0);
    // Base filter check first; reject if it fails.
    if (!this->BSNavmeshSearchFilters::CanCrossEdge(arTraversalData, arfInOutCost))
        return false;
    // Accept only when candidate's +0x50 value plus *cost is under the max-cost limit.
    return (((Struct_1404f09e0_arTraversalData*)arTraversalData)->cost + *arfInOutCost) < this->maxCostFilter;
}
