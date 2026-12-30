// name: ApplyEffectShaderRecursive  // src: GUESS (confidence: medium) (recurses over node children array, allocates BSEffectShaderProperty for geometry lacking a shader, t)
// sub_140224530: recursive walk of a node tree; if the node has no owner, allocate a 0xA0 object and init a 0x30 record, then hand off to sub_140226a00.
#include "types/MemoryManager.h"
#include "types/BSShaderProperty.h"
#include "types/BSEffectShaderProperty.h"
#include "types/BSGeometry.h"
#include <windows.h>

// Opaque_140224530_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140224530_child;

namespace {
// Struct_140224530_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140224530_node {
    unsigned char _pad_0[0xF0];
    int unkF0;  // F0
    unsigned char _pad_F4[0x24];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140224530_node) == 0x128, "Struct_140224530_node layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250: src: GUESS (low)
extern "C" void BSShaderProperty_SetFlags(BSShaderProperty* p, unsigned int n, bool b);  // 1414e7ef0: src: GUESS (low)
extern "C" void sub_140224530(char* self);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_140224530(char* self) {
    BSGeometry* geometry = (BSGeometry*)(((void* (*)(void*))(*(BSGeometry_vtbl**)self)->AsGeometry)(self));  // src: GUESS (medium)
    if (!geometry || geometry->shaderProperty) {
        Struct_140224530_node* node = (Struct_140224530_node*)((void* (*)(void*))(*(BSGeometry_vtbl**)self)->AsNode)(self);  // src: GUESS (medium)
        if (node) {
            if (node->unkF0) {
                unsigned int i = 0;  // src: GUESS (high)
                if (node->childCount) {
                    do {
                        Opaque_140224530_child* child = (Opaque_140224530_child*)((char**)node->children)[(unsigned long long)i];  // src: GUESS (medium)
                        if (child)
                            sub_140224530((char*)child);
                        ++i;
                    } while (i < node->childCount);
                }
            }
        }
    } else {
        // one-time init of the memory manager slot before the first allocation
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSEffectShaderProperty* alloc = (BSEffectShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xA0, 0, false);  // src: GUESS (medium)
        BSEffectShaderProperty* effectProp = alloc ? alloc->Construct_141529a00() : 0;  // src: GUESS (low)
        BSShaderProperty_SetFlags(effectProp, 0x30, true);
        geometry->SetShaderProperty((BSLightingShaderProperty*)effectProp);
    }
}
