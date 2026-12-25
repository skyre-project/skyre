// ScenegraphUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScenegraphUtils.h
#include "types/ScenegraphUtils.h"
#include "types/Struct_14069e080.h"
#include "types/NiNode.h"
#include <windows.h>
#include "types/NiAVObject.h"
#include "types/Struct_140665a90.h"
#include "types/Struct_140665ba0.h"
struct Obj;
extern "C" NiNode* BSUtilities_GetObjectByName(Obj* obj, void* key, bool fallback);  // 140fddac0
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
extern "C" long long ScenegraphUtils_AccumulateTransformToChildRec(char* a, char* b, Struct_140665ba0* c);

// sub_140665980  name: ScenegraphUtils::ReparentChildrenByName  // src: FO4_PDB (ScenegraphUtils::ReparentChildrenByName, Diaphora partial match (Local affinity, ratio 0.759), agrees with candidate rank 1)
// static
char ScenegraphUtils::ReparentChildrenByName(void* apSceneRoot__p, Struct_14069e080* arFrom /* name src: FO4_PDB */, Struct_14069e080* arTo /* name src: FO4_PDB */, int auiChildIndex /* name src: FO4_PDB */) {
    SKD_FN(140665980);
    Obj* apSceneRoot /* name src: FO4_PDB */ = (Obj*)apSceneRoot__p;
    NiNode* lookupA = BSUtilities_GetObjectByName(apSceneRoot, arFrom, true);  // src: GUESS (low)
    NiNode* lookupB = BSUtilities_GetObjectByName(apSceneRoot, arTo, true);  // src: GUESS (low)
    unsigned int i = 0;  // src: GUESS (high)
    NiNode* nodeA;  // src: GUESS (medium)
    NiNode* nodeB;  // src: GUESS (medium)
    char result = 0;  // src: GUESS (medium)
    if (lookupA)
        nodeA = lookupA->AsNode();
    else
        nodeA = 0;
    if (lookupB)
        nodeB = lookupB->AsNode();
    else
        nodeB = 0;
    if (!nodeA || !nodeB)
        return 0;
    if (auiChildIndex == -1) {
        // -1 means every child of nodeA is moved to nodeB
        if (nodeA->children.freeIdx) {
            do {
                NiAVObject* item = (nodeA->children.data)[i];
                if (item) {
                    result = 1;
                    nodeB->AttachChild(item, true);
                    result = 1;
                }
                ++i;
            } while (i < nodeA->children.freeIdx);
        }
        return result;
    }
    if ((unsigned int)auiChildIndex >= nodeA->children.freeIdx)
        return 0;
    NiAVObject* item = (nodeA->children.data)[auiChildIndex];
    if (!item)
        return 0;
    nodeB->AttachChild(item, true);
    return 1;
}

// sub_140665a90  name: ScenegraphUtils::AccumulateTransformToChild  // src: FO4_PDB (ScenegraphUtils::AccumulateTransformToChild, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.787), agrees with candidate rank 1)
// Calls sub_140ef5b60(a3), copies a1->0x78 into a3->0x30 if a1 set, then tail-calls sub_140665ba0.
// static
long long ScenegraphUtils::AccumulateTransformToChild(NiAVObject* source /* src: FO4_PDB */ /* src: GUESS (low) */, Struct_140665a90* apChildObject /* name src: FO4_PDB */, Struct_140665ba0* arTransf /* name src: FO4_PDB */) {
    SKD_FN(140665a90);
    NiTransform_MakeIdentity(arTransf);
    if (source)
        arTransf->unk30 = *(int*)&source->local.scale;
    return ScenegraphUtils_AccumulateTransformToChildRec((char*)source, (char*)apChildObject, arTransf);
}
