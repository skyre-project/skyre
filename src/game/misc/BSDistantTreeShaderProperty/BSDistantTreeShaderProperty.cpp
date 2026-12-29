// BSDistantTreeShaderProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDistantTreeShaderProperty.h
#include "types/NiRefObject.h"
#include "types/BSShaderProperty__ForEachVisitor.h"
#include "types/Struct_141555820.h"
#include "types/BSRenderPass.h"
#include "types/MemoryManager.h"
#include "types/BSShaderProperty.h"
#include "types/BSDistantTreeShaderProperty.h"
#include <intrin.h>
#include "types/BSGeometry.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/NiCloningProcess.h"
#include "global_names.h"  // global names
struct BSDistantTreeShader;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b48c48[];
extern "C" long long NiPointer_Release_b29d0(char** refSlot);  // 1401b29d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiPointer_InitNull(void*);  // 14024da60
extern "C" void BSShaderProperty_RenderPassArray_Clear(void* p);  // 1414e77f0
extern "C" long long BSShaderProperty_RenderPassArray_Add(void* a, void* b, BSShaderProperty* c, BSGeometry* d, int e, unsigned char f, long long g, long long h, long long i, long long j);  // 1414e78e0
extern "C" BSDistantTreeShader* DAT_143486710;
extern "C" void* BSShader_MakeRenderPass(
    void* mgr,  // src: GUESS (medium)
    void* owner,  // src: GUESS (medium)
    void* geometry,  // src: GUESS (medium)
    unsigned tag,  // src: GUESS (low)
    char flag,  // src: GUESS (low)
    void* extra);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1415588b0  name: BSDistantTreeShaderProperty::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// Allocates a 0xB0-byte BSDistantTreeShaderProperty, constructs it, and swaps its refcounted member into a1+0x90.
NiObject* BSDistantTreeShaderProperty::CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(1415588b0);
    BSDistantTreeShaderProperty* const self_ = this;  // src: GUESS (high) alias of this
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSDistantTreeShaderProperty* clone = (BSDistantTreeShaderProperty*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB0, 0, 0);  // src: GUESS (high) newly allocated clone
    if (clone) {
        clone->Construct();
        *(void**)clone = BSDistantTreeShaderProperty_vftable;
        EHVectorConstructorIterator(&clone->instancesA, 8, 1, NiPointer_InitNull, (void(__cdecl*)(void*))NiPointer_Release_b29d0);
        clone->depthRenderPassList = 0;
        clone->unkA8 = 0;
        clone->instanceCount = 0x4b;
        volatile long* oldRef = (volatile long*)clone->instancesA;  // src: GUESS (medium) placeholder ref held by new clone
        if (oldRef) {
            *(void**)&clone->instancesA = 0;
            if (_InterlockedExchangeAdd(oldRef + 2, 0xFFFFFFFF) == 1)
                ((NiRefObject*)oldRef)->DeleteThis();
        }
        clone->depthRenderPass = 0;
    } else {
        clone = 0;
    }
    this->CopyMembers((char*)clone, arCloneData);
    volatile long* oldInstances = *(volatile long**)&self_->instancesA;  // src: GUESS (medium) previous handle on the source
    volatile long* newInstances = (volatile long*)clone->instancesA;  // src: GUESS (medium) handle now held by the clone
    if (oldInstances != newInstances) {
        if (newInstances)
            _InterlockedIncrement(newInstances + 2);
        *(volatile long**)&self_->instancesA = newInstances;
        if (oldInstances && _InterlockedExchangeAdd(oldInstances + 2, 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldInstances)->DeleteThis();
    }
    return (NiObject*)clone;
}

// sub_141558cc0  name: BSDistantTreeShaderProperty::GetRenderPasses  // src: COMMONLIB (vtable slot 0x2a: RenderPassArray* GetRenderPasses(BSGeometry* a_geometry, std::uint32_t a_arg2, BSShaderAccumulator* a_accumulator) override)
// sub_141558cc0: selects a cached slot (+0x40 or +0xA0) by type code, lazily initialises it, returns slot ptr or tail-calls sub_1414e7dd0.
void* BSDistantTreeShaderProperty::GetRenderPasses(BSGeometry* geometry /* src: GUESS (high) */, uint32_t renderMode /* src: GUESS (medium) */, BSShaderAccumulator* accumulator) {
    SKD_FN(141558cc0);
    long long slotOffset;  // src: GUESS (medium)
    long long* slot;  // src: GUESS (medium)
    BSRenderPass* renderPassResult;  // src: GUESS (medium)
    // type codes 0x10/0x11 yield no render passes
    if ((unsigned)(renderMode - 0x10) <= 1)
        return nullptr;
    // 0x1A/0x1B are delegated to the alternate path
    if ((unsigned)(renderMode - 0x1A) <= 1)
        return this->GetSilhouetteRenderPass((long long)geometry);
    slotOffset = 0xA0;
    if ((unsigned)(renderMode - 0xC) > 3)
        slotOffset = 0x40;
    slot = (long long*)((long long)this + slotOffset);
    if (this->lastRenderPassState != 1 || !*slot) {
        BSShaderProperty_RenderPassArray_Clear(slot);  // src: GUESS (low)
        if (slot == (long long*)&this->depthRenderPassList)
            renderPassResult = (BSRenderPass*)BSShaderProperty_RenderPassArray_Add(slot, BSDistantTreeShader_pInstance, this, geometry, 0x5c00002f, 0, 0, 0, 0, 0);  // src: GUESS (low)
        else
            renderPassResult = (BSRenderPass*)BSShaderProperty_RenderPassArray_Add(slot, BSDistantTreeShader_pInstance, this, geometry, 0x5c00002e, 0, 0, 0, 0, 0);  // src: GUESS (low)
        renderPassResult->accumulationHint = 7;
        this->lastRenderPassState = 1;
    }
    return slot;  // src: GUESS (low)
}

