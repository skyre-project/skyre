// BSMeshLODTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMeshLODTriShape.h
#include "types/BSFadeNode.h"
#include "types/MemoryManager.h"
#include "types/BSTriShape.h"
#include <stdint.h>
#include "types/BSMeshLODTriShape.h"
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/NiCullingProcess.h"
#include "types/BSGeometry.h"
#include "types/NiSkinInstance.h"
#include "types/BSShaderProperty.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14156f970_clone: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14156f970_clone {
    unsigned char _pad_0[0x108];
    unsigned char unk108;  // 108
    unsigned char _pad_109[0x57];
    unsigned int unk160;                // 160
    unsigned int unk164;                // 164
    unsigned int unk168;                // 168
};
static_assert(sizeof(Struct_14156f970_clone) == 0x16C, "Struct_14156f970_clone layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_141b4b4b8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" long long BSTriShape_CopyMembers(char* src /* src: GUESS (medium) */, char* dst /* src: GUESS (medium) */, void* cloningProcess /* src: GUESS (medium) */);  // 140ef1ba0
extern "C" BSTriShape* BSTriShape_ctor_f2250(void* base /* src: GUESS (medium) */);  // 140ef2250
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct BSMeshLODTriShape_14156f970 {
    char pad[0x170];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline BSMeshLODTriShape_14156f970() {
        BSTriShape_ctor_f2250(this);
        *(void***)this = vtbl_141b4b4b8;
        *((uint8_t*)this + 0x108) = 3;
        *((uint8_t*)this + 0x150) = 5;
    }
};
}
extern "C" char DAT_141b4b4b8[];
extern "C" char BSGeometry_OnVisible(BSGeometry* a1, NiCullingProcess* a2, unsigned int a3);  // 140efc980
extern "C" int BSMeshLODTriShape_GetNumPrimitivesAtLodMode(BSMeshLODTriShape* a1, unsigned int a2);  // 14156fe50
extern "C" char NiSkinPartition_GetLevelActive(void* obj, unsigned int hi, unsigned int lo);  // 140f085b0
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768
struct TagScope_14156fee0 {
    unsigned old;
    TagScope_14156fee0() {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x43;
    }
    ~TagScope_14156fee0() { core1_tlsAllocTag = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BSTriShape;
struct MemoryManager;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope_14156fbd0 {
    int* slot;
    int old;
    __forceinline TagScope_14156fbd0(int v) : slot((int*)&core1_tlsAllocTag) {
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope_14156fbd0() { *slot = old; }
};
}
typedef long long i64;
struct BSTriShape_141570020;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_141570020 {
    unsigned* slot;
    unsigned old;
    TagScope_141570020(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_141570020() { *slot = old; }
};
}

// sub_14156f970  name: BSMeshLODTriShape::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141b4b4b8 (RTTI BSMeshLODTriShape) = BSTriShape::CreateClone in include/RE/B/BSTriShape.h)
// BSMeshLODTriShape::CreateClone
NiObject* BSMeshLODTriShape::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(14156f970);
    BSMeshLODTriShape* self = this;
    TagScope scope(0x3D);  // src: GUESS (medium)
    Struct_14156f970_clone* clone = (Struct_14156f970_clone*)new BSMeshLODTriShape_14156f970();  // src: GUESS (high)
    BSTriShape_CopyMembers((char*)self, (char*)clone, cloningProcess);
    clone->unk160 = this->lod0TriangleCount;
    clone->unk164 = this->lod1TriangleCount;
    clone->unk168 = this->lod2TriangleCount;
    clone->unk108 = this->lodMode;
    return (NiObject*)(clone);
}

// sub_14156fae0  name: BSMeshLODTriShape::LoadBinary  // src: FO4_PDB (BSMeshLODTriShape::LoadBinary, vttail_end sim 0.89)
// sub_14156fae0: calls sub_140ef1c30, then dispatches obj->fn+0x10 on a1+0x160 and accumulates into obj+8.
void BSMeshLODTriShape::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(14156fae0);
    this->LoadBinary_140ef1c30(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) (the stream's binary stream pointer)
    int bufferCount = 4;  // src: GUESS (low) (in/out count passed by pointer)
    int bytesRead = (((int (*)(void*, void*, int, int*, int))binStream->_readFn))(binStream, &this->lod0TriangleCount, 0xC, &bufferCount, 1);  // src: GUESS (medium) (return value added to stream counter)
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    return;  // src: GUESS (low)
}

// sub_14156fb60  name: BSMeshLODTriShape::SaveBinary  // src: FO4_PDB (?SaveBinary@BSMeshLODTriShape@@UEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.9, gap 11.6)
// sub_14156fb60: calls sub_140ef1e50, then vtable dispatch on a2+0x2a0 and accumulates result into obj+8.
void BSMeshLODTriShape::SaveBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(14156fb60);
    this->BSTriShape::SaveBinary(ctx);
    NiBinaryStream* target = ctx->oStr;  // src: GUESS (low) object at ctx+0x2A0 (oStr)
    int version = 4;  // src: GUESS (low) value passed by address to the callee
    // target+0x18 is a raw function pointer slot in the stream object, not a vtable entry
    int written = (*(int (**)(void*, void*, int, int*, int))(&target->_writeFn))(target, &this->lod0TriangleCount, 0xC, &version, 1);  // src: GUESS (low)
    *(int*)&target->_absoluteCurrentPos += written;  // accumulate written count into the stream's counter
    return;  // src: GUESS (low)
}

