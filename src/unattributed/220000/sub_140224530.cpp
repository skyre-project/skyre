// name: ApplyEffectShaderRecursive  // src: GUESS (confidence: medium) (recurses over node children array, allocates BSEffectShaderProperty for geometry lacking a shader, t)
// sub_140224530: recursive walk of a node tree; if the node has no owner, allocate a 0xA0 object and init a 0x30 record, then hand off to sub_140226a00.
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/BSShaderProperty.h"
#include "types/BSEffectShaderProperty.h"
#include "types/BSGeometry.h"
#include <windows.h>

// Opaque_140224530_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140224530_child;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* p, unsigned int n, bool b);  // 1414e7ef0: src: GUESS (low)
extern "C" void sub_140224530(char* self);

extern "C" void sub_140224530(char* self) {
    BSGeometry* geometry = (BSGeometry*)(((void* (*)(void*))(*(BSGeometry_vtbl**)self)->AsGeometry)(self));  // src: GUESS (medium)
    if (!geometry || geometry->shaderProperty) {
        NiNode* node = (NiNode*)((void* (*)(void*))(*(BSGeometry_vtbl**)self)->AsNode)(self);  // src: GUESS (medium)
        if (node) {
            if ((*(int*)&node->worldBound.radius)) {
                unsigned int i = 0;  // src: GUESS (high)
                if (node->children.freeIdx) {
                    do {
                        Opaque_140224530_child* child = (Opaque_140224530_child*)((char**)node->children.data)[(unsigned long long)i];  // src: GUESS (medium)
                        if (child)
                            sub_140224530((char*)child);
                        ++i;
                    } while (i < node->children.freeIdx);
                }
            }
        }
    } else {
        // one-time init of the memory manager slot before the first allocation
        BSEffectShaderProperty* alloc = (BSEffectShaderProperty*)MemoryManager::Instance().Allocate(0xA0, 0, false);  // src: GUESS (medium)
        BSEffectShaderProperty* effectProp = alloc ? alloc->Construct_141529a00() : 0;  // src: GUESS (low)
        BSShaderProperty_SetFlags(effectProp, 0x30, true);
        geometry->SetShaderProperty((BSLightingShaderProperty*)effectProp);
    }
}
