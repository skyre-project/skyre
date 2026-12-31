// IPathingNodeGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPathingNodeGenerator.h
#include "types/Struct_1412418c0.h"
#include "types/BSPathingLocation.h"
#include "types/IPathingNodeGenerator.h"
#include "global_names.h"  // global names
extern "C" char* BSPathingLocation_ctor_b6760(void* buf, void* arLoc);  // 1411b6760
extern "C" unsigned int BSTArray_Add_42160(void* a, void* b, void* c);  // 141242160
extern "C" char DAT_141acaf68[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412418c0  name: IPathingNodeGenerator::AddPathingNode  // src: FO4_PDB (IPathingNodeGenerator::AddPathingNode, vtable sim 0.68)
// sub_1412418c0: builds a 3-float vector from a3 and forwards it via sub_141242160; returns true.
char IPathingNodeGenerator::AddPathingNode(Struct_1412418c0* arLocation /* name src: FO4_PDB */, float* arTangent /* name src: FO4_PDB */) {
    SKD_FN(1412418c0);
    char buf[56];  // src: GUESS (low) -- scratch buffer filled by sub_1411b6760
    BSPathingLocation* ret = (BSPathingLocation*)BSPathingLocation_ctor_b6760(buf, arLocation);  // src: GUESS (medium)
    float x = arTangent[0];  // src: GUESS (medium)
    float y = arTangent[1];  // src: GUESS (medium)
    float vec[4];  // src: GUESS (medium) -- xyz vector, slot 3 unused
    vec[0] = x;
    vec[2] = arTangent[2];
    vec[1] = y;
    BSTArray_Add_42160(this->outNodes, ret, vec);
    return 1;
}

// sub_141243bd0  name: IPathingNodeGenerator::`scalar deleting destructor'  // src: FO4_PDB (IPathingNodeGenerator::`scalar deleting destructor', vtable sim 0.73)
IPathingNodeGenerator* IPathingNodeGenerator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141243bd0);
    *(void**)this = IPathingNodeGenerator_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
