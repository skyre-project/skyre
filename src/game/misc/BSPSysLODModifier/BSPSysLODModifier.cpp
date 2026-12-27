// BSPSysLODModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysLODModifier.h
#include "types/NiCloningProcess.h"
#include "types/BSShaderProperty.h"
#include "types/BSFadeNode.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiPSysModifier.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiStream.h"
#include "types/BSPSysLODModifier.h"
#include <windows.h>
#include "types/NiParticleSystem.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141b4dfb0[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct BSPSysLODModifier_14157dd20 {
    void* vftable;
    char pad08[0x28];
    unsigned int f30;                   // 30
    unsigned int f34;                   // 34
    unsigned int f38;                   // 38
    unsigned int f3c;                   // 3C

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline BSPSysLODModifier_14157dd20() {
        NiPSysModifier_ctor_a12b0(&vftable);
        vftable = vtbl_141b4dfb0;
        f30 = 0x3F800000;
        f34 = 0x3F800000;
        f38 = 0x3F800000;
        f3c = 0x3F800000;
    }
};

}
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char DAT_141b4dfb0[];
namespace {
struct Guard {
    void* v;
    ~Guard() { BSFixedString_Release((clib::BSFixedString*)this); }
};
}
namespace {
__forceinline bool test_bit15(uint32_t v) {
    return ((uint8_t)(v >> 15) & 1) != 0;
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_14157e110 {
    unsigned old;  // src: GUESS (medium)
    TagScope_14157e110(unsigned v /* src: GUESS (medium) */) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope_14157e110() { core1_tlsAllocTag = old; }
};
}

// sub_14157dd20  name: BSPSysLODModifier::CreateClone  // src: FO4_PDB (BSPSysLODModifier::CreateClone, vttail_end sim 0.76)
// sub_14157dd20: BSPSysLODModifier::CreateClone
NiObject* BSPSysLODModifier::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157dd20);
    NiCloningProcess* cloning = (NiCloningProcess*)kCloning;
    BSPSysLODModifier* source /* src: GUESS (medium) */ = this;
    TagScope tag(0x3D);  // src: GUESS (low) -- allocator tag id used for this allocation
    BSPSysLODModifier_14157dd20* dst = new BSPSysLODModifier_14157dd20();  // src: GUESS (medium)
    ((NiPSysModifier*)source)->CopyMembers((NiPSysModifier*)dst, cloning);
    dst->f30 = *(unsigned int*)&source->beginLODDist;
    dst->f34 = *(unsigned int*)&source->endLODDist;
    dst->f38 = *(unsigned int*)&source->endEmitScale;
    dst->f3c = *(unsigned int*)&source->endSizeScale;
    return (NiObject*)(dst);
}

// sub_14157de60  name: BSPSysLODModifier::LoadBinary  // src: FO4_PDB (BSPSysLODModifier::LoadBinary, vttail_end sim 0.66)
void BSPSysLODModifier::LoadBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(14157de60);
    NiBinaryStream* binStream;  // src: GUESS (medium)
    int byteCount;  // src: GUESS (medium)
    int bytesRead;  // src: GUESS (medium)

    this->NiPSysModifier::LoadBinary(kStream);

    binStream = kStream->iStr;  // iStr is the binary stream used for all reads below
    byteCount = 4;
    bytesRead = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->beginLODDist, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;

    binStream = kStream->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->endLODDist, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;

    binStream = kStream->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->endEmitScale, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;

    binStream = kStream->iStr;
    bytesRead = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->endSizeScale, 4, &byteCount, 1);
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;

    {
        // Scale the two floats by 1/3 and mark the modifier as stored with order 1.
        float scaledUnk30 = this->beginLODDist * 0.33333334f;  // src: GUESS (low)
        this->order = 1;
        this->beginLODDist = scaledUnk30;
        this->endLODDist = this->endLODDist * 0.33333334f;
    }
    return;  // src: GUESS (low)
}

