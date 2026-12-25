// name: GetGeometryByIndexInSceneGraph  // src: FO4_PDB (GetGeometryByIndexInSceneGraph, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// sub_140224170 -- same shape as sub_140223fc0 but dispatches to sub_1402263c0 (FindNthMatchingSceneNode).
#include "types/Struct_1402263c0.h"
extern "C" long long FindNthMatchingSceneNode(void* obj, int* key, bool, bool);  // 1402263c0

extern "C" long long sub_140224170(Struct_1402263c0* obj, int key, bool flagA /* src: GUESS (low) */, bool flagB /* src: GUESS (low) */) {
    // -1 is the sentinel for "no key", so nothing is looked up.
    if (key == -1) {
        return 0;
    }
    int keyBuf[6];  // src: GUESS (medium) -- holds the key passed to the callee
    keyBuf[0] = key;
    return FindNthMatchingSceneNode(obj, keyBuf, flagA, flagB);
}
