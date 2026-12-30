// name: EnsureEffectShaderPropertyRecursive  // src: GUESS (confidence: medium) (allocates 0xa0 BSEffectShaderProperty when geometry lacks one, then recurses over child array)
// sub_140224440 -- ensure node has a 0xa0-byte component allocated, then recurse into children
#include "types/MemoryManager.h"
#include "types/BSEffectShaderProperty.h"
#include "types/BSGeometry.h"

// Opaque_140224440_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140224440_child;

namespace {
// Struct_140224440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140224440_self {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140224440_self) == 0x8, "Struct_140224440_self layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140224440_niNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140224440_niNode {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140224440_niNode) == 0x128, "Struct_140224440_niNode layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" BSEffectShaderProperty* BSEffectShaderProperty_ctor(void*);  // 141529a00
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Comp {
    char d[0xa0];
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xa0, 0, 0);
    }
    static void operator delete(void* p, unsigned long long) { operator_delete_sized(p, 0xa0); }
    Comp() { BSEffectShaderProperty_ctor(this); }
};
}

extern "C" void sub_140224440(Struct_140224440_self* self) {
    BSGeometry* node = (BSGeometry*)(((void* (*)(void*))(((void**)self->unk00))[0x38 / 8])(self));  // src: GUESS (medium) geometry returned by AsGeometry (slot 7)
    unsigned childIndex = 0;  // src: GUESS (medium) loop index over children
    if (node && node->shaderProperty == 0) {
        Comp* obj = new Comp();  // src: GUESS (medium) new effect-shader component
        node->SetShaderProperty((BSLightingShaderProperty*)obj);
    }
    Struct_140224440_niNode* niNode = (Struct_140224440_niNode*)((void* (*)(void*))(((void**)self->unk00))[0x18 / 8])(self);  // src: GUESS (medium) result of AsNode
    if (niNode && (unsigned short)childIndex < niNode->childCount) {
        do {
            Opaque_140224440_child* child = (Opaque_140224440_child*)((void***)niNode->children)[childIndex];  // src: GUESS (medium) child pointer array
            if (child) sub_140224440((Struct_140224440_self*)child);
            ++childIndex;
        } while (childIndex < niNode->childCount);
    }
}
