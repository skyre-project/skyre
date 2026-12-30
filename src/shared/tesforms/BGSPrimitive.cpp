// BGSPrimitive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPrimitive.h
#include "types/BGSPrimitive.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffd0[];
namespace {
// Struct_1402126b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402126b0_self {
    unsigned char _pad_0[0x8];
    unsigned int primitiveType;                 // 08  src: GUESS (low)
    float extentX;                        // 0C  src: GUESS (low)
    float extentY;                        // 10  src: GUESS (low)
    float extentZ;                        // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1402126b0_self) == 0x18, "Struct_1402126b0_self layout");
}
extern "C" unsigned DAT_1420ceee0[4];
extern "C" unsigned long long BGSPrimitive_Create(unsigned id, void* v, void* c);

// sub_1402139c0  name: BGSPrimitive::`scalar deleting destructor'  // src: LE_MAP (??_GBGSPrimitive@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSPrimitive)
BGSPrimitive* BGSPrimitive::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402139c0);
    *(void**)this = BGSPrimitive_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_1402126b0  name: BGSPrimitive::Copy  // src: LE_MAP (?Copy@BGSPrimitive@@SAPAV1@PAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1402126b0 -- gather 3 floats (+0xc,+0x10,+0x14) and a 16-byte constant; call sub_140212710(id, v3, const)
// static
unsigned long long BGSPrimitive::Copy(void* self__p) {
    SKD_FN(1402126b0);
    Struct_1402126b0_self* self /* src: GUESS (low) */ = (Struct_1402126b0_self*)self__p;
    float pos[3];  // src: GUESS (medium) (3 floats copied from +0xc..+0x14)
    pos[1] = self->extentY;
    pos[0] = self->extentX;
    pos[2] = self->extentZ;
    unsigned constant[4];  // src: GUESS (medium) (16-byte copy of DAT_1420ceee0)
    constant[0] = g_BSShaderAccumulator_SelectActiveLights_vector[0];
    constant[1] = g_BSShaderAccumulator_SelectActiveLights_vector[1];
    constant[2] = g_BSShaderAccumulator_SelectActiveLights_vector[2];
    constant[3] = g_BSShaderAccumulator_SelectActiveLights_vector[3];
    if (self != 0) return BGSPrimitive_Create(self->primitiveType, pos, constant);
    return 0;
}
