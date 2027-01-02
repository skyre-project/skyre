// name: GetGeometryCountInSceneGraph  // src: FO4_PDB (?GetGeometryCountInSceneGraph@@YAHPEAVNiAVObject@@_N11@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.1, 2.0 above the next one)
#include <string.h>
#include "types/NiNode.h"
#include <stdint.h>

namespace {
// Struct_140223ff0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140223ff0_node {
    unsigned char _pad_0[0x10];
    char* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140223ff0_node) == 0x18, "Struct_140223ff0_node layout");
}

// Opaque_140223ff0_childNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140223ff0_childNode;

extern "C" __declspec(dllimport) int strncmp(const char* a, const char* b, unsigned long long n);

// Recursive node visitor: a leaf matching the Decal/Block filters returns 1; otherwise child counts are summed.
extern "C" unsigned int sub_140223ff0(Struct_140223ff0_node* node /* src: GUESS (medium) */, unsigned char filterDecal /* src: GUESS (medium) */, unsigned char filterBlock /* src: GUESS (medium) */) {
    unsigned int result = 0;  // src: GUESS (medium)
    if (node) {
        if ((*(void* (**)(void*))(*(char**)node + 0x48))(node)) {
            if ((!filterDecal || (node->name != 0 && strncmp(node->name, "Decal", 5u))) && (!filterBlock || !strncmp(node->name, "Block (", 7u)))
                return 1;
        } else {
            NiNode* container = (NiNode*)(*(void* (**)(void*))(*(char**)node + 0x18))(node);  // src: GUESS (low)
            if (container) {
                unsigned int i = 0;  // src: GUESS (medium)
                if (container->children.freeIdx) {
                    do {
                        Opaque_140223ff0_childNode* childNode = (Opaque_140223ff0_childNode*)((char**)container->children.data)[i];  // src: GUESS (medium)
                        result += sub_140223ff0((Struct_140223ff0_node*)childNode, filterDecal, filterBlock);
                        i++;
                    } while (i < container->children.freeIdx);
                }
            }
        }
    }
    return result;
}
