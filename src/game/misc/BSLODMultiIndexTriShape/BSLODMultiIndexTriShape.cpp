// BSLODMultiIndexTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLODMultiIndexTriShape.h
#include "types/BSShaderProperty.h"
#include "types/BSFadeNode.h"
#include "types/MemoryManager.h"
#include "types/BSMultiIndexTriShape.h"
#include "types/BSLODMultiIndexTriShape.h"
#include <intrin.h>
#include "types/NiCullingProcess.h"
#include "types/BSGeometry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_140fe3940_planeResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe3940_planeResult;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b4fcb0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}
extern "C" void BSMultiIndexTriShape_ctor_75020(BSMultiIndexTriShape* self, unsigned* sourceShape);  // 141575020
extern "C" unsigned DAT_14369a278;
extern "C" bool BSLODMultiIndexTriShape_HasDrawableLOD(BSGeometry* self, unsigned flagsFirst, unsigned flagsSecond, unsigned a4, bool checkSecond);  // 14158a710
extern "C" void* BSGeometry_OnVisible(BSGeometry* self, NiCullingProcess* process, unsigned alphaGroupIndex);  // 140efc980
// module TLS +0x768
namespace {
struct TagScope_14158a7f0 {
    unsigned* slot;
    unsigned old;
    TagScope_14158a7f0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_14158a7f0() { *slot = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14158a470  name: BSLODMultiIndexTriShape::CreateClone  // src: COMMONLIB (NiObject vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning), BSLODMultiIndexTriShape vtable DAT_141b4fcb0)
// Under alloc tag 0x3d: allocates 0x1f0 bytes, constructs the base (sub_141575190), sets the vtable and the type
// bytes (+0x108 = 3, +0x150 = 6), copies the members (sub_141574f90), then the six dwords at +0x1d8..+0x1ec and
// the byte at +0x108.
BSLODMultiIndexTriShape* BSLODMultiIndexTriShape::CreateClone(void* cloning) {
    SKD_FN(14158a470);
    TagScope tag(0x3d);  // src: GUESS (high) (RAII alloc-tag scope)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLODMultiIndexTriShape* clone = (BSLODMultiIndexTriShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1f0, 0, false);  // src: GUESS (medium) (new object; copied from this)
    if (clone) {
        clone->Construct();
        *(void**)clone = BSLODMultiIndexTriShape_vftable;
        clone->lodMode = 3;
        clone->type = 6;
    } else {
        clone = 0;
    }
    this->CopyMembers(clone, (NiCloningProcess*)cloning);
    // six dwords past the header's last field (0x1D8+), offsets not yet named in the layout
    for (int k = 0; k < 2; ++k) {  // src: GUESS (low) (loop counter over the two-entry pairs)
        *(unsigned*)((char*)&clone->numPrimitives + 4 * k) = *(unsigned*)((char*)&this->numPrimitives + 4 * k);
        *(unsigned*)((char*)&clone->lod1PrimitiveCount + 4 * k) = *(unsigned*)((char*)&this->lod1PrimitiveCount + 4 * k);
        *(unsigned*)((char*)&clone->lod2PrimitiveCount + 4 * k) = *(unsigned*)((char*)&this->lod2PrimitiveCount + 4 * k);
    }
    clone->lodMode = this->lodMode;
    return clone;
}

// sub_14158a600  name: BSLODMultiIndexTriShape::BSLODMultiIndexTriShape  // src: FO4_PDB (BSLODMultiIndexTriShape::BSLODMultiIndexTriShape, grow rv6 G3)
// BSLODMultiIndexTriShape ctor: base init, vtable, TLS tag 0x26 scope, copies fields from a2/a3.
BSLODMultiIndexTriShape* BSLODMultiIndexTriShape::Construct_14158a600(unsigned* initA /* src: GUESS (low) */, unsigned* initB /* src: GUESS (low) */) {
    SKD_FN(14158a600);
    BSMultiIndexTriShape_ctor_75020(this, initA);
    unsigned long long idx = g_tls_index;  // src: GUESS (low)
    (*(void**)this) = BSLODMultiIndexTriShape_vftable;
    unsigned long long tls = __readgsqword(0x58);  // src: GUESS (medium)
    unsigned long long off = 0x768;  // src: GUESS (medium)
    unsigned* slot = (unsigned*)(*(char**)(tls + idx * 8) + off);  // src: GUESS (medium)
    unsigned old = *slot;  // src: GUESS (medium)
    *slot = 0x26;
    this->lodMode = 3;
    this->numPrimitives = initA[0x58];
    this->lod0SecondPrimitiveCount = initB[0];
    this->lod1PrimitiveCount = initA[0x59];
    this->lod1SecondPrimitiveCount = initB[1];
    this->lod2PrimitiveCount = initA[0x5A];
    this->lod2SecondPrimitiveCount = initB[2];
    this->type = 6;
    *slot = old;
    return this;
}

// sub_14158a6c0  name: BSLODMultiIndexTriShape::BSLODMultiIndexTriShape  // src: FO4_PDB (BSLODMultiIndexTriShape::BSLODMultiIndexTriShape, Diaphora partial match (Local affinity, ratio 0.743), agrees with candidate rank 1)
BSLODMultiIndexTriShape* BSLODMultiIndexTriShape::Construct_14158a6c0() {
    SKD_FN(14158a6c0);
    // base constructor first, then this class's fields and vtable
    this->BSMultiIndexTriShape::Construct();
    this->lodMode = 3;
    (*(void**)this) = BSLODMultiIndexTriShape_vftable;
    this->type = 6;
    return this;
}

// sub_14158a7f0  name: BSLODMultiIndexTriShape::OnVisible  // src: LE_MAP (by vtable slot, confidence: high: slot 0x34 of NiAVObject; 20 of 20 other sourced functions in this slot have the name)
// sub_14158a7f0: TLS-tagged dispatch: two sub_14158a710 probes then sub_140efc980 on success.
void* BSLODMultiIndexTriShape::OnVisible(NiCullingProcess* cullingProcess /* src: GUESS (medium) */, unsigned alphaGroupIndex /* src: GUESS (medium) */) {
    SKD_FN(14158a7f0);
    // Tag the TLS slot for the duration of the probes; restored by TagScope_14158a7f0's destructor.
    TagScope_14158a7f0 tagScope(&core1_tlsAllocTag, 0x43);  // src: GUESS (medium)
    BSFadeNode* shaderData = this->shaderProperty->fadeNode;  // src: GUESS (medium)
    unsigned baseFlags = (unsigned char)(char)shaderData->meshLODLevels & 0xF;  // src: GUESS (low)
    unsigned flagsOr80 = baseFlags | 0x80;  // src: GUESS (low)
    bool modeBit = ((unsigned char)(char)shaderData->fadeStateFlags & 0x70) != 0x20;  // src: GUESS (low)
    Opaque_140fe3940_planeResult* drawResult = 0;  // src: GUESS (low)
    if (BSLODMultiIndexTriShape_HasDrawableLOD(this, baseFlags, flagsOr80, 0, modeBit)) {
        if (BSLODMultiIndexTriShape_HasDrawableLOD(this, baseFlags, flagsOr80, 1, modeBit))
            drawResult = (Opaque_140fe3940_planeResult*)BSGeometry_OnVisible(this, cullingProcess, alphaGroupIndex);  // src: GUESS (low)
    }
    return drawResult;  // src: GUESS (low)
}

// sub_14158aa20  name: BSLODMultiIndexTriShape::`scalar deleting destructor'  // src: FO4_PDB (BSLODMultiIndexTriShape::`scalar deleting destructor', vtinherit sim 0.79)
// Scalar deleting destructor: base dtor, then sized free (0x1f0) if flags&1; returns this.
BSLODMultiIndexTriShape* BSLODMultiIndexTriShape::DeletingDtor(unsigned int flags) {
    SKD_FN(14158aa20);
    this->BSMultiIndexTriShape::Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x1f0);
    return this;
}

// sub_14158a970  name: BSLODMultiIndexTriShape::GetNumPrimitivesAtLodMode  // src: FO4_PDB (BSLODMultiIndexTriShape::GetNumPrimitivesAtLodMode, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.822), agrees with candidate rank 1)
// Counts the triangles one of the shape's two index sets draws. The levels of detail add up: level n draws the ranges of
// all levels below it. With bit 7 set, the mode names a single range instead.
unsigned BSLODMultiIndexTriShape::GetNumPrimitivesAtLodMode(unsigned mode, unsigned indexSet) {
    SKD_FN(14158a970);
    const unsigned kSingleRange = 0x80;
    const auto* ranges = (const uint32_t(*)[2]) & this->numPrimitives;  // by level of detail, then index set
    if (mode & kSingleRange)
        return ranges[mode & ~kSingleRange][indexSet];

    unsigned triangles = 0;
    for (unsigned level = 0; level < mode; ++level)
        triangles += ranges[level][indexSet];
    return triangles;
}