// sub_14157dfb0  name: BSPSysLODModifier::SaveBinary  // src: FO4_PDB (order: between 14157de60 and 14157e0a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 162, here 230)
void BSPSysLODModifier::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14157dfb0);
    int byteCount;  // src: GUESS (medium)
    NiBinaryStream* out;  // src: GUESS (medium)
    int written;  // src: GUESS (medium)
    int writtenB;  // src: GUESS (low)
    int writtenC;  // src: GUESS (low)
    int result;  // src: GUESS (medium)
    // base class first, then the four float/uint32 fields at 30, 34, 38, 3C
    this->NiPSysModifier::SaveBinary(stream);
    out = stream->oStr;
    byteCount = 4;
    written = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->beginLODDist, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&out->_absoluteCurrentPos += written;
    out = stream->oStr;
    writtenB = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->endLODDist, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&out->_absoluteCurrentPos += writtenB;
    out = stream->oStr;
    writtenC = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->endEmitScale, 4, &byteCount, 1);
    byteCount = 4;
    *(int*)&out->_absoluteCurrentPos += writtenC;
    out = stream->oStr;
    result = (((int (*)(void*, void*, int, int*, int))out->_writeFn))(out, &this->endSizeScale, 4, &byteCount, 1);
    *(int*)&out->_absoluteCurrentPos += result;
    return;
}

// sub_14157e0a0  name: BSPSysLODModifier::IsEqual  // src: FO4_PDB (BSPSysLODModifier::IsEqual, vttail_end sim 0.80)
// sub_14157e0a0: returns true if sub_140fa1140 matches and floats at +0x30..+0x3c are equal.
bool BSPSysLODModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(14157e0a0);
    float* other = (float*)pkObject;
    return this->NiPSysModifier::IsEqual((NiObject*)other) && this->beginLODDist == other[0xC] && this->endLODDist == other[0xD] && ((float*)this)[0xE] == other[0xE]  // 0x38 is uint32_t in the header; compared as float, so no member access
           && ((float*)this)[0xF] == other[0xF];
}

// sub_14157e1e0  name: BSPSysLODModifier::BSPSysLODModifier  // src: FO4_PDB (order: between 14157e0a0 and 14157e330; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 123, here 144)
BSPSysLODModifier* BSPSysLODModifier::Construct_14157e1e0(const char* name /* src: GUESS (medium) */, float value30 /* src: GUESS (low) */, float value34 /* src: GUESS (low) */, float value38 /* src: GUESS (low) */, float value3C /* src: GUESS (low) */) {
    SKD_FN(14157e1e0);
    {
        Guard g;
        g.v = this;
        char** fixedName = BSFixedString_ctor_b0f90((char**)&g, name);  // src: GUESS (medium)
        this->Construct_140fa12f0(fixedName, 1);
    }
    (*(void**)this) = BSPSysLODModifier_vftable;
    this->beginLODDist = value30;
    this->endLODDist = value34;
    // 0x38/0x3C are typed uint32 in the header but receive floats
    this->endEmitScale = value38;
    this->endSizeScale = value3C;
    return this;
}

// sub_14157e280  name: BSPSysLODModifier::Update  // src: FO4_PDB (order: between 14157e0a0 and 14157e330; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 170, here 162)
// sub_14157e280: interpolates and updates two scale values at +0x180/+0x184/+0x188 on [this+0x20]
unsigned int BSPSysLODModifier::Update() {
    SKD_FN(14157e280);
    NiParticleSystem* target = this->target;
    BSShaderProperty* ownerData = target->shaderProperty;  // src: GUESS (low) owner data block
    if (ownerData) {
        BSFadeNode* paramSource = ownerData->fadeNode;  // src: GUESS (low) parameter source
        float out0 = 1.0f;  // src: GUESS (low) scale result 0
        float out1 = 1.0f;  // src: GUESS (low) scale result 1
        if (!test_bit15(paramSource->flags)) {
            float val = paramSource->currentShaderLODLevel;  // src: GUESS (low) input value
            float minVal = this->beginLODDist;  // src: GUESS (medium) lower bound of interpolation range
            if (val > minVal) {
                float maxVal = this->endLODDist;  // src: GUESS (medium) upper bound of interpolation range
                out1 = this->endEmitScale;
                float target0 = this->endSizeScale;  // src: GUESS (low) second target scale
                if (val <= maxVal) {
                    float t = (val - minVal) / (maxVal - minVal);  // src: GUESS (medium) blend factor
                    out1 = (out1 - 1.0f) * t + 1.0f;
                    target0 = (target0 - 1.0f) * t + 1.0f;
                }
                out0 = target0;
            }
        }
        uint32_t prevValue = *(uint32_t*)&target->LODLastEmitScale;  // src: GUESS (low) previous stored value
        target->LODLastEmitScale = out1;
        *(uint32_t*)&target->LODSizeScale = prevValue;
        _ReadWriteBarrier();  // keeps the store to +0x188 ordered after the stores above
        this->target->emitScale = out0;
    }
    return (unsigned int)(bool)(true);
}

