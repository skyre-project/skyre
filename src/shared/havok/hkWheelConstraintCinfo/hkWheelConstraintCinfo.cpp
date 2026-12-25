// hkWheelConstraintCinfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkWheelConstraintCinfo.h
#include "types/hkWheelConstraintCinfo.h"
#include <xmmintrin.h>
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkpWheelConstraintData.h"
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* hkpWheelConstraintData_ctor(void* memory);
extern "C" void hkConstraintCinfo_CloneData(void* cinfo, hkpConstraintData* data, NiCloningProcess* cloning);
// 1410910a0: hkConstraintCinfo: finish the clone  // src: GUESS (confidence: medium)
namespace {
const unsigned int kHavokAllocTag = 0x32;
const int kDataSize = 0x170;  // sizeof(hkpWheelConstraintData)

// WheelConstraintCinfo: the cinfo; only its template constraint data; src: SHAPE
struct WheelConstraintCinfo {
    void* vtable;                       // 00
    hkpWheelConstraintData* data;       // 08
};

// AllocTagScope: sets the memory allocation tag of the thread for its lifetime (restored also when an exception passes)
struct AllocTagScope {
    unsigned int saved;
    explicit AllocTagScope(unsigned int tag) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    ~AllocTagScope() { core1_tlsAllocTag = saved; }
};

__m128 Load(const clib::hkVector4f& v) { return _mm_loadu_ps(&v.x); }
void Store(clib::hkVector4f& v, __m128 value) { _mm_storeu_ps(&v.x, value); }
}

// sub_1410bb160  name: hkWheelConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_1410bb160: clones the wheel constraint data for a cloned constraint: makes new hkpWheelConstraintData when none is
// given (alloc tag 0x32), copies the suspension pivots and limits of the template, scales the pivots by the cloning
// scale, and hands the data on (sub_1410910a0).
// Virtual (slot 1 of hkWheelConstraintCinfo, vtable 141a8fc88); runs when a NIF with a bhkWheelConstraint is cloned (vanilla
// meshes rarely have wheel constraints; carts use other ones), so probably not reached in normal play.
void hkWheelConstraintCinfo::CloneData_1410bb160(hkpWheelConstraintData* data, NiCloningProcess* cloning) {
    SKD_FN(1410bb160);
    WheelConstraintCinfo* self = (WheelConstraintCinfo*)this;
    AllocTagScope tag(kHavokAllocTag);
    const hkpWheelConstraintData* source = self->data;
    if (data == nullptr) {
        hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkReferencedObject* memory = (hkReferencedObject*)router->heap->blockAlloc(kDataSize);
        memory->memSizeAndFlags = kDataSize;
        data = (hkpWheelConstraintData*)hkpWheelConstraintData_ctor(memory);
    }
    __m128 pivotA = Load(source->atoms.suspensionBase.transformA.translation);
    Store(data->atoms.suspensionBase.transformA.translation, pivotA);
    Store(data->atoms.suspensionBase.transformB.translation, Load(source->atoms.suspensionBase.transformB.translation));
    data->atoms.lin0Limit.min = source->atoms.lin0Limit.min;
    data->atoms.lin0Limit.max = source->atoms.lin0Limit.max;
    data->atoms.lin0Soft.tau = source->atoms.lin0Soft.tau;
    data->atoms.lin0Soft.damping = source->atoms.lin0Soft.damping;
    float scale = cloning->scale.x;
    if (scale != 1.0f) {
        __m128 factor = _mm_set1_ps(scale);
        Store(data->atoms.suspensionBase.transformA.translation, _mm_mul_ps(factor, pivotA));
        Store(data->atoms.suspensionBase.transformB.translation, _mm_mul_ps(factor, Load(data->atoms.suspensionBase.transformB.translation)));
    }
    hkConstraintCinfo_CloneData(self, data, cloning);
}
