// BSLODTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLODTriShape.h
#include "types/MemoryManager.h"
#include "types/NiBinaryStream.h"
#include <stddef.h>
#include "types/BSLODTriShape.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiTriShape.h"
#include "types/NiSkinInstance.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiStream;
struct NiTriShape;

namespace {
// Struct_140f1b1c0_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f1b1c0_clone {
    unsigned char _pad_0[0x108];
    unsigned char unk108;  // 108
    unsigned char _pad_109[0x2F];
    int unk138;                         // 138
    int unk13C;                         // 13C
    int unk140;                         // 140
};
static_assert(sizeof(Struct_140f1b1c0_clone) == 0x144, "Struct_140f1b1c0_clone layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void sub_140f17b80(void* aw1, void* aw2, long long aw3);
extern "C" NiTriShape* NiTriShape_ctor_183f0(void* a1);  // 140f183f0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4f990[];
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct BSLODTriShape_140f1b1c0 {
    void* vftable;
    char pad08[0x100];
    unsigned char f108;
    char pad109[0x3F];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSLODTriShape_140f1b1c0() {
        NiTriShape_ctor_183f0(this);
        vftable = vtbl_141a4f990;
        f108 = 3;
    }
};
}
extern "C" void NiTriShape_LoadBinary(NiTriShape*, NiStream*);  // 140f17b90
extern "C" void NiTriShape_SaveBinary(NiTriShape*, NiStream*);  // 140f17bc0
extern "C" char DAT_141a4f990[];
extern "C" void NiTriShape_dtor_183c0(void* a);  // 140f183c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool NiSkinPartition_GetLevelActive(void* p, unsigned int a, unsigned int b);
extern "C" unsigned int BSLODTriShape_GetNumPrimitivesAtLodMode(void* p, unsigned int a2);
// The number of triangles to draw: those of the first `mode` parts of the mesh, or with kOnePart those of a single part.
namespace {

struct LodTriShape {
    char unk0[0x138];
    unsigned numTriangles[3];  // 138  for each part
};

constexpr unsigned kOnePart = 0x80;

}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope_140f1b780 {
    int* slot;
    int old;
    TagScope_140f1b780(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f1b780() { *slot = old; }
};
}

// sub_140f1b1c0  name: BSLODTriShape::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a4f990 (RTTI BSLODTriShape) = NiTriShape::CreateClone in include/RE/N/NiTriShape.h)
// BSLODTriShape::CreateClone
NiObject* BSLODTriShape::CreateClone(void* cloning__p /* src: GUESS (high) */) {
    SKD_FN(140f1b1c0);
    __int64 cloning = (__int64)cloning__p;
    TagScope scope(0x3D);
    Struct_140f1b1c0_clone* clone = (Struct_140f1b1c0_clone*)new BSLODTriShape_140f1b1c0();  // src: GUESS (medium)
    sub_140f17b80(this, clone, cloning);  // src: GUESS (low)
    clone->unk138 = this->lod0TriangleCount;
    clone->unk13C = this->lod1TriangleCount;
    clone->unk140 = this->lod2TriangleCount;
    clone->unk108 = this->lodMode;
    return (NiObject*)(clone);  // src: GUESS (low)
}

// sub_140f1b330  name: BSLODTriShape::LoadBinary  // src: FO4_PDB (BSLODTriShape::LoadBinary, vttail_end sim 0.89)
// sub_140f1b330: forwards to sub_140f17b90, then calls obj->vt[+0x10](obj, a1+0x138, 0xC, &flag(=4), 1) and adds the result to obj+8.
int BSLODTriShape::SaveBinary_140f1b330(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f1b330);
    NiTriShape_LoadBinary(this, kStream);
    NiBinaryStream* binStream = kStream->iStr;  // src: GUESS (medium) iStr is the NiBinaryStream the write goes to
    int flag = 4;  // src: GUESS (medium) passed by pointer as an in/out option value
    int bytesWritten = ((int (*)(void*, void*, unsigned, int*, int))binStream->_readFn)(binStream, &this->lod0TriangleCount, 0xC, &flag, 1);  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += bytesWritten;  // accumulate the byte count into the stream's running total
    return bytesWritten;  // src: GUESS (low)
}

// sub_140f1b3b0  name: BSLODTriShape::SaveBinary  // src: LE_MAP (?SaveBinary@BSLODTriShape@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Calls sub_140f17bc0, dispatches through the object at a2+0x2a0's +0x18 slot, and accumulates the result at +8.
int BSLODTriShape::RenderGeometry(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f1b3b0);
    NiTriShape_SaveBinary(this, kStream);
    NiBinaryStream* subobject = kStream->oStr;  // src: GUESS (low)
    int elemCount = 4;  // src: GUESS (low)
    int result = ((int (*)(char*, char*, unsigned int, int*, int))subobject->_writeFn)((char*)subobject, (char*)&this->lod0TriangleCount, 0xc, &elemCount, 1);  // src: GUESS (low)
    *(int*)&subobject->_absoluteCurrentPos += result;
    return result;
}