// sub_14157e330  name: BSPSysLODModifier::BSPSysLODModifier  // src: FO4_PDB (BSPSysLODModifier::BSPSysLODModifier, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.937), agrees with candidate rank 1)
// BSPSysLODModifier-style ctor: base init, vptr store, four 1.0f fields, returns this
BSPSysLODModifier* BSPSysLODModifier::Construct_14157e330() {
    SKD_FN(14157e330);
    this->Construct_140fa12b0();
    this->beginLODDist = 1.0f;
    (*(void**)this) = BSPSysLODModifier_vftable;  // BSPSysLODModifier vtable
    this->endLODDist = 1.0f;
    this->endEmitScale = 1.0f;          // 1.0f bit pattern
    this->endSizeScale = 1.0f;          // 1.0f bit pattern
    return this;
}

// sub_14157e440  name: BSPSysLODModifier::`scalar deleting destructor'  // src: FO4_PDB (BSPSysLODModifier::`scalar deleting destructor', vtinherit sim 0.74)
// Scalar deleting dtor: base dtor sub_140fa1360(this); if (flags&1) sized-free(this, 0x40); return this.
BSPSysLODModifier* BSPSysLODModifier::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14157e440);
    this->Destruct();
    // bit 0 of flags requests the sized operator delete path
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40u);
    return this;
}

// sub_14157de20  name: BSPSysLODModifier::CopyMembers  // src: FO4_PDB (BSPSysLODModifier::CopyMembers, obj order: same position between paired neighbours, sim 1.00)
void BSPSysLODModifier::CopyMembers_14157de20(BSPSysLODModifier* pkDest /* name src: FO4_PDB */, NiCloningProcess* kCloning /* name src: FO4_PDB */) {
    SKD_FN(14157de20);
    this->CopyMembers(pkDest, kCloning);
    // unk30/unk34 are copied as raw 32-bit words, so the float type is bypassed on purpose.
    pkDest->beginLODDist = this->beginLODDist;
    pkDest->endLODDist = this->endLODDist;
    pkDest->endEmitScale = this->endEmitScale;
    pkDest->endSizeScale = this->endSizeScale;
}

// sub_14157e110  name: BSPSysLODModifier::CreateObject  // src: FO4_PDB (order: between 14157e0a0 and 14157e330; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 185, here 192)
// sub_14157e110: cloned from sub_14157e380 (same instruction shape; address references re-pointed by shapeclone.py)
// BSPSysLODModifier factory: alloc 0x40, construct, set vtable and four 1.0f fields.
// static
void* BSPSysLODModifier::CreateObject() {
    SKD_FN(14157e110);
    TagScope_14157e110 tag(0x3d);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSPSysLODModifier* obj = (BSPSysLODModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    BSPSysLODModifier* result = nullptr;  // src: GUESS (medium)
    if (obj) {
        obj->Construct_140fa12b0();
        (*(void**)obj) = BSPSysLODModifier_vftable;
        obj->beginLODDist = 1.0f;  // float 1.0f bits
        obj->endLODDist = 1.0f;
        obj->endEmitScale = 1.0f;
        obj->endSizeScale = 1.0f;
        result = obj;
    }
    return result;
}
