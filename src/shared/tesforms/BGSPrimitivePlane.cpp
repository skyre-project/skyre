// BGSPrimitivePlane: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPrimitivePlane.h
#include <cmath>
#include "types/BSOcclusionPlane.h"
#include "types/BSPortalSharedNode.h"
#include "types/BSPortal.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/BGSPrimitivePlane.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSOcclusionPlane_ctor_e8640(void* obj, void* rtti, float* pair, void* xmm, long long state);  // 140fe8640
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331c458[];
extern "C" char DAT_1420ced98[];
extern "C" void* vtbl_141800560[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct FloatPair {
    float x;
    float y;
};
}
extern "C" char DAT_1417fffd0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140212fe0_self: the part of an object this function uses; src: SHAPE (a view, used as BGSPrimitivePlane by the code it comes from or goes to, field names from there)
struct Struct_140212fe0_self {
    unsigned char _pad_0[0xC];
    unsigned char halfExtent[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140212fe0_self) == 0x10, "Struct_140212fe0_self layout");
}
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
inline void MakePositive(float& value) { value = std::fabs(value); }
}

// sub_140213020  name: BGSPrimitivePlane::IsInside  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BGSPrimitive; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140213020: returns true if point lies within the origin-centred box whose half-extents are self->halfExtent.x/halfExtent.y/halfExtent.z.
bool BGSPrimitivePlane::IsInside(float* aPoint /* name src: FO4_PDB */) {
    SKD_FN(140213020);
    bool result = false;
    if (aPoint[0] >= -this->halfExtent.x) {
        float y = aPoint[1];  // src: GUESS (medium)
        if (y >= -this->halfExtent.y) {
            float z = aPoint[2];  // src: GUESS (medium)
            if (z >= -this->halfExtent.z && aPoint[0] <= this->halfExtent.x && y <= this->halfExtent.y && z <= this->halfExtent.z)
                return true;
        }
    }
    return result;
}

// sub_1402130a0  name: BGSPrimitivePlane::MakeOcclusionPlane  // src: LE_MAP (?MakeOcclusionPlane@BGSPrimitivePlane@@UAEPAVBSOcclusionPlane@@XZ, matched by vtable slot 0x5 of BGSPrimitivePlane)
// sub_1402130a0: save TLS tag word, lazy-init singleton, allocate 0x118 and call sub_140fe8640 with the pos pair.
void* BGSPrimitivePlane::CreateRenderObject() {
    SKD_FN(1402130a0);
    unsigned savedTlsTag = core1_tlsAllocTag;  // src: GUESS (high) -- restored before return
    core1_tlsAllocTag = 0x1f;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSOcclusionPlane* obj = (BSOcclusionPlane*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x118, 0, 0);  // src: GUESS (medium) -- 0x118-byte allocation
    if (obj) {
        float pairSecond = this->halfExtent.z;  // src: GUESS (low)
        float pairFirst = this->halfExtent.x;  // src: GUESS (low)
        float posPair[2];  // src: GUESS (medium) -- position pair passed to sub_140fe8640
        posPair[0] = pairFirst;
        posPair[1] = pairSecond;
        obj = (BSOcclusionPlane*)BSOcclusionPlane_ctor_e8640(obj, NiPoint3_ZERO, posPair, NiMatrix3_IDENTITY, -2);
    }
    core1_tlsAllocTag = savedTlsTag;
    return obj;
}

// sub_140213170  name: BGSPrimitivePlane::MakePortal  // src: LE_MAP (?MakePortal@BGSPrimitivePlane@@UAEPAVBSPortal@@XZ, matched by vtable slot 0x6 of BGSPrimitivePlane)
// sub_140213170: allocates and initializes a BSPortal instance (size 0x130)
void* BGSPrimitivePlane::CreatePortal() {
    SKD_FN(140213170);
    TagScope tag(0x1F);  // src: GUESS (medium) scoped TLS allocation tag
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSPortal* portal = (BSPortal*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130, 0, false);  // src: GUESS (medium) BSPortal allocation
    if (portal) {
        FloatPair dims;  // src: GUESS (low) bounds passed to init
        dims.x = this->halfExtent.x;
        dims.y = this->halfExtent.z;
        portal->Construct_140fe8640(&(*(unsigned int*)&NiPoint3_ZERO), (double*)&dims, (Struct_140fe8640*)NiMatrix3_IDENTITY);  // src: GUESS (low)
        *(void***)portal = vtbl_141800560;
        portal->sharedGeometry = 0;
        portal->updateFacesOrVertices = 1;
        *(uint32_t*)&portal->cullResult = 0;
        portal->exitRoom = 0;
        portal->entranceRoom = 0;
        BSPortalSharedNode* oldRef = portal->sharedGeometry;  // src: GUESS (medium) previously held refcounted object
        if (oldRef) {
            portal->sharedGeometry = 0;
            if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1) {
                ((NiRefObject*)oldRef)->DeleteThis();
            }
        }
    } else {
        portal = nullptr;
    }
    return portal;  // src: GUESS (low)
}

// sub_140213a50  name: BGSPrimitivePlane::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSPrimitive; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
BGSPrimitivePlane* BGSPrimitivePlane::DeletingDtor(unsigned int flags) {
    SKD_FN(140213a50);
    *((void**)this) = BGSPrimitive_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_140212fe0  name: BGSPrimitivePlane::SetRadii  // src: LE_MAP (?SetRadii@BGSPrimitivePlane@@UAEXAAVNiPoint3@@@Z, matched by vtable slot 0x2 of BGSPrimitivePlane)
// Sets a 3D extent vector on the object after taking abs(x), y=0, abs(z) on the input vector.
// body: MUDCRAB (unmapped/support/ExtentHolder_212fe0.cpp)
void BGSPrimitivePlane::SetRadii_140212fe0(void* v__p) {
    SKD_FN(140212fe0);
    Vec3& v = *(Vec3*)v__p;
    MakePositive(v.x);
    v.y = 0.0f;
    MakePositive(v.z);
    Vec3& radii = *(Vec3*)((Struct_140212fe0_self*)this)->halfExtent;
    radii.x = v.x;
    radii.y = v.y;
    radii.z = v.z;
}