// sub_141558dd0  name: BSDistantTreeShaderProperty::GetRenderDepthPass  // src: COMMONLIB (vtable slot 0x2f: BSRenderPass* GetRenderDepthPass(BSGeometry* a_geometry) override)
// sub_141558dd0: return this->+0x98, lazily creating it via sub_141555820(mgr, this, a2, 0x5C00002F, 0, 0) when null.
void* BSDistantTreeShaderProperty::GetRenderDepthPass(BSGeometry* geometry /* src: GUESS (high) */) {
    SKD_FN(141558dd0);
    // cached render pass at +0x98, created on first use
    Struct_141555820* renderPass = (Struct_141555820*)*(void**)&this->depthRenderPass;  // src: GUESS (medium)
    if (!renderPass) {
        renderPass = (Struct_141555820*)BSShader_MakeRenderPass(BSDistantTreeShader_pInstance, this, geometry, 0x5C00002F, 0, 0);  // src: GUESS (low)
        *(void**)&this->depthRenderPass = renderPass;
    }
    return renderPass;  // src: GUESS (low)
}

// sub_141558e20  name: BSDistantTreeShaderProperty::ForEachTexture  // src: COMMONLIB (vtable slot 0x33: std::int32_t ForEachTexture(ForEachVisitor& a_visitor) override)
// Calls obj->vslot[1](*(self+0x90)) once; returns its int result (loop is at most one iteration).
int BSDistantTreeShaderProperty::ForEachTexture(void* arVisitor /* name src: FO4_PDB */) {
    SKD_FN(141558e20);
    uint64_t* cur = &this->instancesA;  // src: GUESS (medium)
    int result = 0;  // src: GUESS (high)
    for (s64 i = 0; i < 1; ++i) {
        result = ((BSShaderProperty__ForEachVisitor*)arVisitor)->Accept((NiSourceTexture*)(*cur));
        if (result <= 0)
            break;
        ++cur;
    }
    return result;
}

// sub_141558e70  name: BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty  // src: COMMONLIB (vtable slot 0x0: ~BSDistantTreeShaderProperty() override)
// sub_141558e70: call sub_141558b40((BSDistantTreeShaderProperty*)this); if (flag & 1) sub_1415a743c(this, 0xb0); return this.
BSDistantTreeShaderProperty* BSDistantTreeShaderProperty::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(141558e70);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xb0);
    return this;
}

// sub_141558dc0  name: BSDistantTreeShaderProperty::GetRenderPasses_ShadowMapOrMask  // src: GUESS (confidence: high) (by vtable slot: slot 0x2b of BSShaderProperty; 2 of 2 other sourced functions in this slot have the name)
void* BSDistantTreeShaderProperty::GetRenderPasses_ShadowMapOrMask_141558dc0(void* b, unsigned int c, void* d) {
    SKD_FN(141558dc0);
    void*** a = (void***)this;
    return ((void* (*)(void*, void*, unsigned int, void*))((const BSShaderProperty_vtbl*)(*a))->GetRenderPasses)(a, b, c, d);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_141558a10  name: BSDistantTreeShaderProperty::CopyMembers  // src: FO4_PDB (BSDistantTreeShaderProperty::CopyMembers, Diaphora partial match (Local affinity, ratio 0.832), agrees with candidate rank 1)
long long BSDistantTreeShaderProperty::CopyMembers_141558a10(BSDistantTreeShaderProperty* pDest /* name src: FO4_PDB */, NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(141558a10);
    this->CopyMembers((char*)pDest, arCloneData);
    volatile long* oldRef = (volatile long*)this->instancesA;  // src: GUESS (medium)
    long long newRef = pDest->instancesA;  // src: GUESS (medium)
    if (oldRef != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        this->instancesA = newRef;
        if (oldRef) {
            // newRef is reused below to hold the pre-decrement count
            newRef = (unsigned int)_InterlockedExchangeAdd(oldRef + 2, 0xFFFFFFFF);
            if ((int)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_141558eb0  name: BSDistantTreeShaderProperty::GetBaseTexture  // src: COMMONLIB (vtable slot 0x37)
unsigned long long BSDistantTreeShaderProperty::GetBaseTexture_141558eb0() {
    SKD_FN(141558eb0);
    return this->instancesA;
}