// sub_14156fc90  name: BSMeshLODTriShape::BSMeshLODTriShape  // src: FO4_PDB (order: between 14156fae0 and 14156fe50; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 66, here 47)
// Constructor: base-ctor call, vtable store (BSMeshLODTriShape), byte fields +0x108/+0x150; returns this.
BSMeshLODTriShape* BSMeshLODTriShape::Construct() {
    SKD_FN(14156fc90);
    this->Construct_140ef2250();
    this->lodMode = 3;  // byte flag, set after base ctor
    (*(void**)this) = BSMeshLODTriShape_vftable;  // BSMeshLODTriShape vtable
    this->type = 5;
    return this;
}

// sub_14156fee0  name: BSMeshLODTriShape::OnVisible  // src: FO4_PDB (order: between 14156fae0 and 1415700e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 198, here 300)
// sub_14156fee0: TLS-tagged dispatch on record flags; calls helpers, restores tag word.
char BSMeshLODTriShape::OnVisible(NiCullingProcess* cullProcess /* src: GUESS (low) */, unsigned int alphaGroupIndex /* src: GUESS (low) */) {
    SKD_FN(14156fee0);
    TagScope_14156fee0 tag;
    BSShaderProperty* shaderProp = this->shaderProperty;  // src: GUESS (medium) shader property of this
    BSFadeNode* state = shaderProp->fadeNode;  // src: GUESS (low) raw record bytes
    unsigned char flagGroup = (char)state->fadeStateFlags & 0x70;  // src: GUESS (low)
    bool needSecondPass = flagGroup != 0x20;  // src: GUESS (low)
    unsigned int indexBits = (char)state->meshLODLevels & 0xF;  // src: GUESS (low)
    unsigned int indexBitsFlagged = indexBits | 0x80;  // src: GUESS (low)
    bool firstResult;  // src: GUESS (low)
    char result = 0;  // src: GUESS (low)
    NiSkinInstance* skin = this->skinInstance;  // src: GUESS (medium)
    if (skin) {
        result = NiSkinPartition_GetLevelActive(skin->skinPartition, indexBits >> 7, indexBits);
        firstResult = result != 0;
    } else {
        int helperRet = BSMeshLODTriShape_GetNumPrimitivesAtLodMode(this, indexBits);  // src: GUESS (low)
        result = helperRet;
        firstResult = helperRet != 0;
    }
    if (flagGroup != 0x20) {
        NiSkinInstance* skin2 = this->skinInstance;  // src: GUESS (medium)
        if (skin2) {
            result = NiSkinPartition_GetLevelActive(skin2->skinPartition, indexBitsFlagged >> 7, indexBitsFlagged & 0xFFFFFF7F);
            needSecondPass = result != 0;
        } else {
            int helperRet2 = BSMeshLODTriShape_GetNumPrimitivesAtLodMode(this, indexBitsFlagged);  // src: GUESS (low)
            result = helperRet2;
            needSecondPass = helperRet2 != 0;
        }
    }
    if (firstResult || needSecondPass)
        result = BSGeometry_OnVisible(this, cullProcess, alphaGroupIndex);
    return result;
}