// sub_140f1b4e0  name: BSLODTriShape::BSLODTriShape  // src: FO4_PDB (order: between 140f1b3b0 and 140f1b540; bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 71, here 78)
// BSLODTriShape-like ctor: base ctor, set byte +0x108=3, vtable, copy 3 dwords from a3 to +0x138.
BSLODTriShape* BSLODTriShape::Construct_140f1b4e0(NiSkinInstance* baseArg /* src: GUESS (low) */, const uint32_t* initData /* src: GUESS (medium) */) {
    SKD_FN(140f1b4e0);
    // base ctor is NiTriShape::NiTriShape; it runs before our vtable is installed
    this->Construct_140f18390(baseArg);
    this->lodMode = 3;
    (*(void**)this) = BSLODTriShape_vftable;
    this->lod0TriangleCount = initData[0];
    this->lod1TriangleCount = initData[1];
    this->lod2TriangleCount = initData[2];
    return this;
}

// sub_140f1b540  name: BSLODTriShape::BSLODTriShape  // src: FO4_PDB (BSLODTriShape::BSLODTriShape, Diaphora partial match (Local affinity, ratio 0.859), agrees with candidate rank 1)
BSLODTriShape* BSLODTriShape::Construct_140f1b540() {
    SKD_FN(140f1b540);
    this->Construct_140f183f0();  // src: GUESS (low)
    this->lodMode = 3;  // flag byte set after base init
    (*(void**)this) = BSLODTriShape_vftable;
    return this;  // src: GUESS (low)
}

// sub_140f1b8c0  name: BSLODTriShape::`scalar deleting destructor'  // src: FO4_PDB (BSLODTriShape::`scalar deleting destructor', vtinherit sim 0.79)
// sub_140f1b8c0: base dtor on this; if (flags & 1) sized delete(this, 0x148); return this.
BSLODTriShape* BSLODTriShape::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140f1b8c0);
    NiTriShape_dtor_183c0(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x148);
    return this;
}

// sub_140f1b610  name: BSLODTriShape::GetRenderable  // src: FO4_PDB (order: between 140f1b540 and 140f1b6f0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 206, here 206)
bool BSLODTriShape::GetRenderable(unsigned int flagsA /* src: GUESS (medium) */, unsigned int flagsB /* src: GUESS (medium) */, bool checkB /* src: GUESS (low) */) {
    SKD_FN(140f1b610);
    bool resultA;  // src: GUESS (low)
    NiSkinInstance* skin = this->spSkinInstance;  // src: GUESS (low)
    if (skin)
        resultA = NiSkinPartition_GetLevelActive(skin->skinPartition, (flagsA >> 7) & 1, flagsA & 0xFFFFFF7Fu);  // src: GUESS (low)
    else
        resultA = BSLODTriShape_GetNumPrimitivesAtLodMode(this, flagsA) != 0;
    if (checkB) {
        NiSkinInstance* skinB = this->spSkinInstance;  // src: GUESS (low)
        if (skinB)
            checkB = NiSkinPartition_GetLevelActive(skinB->skinPartition, (flagsB >> 7) & 1, flagsB & 0xFFFFFF7Fu);
        else
            checkB = BSLODTriShape_GetNumPrimitivesAtLodMode(this, flagsB) != 0;
    }
    return resultA || checkB;
}

// sub_140f1b6f0  name: BSLODTriShape::GetNumPrimitivesAtLodMode  // src: FO4_PDB (BSLODTriShape::GetNumPrimitivesAtLodMode, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.837), agrees with candidate rank 1)
// The number of triangles to draw: those of the first `mode` parts of the mesh, or with kOnePart those of a single part.
unsigned BSLODTriShape::GetNumPrimitivesAtLodMode(unsigned mode) {
    SKD_FN(140f1b6f0);
    const LodTriShape* self = (const LodTriShape*)this;
    if (mode & kOnePart)
        return self->numTriangles[mode & ~kOnePart];
    unsigned sum = 0;
    for (unsigned part = 0; part < mode; ++part)
        sum += self->numTriangles[part];
    return sum;
}

// sub_140f1b780  name: BSLODTriShape::Create  // src: GUESS (confidence: medium) (allocates 0x148 bytes via MemoryManager, calls init, writes vtable DAT_141a4f990 and type byte, retu)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140f1b780: TLS-tagged allocate+construct BSLODTriShape (0x148 bytes), returns object or null.
// static
BSLODTriShape* BSLODTriShape::Create() {
    SKD_FN(140f1b780);
    int* tagSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (confidence: medium)
    TagScope_140f1b780 g(tagSlot, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSLODTriShape* lodTriShape = (BSLODTriShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, false);
    BSLODTriShape* shape;
    if (lodTriShape) {
        lodTriShape->Construct_140f183f0();
        *(void**)lodTriShape = BSLODTriShape_vftable;
        ((char*)lodTriShape)[0x108] = 3;
        shape = lodTriShape;
    } else {
        shape = nullptr;
    }
    return shape;
}
