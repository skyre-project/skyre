// BSEffectShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEffectShaderProperty.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSEffectShaderProperty.cpp.
#include "types/BSEffectShaderProperty.h"
#include "types/BSShaderMaterial.h"
#include "types/BSShaderProperty.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" __int64 BSTHashMap_u32_u32_IncrementCount(void* self, unsigned int v);  // 1414e8390
namespace {
// Struct_14152aa80_material_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa80_material_2 {
    unsigned char _pad_0[0x48];
    unsigned char color[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14152aa80_material_2) == 0x50, "Struct_14152aa80_material_2 layout");
}
namespace {
// Struct_14152aa80_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152aa80_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152aa80_unk00) == 0x40, "Struct_14152aa80_unk00 layout");
}
namespace {
// Struct_14152aa80_material: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152aa80_material {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x14];
    unsigned char unk48[0x8];  // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152aa80_material) == 0x50, "Struct_14152aa80_material layout");
}
namespace {
// Struct_14152aa80_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152aa80_src {
    void* color;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152aa80_src) == 0x8, "Struct_14152aa80_src layout");
}
namespace {
// Struct_14152aa80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152aa80_node {
    Struct_14152aa80_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x120];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_14152aa80_node) == 0x130, "Struct_14152aa80_node layout");
}
namespace {
// Struct_14152aa80_branch: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152aa80_branch {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14152aa80_branch) == 0x128, "Struct_14152aa80_branch layout");
}
extern "C" char DAT_1433d4dc0[];
extern "C" unsigned int sub_14152aa80(Struct_14152aa80_node* node, Struct_14152aa80_src* src);

// sub_14152a620  name: BSEffectShaderProperty::CountShaderPermutations  // src: GUESS (confidence: medium) (loops 4096 flag combinations, calls IncrementCount on self per permutation key)
__int64 BSEffectShaderProperty::CountShaderPermutations() {
    SKD_FN(14152a620);
    unsigned int i;
    unsigned int flagsLow;  // src: GUESS (medium)
    unsigned int flagsMid;  // src: GUESS (medium)
    unsigned int flagsA;  // src: GUESS (low)
    unsigned int flagsB;  // src: GUESS (low)
    unsigned int flagsC;  // src: GUESS (low)
    unsigned int flagsD;  // src: GUESS (low)
    unsigned int flagsE;  // src: GUESS (low)
    unsigned int flagsF;  // src: GUESS (low)
    unsigned int flagsG;  // src: GUESS (low)
    unsigned int flagsH;  // src: GUESS (low)
    unsigned int flagsI;  // src: GUESS (low)
    unsigned int flags;  // src: GUESS (medium)
    bool skipFlags;  // src: GUESS (medium)
    BSTHashMap_u32_u32_IncrementCount(this, 9);
    BSTHashMap_u32_u32_IncrementCount(this, 0x40004A);
    BSTHashMap_u32_u32_IncrementCount(this, 0x400042);
    BSTHashMap_u32_u32_IncrementCount(this, 0x40004B);
    BSTHashMap_u32_u32_IncrementCount(this, 0x400043);
    BSTHashMap_u32_u32_IncrementCount(this, 0x10043);
    BSTHashMap_u32_u32_IncrementCount(this, 0x1844B);
    BSTHashMap_u32_u32_IncrementCount(this, 0x1443);
    for (i = 0; i < 0x1000; ++i) {
        flagsLow = (i & 2) ? ((i & 1) | 8) : (i & 1);
        flagsMid = (i & 4) ? (flagsLow | 0x30) : flagsLow;
        flagsA = (i & 8) ? (flagsMid | 0x80000) : flagsMid;
        flagsB = (i & 0x10) ? (flagsA | 0x100000) : flagsA;
        flagsC = (i & 0x20) ? (flagsB | 0x200000) : flagsB;
        flagsD = (i & 0x40) ? (flagsC | 0x20000) : flagsC;
        flagsE = (i & 0x80) ? (flagsD | 0x800000) : flagsD;
        flagsF = (i & 0x100) ? (flagsE | 0x400) : flagsE;
        flagsG = (i & 0x200) ? (flagsF | 0x10000) : flagsF;
        flagsH = (i & 0x400) ? (flagsG | 0x8000) : flagsG;
        flagsI = (i & 0x800) ? (flagsH | 0x40000) : flagsH;
        flags = flagsI | 0x42;
        if ((flags & 0x8000) != 0)
            skipFlags = (flags & 0x40000) == 0;
        else
            skipFlags = (flags & 0x20000) == 0;
        if (skipFlags) {
            BSTHashMap_u32_u32_IncrementCount(this, flags);
            BSTHashMap_u32_u32_IncrementCount(this, flags | 0x4000000);
        }
    }
    BSTHashMap_u32_u32_IncrementCount(this, 0x100055B);
    BSTHashMap_u32_u32_IncrementCount(this, 0x110051B);
    BSTHashMap_u32_u32_IncrementCount(this, 0x1000553);
    return BSTHashMap_u32_u32_IncrementCount(this, 0x1100513);
}

// sub_14152aa80  name: BSEffectShaderProperty::UpdateMaterialDataRecursive  // src: GUESS (confidence: low) (recurses child nodes; copies 16 bytes from src into the effect material; calls SetMaterial)
// sub_14152aa80: guarded refresh of node+0x78 (+0x48 copy), then recursive child walk; returns status.
unsigned int BSEffectShaderProperty::UpdateMaterialDataRecursive(void* src__p) {
    SKD_FN(14152aa80);
    Struct_14152aa80_node* node /* src: GUESS (low) */ = (Struct_14152aa80_node*)this;
    Struct_14152aa80_src* src /* src: GUESS (low) */ = (Struct_14152aa80_src*)src__p;
    unsigned int status = 0;  // src: GUESS (low)
    if (!node)
        return 0;
    if ((*(char* (**)(void*))(node->vtbl)->unk38)(node)) {
        char* shaderObj = (char*)node->shaderProperty;  // src: GUESS (low)
        if (shaderObj) {
            // RTTI check: only refresh when the attached object is the expected shader type
            if ((*(char* (**)(void*))(*(char**)shaderObj + 0x10))(shaderObj) == BSEffectShaderProperty_ms_RTTI) {
                BSShaderProperty* shaderProp = (BSShaderProperty*)node->shaderProperty;  // src: GUESS (medium)
                if (shaderProp) {
                    BSShaderMaterial* material = shaderProp->material;  // src: GUESS (medium)
                    if (material->uniqueCode == 0) {
                        shaderProp->SetMaterial(material, true);
                        material = shaderProp->material;
                    }
                    _mm_storeu_si128((__m128i*)&(*(unsigned char(*)[8])((Struct_14152aa80_material_2*)material)->color), _mm_loadu_si128((__m128i*)src->color));
                }
            }
        }
    }
    Struct_14152aa80_branch* branch = (Struct_14152aa80_branch*)(*(char* (**)(void*))(node->vtbl)->unk18)(node);  // src: GUESS (low)
    if (!branch)
        return 0;
    unsigned int childIndex = 0;  // src: GUESS (low)
    unsigned int childCount = branch->childCount;  // src: GUESS (medium)
    if (childCount) {
        unsigned long long childOffset = 0;
        while (status != 1) {
            unsigned int childStatus = sub_14152aa80((Struct_14152aa80_node*)(*(char**)((char*)branch->children + childOffset)), src);  // src: GUESS (low)
            ++childIndex;
            childOffset += 8;
            status = childStatus;
            if (childIndex >= childCount)
                return childStatus;  // src: GUESS (low)
        }
    }
    return status;  // src: GUESS (low)
}