// sub_1415700e0  name: BSMeshLODTriShape::`scalar deleting destructor'  // src: FO4_PDB (BSMeshLODTriShape::`scalar deleting destructor', vtinherit sim 0.79)
BSMeshLODTriShape* BSMeshLODTriShape::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1415700e0);
    // base destructor first, then optional free when the delete flag (bit 0) is set
    this->Destruct_140ef2290();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x170u);
    return this;
}

// sub_14156fbd0  name: BSMeshLODTriShape::CreateObject  // src: FO4_PDB (?CreateObject@BSMeshLODTriShape@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 6.4)
// sub_14156fbd0: TLS-tagged allocate+construct BSMeshLODTriShape (0x170 bytes), returns object or null
// static
BSMeshLODTriShape* BSMeshLODTriShape::CreateObject_14156fbd0() {
    SKD_FN(14156fbd0);
    TagScope_14156fbd0 tag(0x3D);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    char* newObj = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x170ull, 0u, false);  // src: GUESS (confidence: medium)
    if (newObj) {
        ((BSTriShape * (*)(void* p)) BSTriShape_ctor_f2250)(newObj);
        *(void**)newObj = BSMeshLODTriShape_vftable;
        newObj[0x108] = 3;
        newObj[0x150] = 5;
        return (BSMeshLODTriShape*)newObj;
    }
    return nullptr;
}

// sub_14156fcd0  name: BSMeshLODTriShape::GetStartIndex  // src: FO4_PDB (order: between 14156fae0 and 14156fe50; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 127, here 126)
// If bit 7 of the byte at +0x108 is set: n = that byte & 0x7f, result = 3 * sum(u32 at +0x160 [0..n)).
// Otherwise 0.
unsigned BSMeshLODTriShape::GetStartIndex() {
    SKD_FN(14156fcd0);
    unsigned flags = this->lodMode;  // src: GUESS (medium)
    unsigned total = 0;
    if (flags & 0x80) {
        unsigned n = flags & ~0x80u;  // src: GUESS (medium)
        // per-LOD triangle counts start at +0x160
        const uint32_t* counts = &this->lod0TriangleCount;  // src: GUESS (medium)
        for (unsigned i = 0; i < n; ++i)  // src: GUESS (high)
            total += counts[i];
    }
    return total * 3;
}

// sub_14156fe50  name: BSMeshLODTriShape::GetNumPrimitivesAtLodMode  // src: FO4_PDB (order: between 14156fae0 and 1415700e0; position, no other candidate close, 1 direct neighbour paired; FO4 size 138, here 124)
// sub_14156fe50: BSMeshLODTriShape-adjacent table sum. The table of u32 at +0x160 is summed over the first
// `count` entries (paired accumulation, odd tail added last); a count with bit 0x80 set instead selects one slot.
unsigned int BSMeshLODTriShape::GetNumPrimitivesAtLodMode(unsigned int countOrSlot /* src: GUESS (medium) */) {
    SKD_FN(14156fe50);
    int tailValue = 0;  // src: GUESS (medium) odd trailing table entry
    // bit 0x80 selects a single slot instead of a range sum
    if (countOrSlot & 0x80)
        return *(unsigned int*)(((char*)this) + 4ull * (countOrSlot & 0xFFFFFF7Fu) + 0x160);
    int pairSumA = 0;  // src: GUESS (low)
    int pairSumB = 0;  // src: GUESS (low)
    unsigned int pairedCount = 0;  // src: GUESS (medium) entries covered by the paired loop
    if (countOrSlot >= 2) {
        unsigned int* entry = &this->lod1TriangleCount;  // src: GUESS (medium)
        s64 pairIterations = ((countOrSlot - 2) >> 1) + 1;  // src: GUESS (medium)
        pairedCount = 2 * (unsigned int)pairIterations;
        do {
            pairSumA += entry[-1];
            pairSumB += *entry;
            entry += 2;
            --pairIterations;
        } while (pairIterations);
    }
    // odd tail entry, if any
    if (pairedCount < countOrSlot)
        tailValue = *(unsigned int*)(((char*)this) + 4ull * pairedCount + 0x160);
    return tailValue + pairSumB + pairSumA;
}

// sub_141570020  name: BSMeshLODTriShape::Create  // src: GUESS (confidence: medium) (allocates 0x170 bytes via MemoryManager, runs a constructor, sets the vtable and fields, returns the)
// sub_141570020: TLS-tagged allocate+construct of a BSMeshLODTriShape (0x170 bytes), returns it or null.
// static
BSMeshLODTriShape* BSMeshLODTriShape::Create() {
    SKD_FN(141570020);
    unsigned* slot = (unsigned*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
    TagScope_141570020 tag(slot, 0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* newObj = (char*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x170, 0, false);  // src: GUESS (confidence: medium)
    if (newObj) {
        ((BSTriShape_141570020 * (*)(void* self)) BSTriShape_ctor_f2250)(newObj);
        *(void**)newObj = BSMeshLODTriShape_vftable;
        newObj[0x108] = 3;
        newObj[0x150] = 5;
    }
    return (BSMeshLODTriShape*)newObj;
}

// sub_14156fd70  name: BSMeshLODTriShape::CheckVisibilityFlags  // src: GUESS (confidence: low) (Two bit-flag probes via skinInstance or fallback sub_14156fe50, results OR'd; exact purpose unclear)
// sub_14156fd70: two-probe visibility/flag check on this+0x130 (or sub_14156fe50 fallback), returns OR of both results
bool BSMeshLODTriShape::CheckVisibilityFlags(unsigned flagsA /* src: GUESS (low) */, unsigned flagsB /* src: GUESS (low) */, bool doSecond /* src: GUESS (low) */) {
    SKD_FN(14156fd70);
    bool resultA;  // src: GUESS (medium)
    NiSkinInstance* skin = this->skinInstance;  // src: GUESS (medium)
    if (skin)
        resultA = ((bool (*)(void* obj, unsigned bit, unsigned val))NiSkinPartition_GetLevelActive)(skin->skinPartition, (flagsA >> 7) & 1, flagsA & 0xFFFFFF7Fu);
    else
        resultA = ((int (*)(BSMeshLODTriShape* self, unsigned v))BSMeshLODTriShape_GetNumPrimitivesAtLodMode)(this, flagsA) != 0;  // fallback when no skin instance is bound
    if (doSecond) {
        NiSkinInstance* skinB = this->skinInstance;  // src: GUESS (medium)
        if (skinB)
            doSecond = ((bool (*)(void* obj, unsigned bit, unsigned val))NiSkinPartition_GetLevelActive)(skinB->skinPartition, (flagsB >> 7) & 1, flagsB & 0xFFFFFF7Fu);
        else
            doSecond = ((int (*)(BSMeshLODTriShape* self, unsigned v))BSMeshLODTriShape_GetNumPrimitivesAtLodMode)(this, flagsB) != 0;  // same fallback for the second probe
    }
    return resultA || doSecond;
}
