// NiParticleMeshesData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiParticleMeshesData.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiParticlesData.h"
#include "types/NiParticleMeshesData.h"
#include <intrin.h>
#include "types/NiStream.h"
#include "types/NiNode.h"
#include <windows.h>
#include "skd_ints.h"
#include <math.h>
#include "ni_math.h"
#include "types/NiAVObject.h"
#include "types/NiPoint3.h"
#include "types/NiQuaternion.h"
#include <stddef.h>

namespace {
// Struct_140f152b0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f152b0_oldRef {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140f152b0_oldRef) == 0xC, "Struct_140f152b0_oldRef layout");
}
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
struct NiStream;
extern "C" void NiParticlesData_LinkObject(char* a, char* b);  // 140f14040
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiParticlesData_RegisterStreamables();  // 140f14050
extern "C" bool NiParticlesData_IsEqual();  // 140f14540
struct Node;
extern "C" char DAT_141a4e2d0[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
typedef long long(__fastcall* VFn_140f156b0)(void*, unsigned short);
extern "C" __int64 NiParticlesData_RemoveParticle(NiParticlesData* self, unsigned short idx);  // 140f14e40
namespace {
__forceinline void ref_release(volatile long* refObj /* src: GUESS (medium) */) {
    if (refObj && _InterlockedExchangeAdd(refObj + 2, -1) == 1)
        ((NiRefObject*)refObj)->DeleteThis();
}
struct RefGuard {
    volatile long* ref;  // src: GUESS (medium)
    ~RefGuard() { ref_release(ref); }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Node_140f15410;
struct MemoryManager;
struct NiNode;

// sub_140f15280  name: NiParticleMeshesData::LoadBinary  // src: FO4_PDB (NiParticleMeshesData::LoadBinary, vttail_end sim 1.00)
// sub_140f15280: calls sub_140f137b0((NiParticlesData*)a1, a2) then tail-jumps to sub_140ee50f0(a2).
void NiParticleMeshesData::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f15280);
    this->NiParticlesData::LoadBinary(stream);
    NiStream_ReadLinkID((char*)stream);
}

// sub_140f152b0  name: NiParticleMeshesData::LinkObject  // src: FO4_PDB (NiParticleMeshesData::LinkObject, vttail_end sim 0.92)
long long NiParticleMeshesData::LinkObject_140f152b0(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f152b0);
    long long newRef;  // src: GUESS (medium)
    volatile NiNode* oldRef;  // src: GUESS (medium)
    NiParticlesData_LinkObject((char*)this, (char*)kStream);
    newRef = (long long)NiStream_GetObjectFromLinkID(kStream);  // src: GUESS (low)
    oldRef = this->particleMeshes;
    if (&(*(volatile long*)oldRef) != (volatile long*)newRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        *(void**)&this->particleMeshes = (void*)newRef;
        if (oldRef) {
            newRef = (unsigned int)_InterlockedExchangeAdd((volatile long*)&*(volatile int*)&oldRef->_refCount, -1);
            if ((int)newRef == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&(*(volatile long*)oldRef))->DeleteThis)(&(*(volatile long*)oldRef));
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_140f15320  name: NiParticleMeshesData::RegisterStreamables  // src: FO4_PDB (NiParticleMeshesData::RegisterStreamables, vttail_end sim 1.00)
// sub_140f15320: if sub_140f14050(a1,a2) succeeds, invoke vfunc+0xD0 of *(a1+0x90) with a2 and return 1.
char NiParticleMeshesData::ProcessChildObject(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f15320);
    char gateOk = ((char (*)(void*, void*))NiParticlesData_RegisterStreamables)(this, kStream);  // src: GUESS (medium) // gate helper result
    if (gateOk) {
        NiNode* target = this->particleMeshes;  // src: GUESS (medium) // object held at +0x90, class unknown
        // vfunc slot 0x1A (+0xD0) on the held object, class not yet typed
        target->RegisterStreamables(kStream);
        return 1;
    }
    return gateOk;  // src: GUESS (low)
}

// sub_140f15370  name: NiParticleMeshesData::SaveBinary  // src: FO4_PDB (NiParticleMeshesData::SaveBinary, obj order: same position between paired neighbours, sim 0.92)
// sub_140f15370: call sub_140f14060((NiParticlesData*)a1, a2), then tail-dispatch a2->vfunc[0x60](a2, a1->qword[0x90]).
void NiParticleMeshesData::SaveBinary(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140f15370);
    this->NiParticlesData::SaveBinary(kStream);
    // SaveLinkID slot (0x60 / 8 = 0x0C); the cast keeps the original tail-call signature.
    return (void)(kStream->SaveLinkID((NiObject*)(*(long long*)&this->particleMeshes)));
}

// sub_140f153b0  name: NiParticleMeshesData::IsEqual  // src: FO4_PDB (NiParticleMeshesData::IsEqual, obj order: same position between paired neighbours, sim 0.65)
// sub_140f153b0: returns sub_140f14540() && vcall[+0xE0](a1->+0x90, a2->+0x90)
bool NiParticleMeshesData::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140f153b0);
    NiParticleMeshesData* other = (NiParticleMeshesData*)pkObject;
    if (!NiParticlesData_IsEqual())
        return false;
    NiNode* selfObj = this->particleMeshes;  // src: GUESS (medium) object held at +0x90
    NiNode* otherObj = other->particleMeshes;  // src: GUESS (medium) object held at +0x90 of the other
    // Virtual slot 0xE0 (index 28) compares the two +0x90 objects.
    return selfObj->IsEqual(otherObj);
}

// sub_140f15530  name: NiParticleMeshesData::NiParticleMeshesData  // src: LE_MAP (??0NiParticleMeshesData@@QAE@XZ, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// locals: src: GUESS (confidence: medium) (named from their use)
NiParticleMeshesData* NiParticleMeshesData::Construct() {
    SKD_FN(140f15530);
    NiNode* node = 0;  // src: GUESS (medium) (NiNode created from the allocation, refcounted)
    this->NiParticlesData::Construct();
    (*(void**)this) = NiParticleMeshesData_vftable;
    this->particleMeshes = 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiNode* allocated = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128u, 0, false);  // src: GUESS (medium) (raw 0x128-byte block)
    if (allocated)
        node = (NiNode*)NiNode_Ctor((Node*)allocated, 0);
    NiNode* unk90 = this->particleMeshes;  // src: GUESS (medium) (previous refcounted member value)
    if ((char*)unk90 != (char*)node) {
        if (node)
            _InterlockedIncrement((volatile long*)&node->_refCount);
        this->particleMeshes = node;
        if (unk90 && _InterlockedExchangeAdd((volatile long*)&unk90->_refCount, -1) == 1)
            ((NiRefObject*)unk90)->DeleteThis();
    }
    return this;
}

// sub_140f15600  name: NiParticleMeshesData::~NiParticleMeshesData  // src: FO4_PDB (NiParticleMeshesData::~NiParticleMeshesData, Diaphora partial match (Local affinity, ratio 0.712), agrees with candidate rank 1)
void** NiParticleMeshesData::Destruct() {
    SKD_FN(140f15600);
    (*(void**)this) = NiParticleMeshesData_vftable;
    NiNode* ref = this->particleMeshes;  // src: GUESS (medium)
    if (ref) {
        this->particleMeshes = 0;
        if (_InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
            ((NiRefObject*)ref)->DeleteThis();
    }
    ref = this->particleMeshes;
    if (ref && _InterlockedExchangeAdd((volatile long*)&ref->_refCount, -1) == 1)
        ((NiRefObject*)ref)->DeleteThis();
    return this->NiParticlesData::Destruct();
}

// sub_140f156b0  name: NiParticleMeshesData::SetActiveVertexCount  // src: FO4_PDB (NiParticleMeshesData::SetActiveVertexCount, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.796), agrees with candidate rank 1)
// sub_140f156b0: loop virtual-calling slot 0x1d0 for indices [a2, count), then clamp and store count at +0x7c.
long long NiParticleMeshesData::TruncateVertices(unsigned short usActive /* name src: FO4_PDB */) {
    SKD_FN(140f156b0);
    unsigned short count = usActive;  // src: GUESS (medium) clamped vertex count
    unsigned short index = usActive;  // src: GUESS (medium) loop cursor
    s64 lastResult;  // src: GUESS (low) return value of last virtual call
    // Calls slot 0x1D0 on the unk90 object for each index below numVertices.
    for (; index < this->active; ++index)
        lastResult = ((VFn_140f156b0)(*(const NiNode_vtbl**)this->particleMeshes)->DetachChildAt2)(this->particleMeshes, index);
    if (count > this->maxNumVertices)
        count = this->maxNumVertices;
    this->active = count;
    return lastResult;  // src: GUESS (low)
}

// sub_140f15710  name: NiParticleMeshesData::RemoveParticle  // src: FO4_PDB (order: between 140f156b0 and 140f15a20; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 216, here 253)
// sub_140f15710: dispatch two vcalls on a1->0x90 (ref-out-slot path or direct path), release out-ref, tail-call sub_140f14e40.
__int64 NiParticleMeshesData::RemoveParticle_140f15710(unsigned short idx /* src: GUESS (medium) */) {
    SKD_FN(140f15710);
    unsigned short lastIndex = this->active - 1;  // src: GUESS (medium)
    if (idx == lastIndex) {
        NiNode* obj = this->particleMeshes;  // src: GUESS (low)
        ((void (*)(void*, unsigned short))(*(const NiNode_vtbl**)obj)->DetachChildAt2)(obj, lastIndex);
    } else {
        RefGuard g;  // src: GUESS (medium)
        g.ref = nullptr;
        NiNode* obj = this->particleMeshes;  // src: GUESS (low) [retyped obj -> NiNode: GUESS (confidence: low), read off the code]
        ((void (*)(void*, unsigned short, volatile long**))(*(const NiNode_vtbl**)obj)->DetachChildAt1)(obj, lastIndex, &g.ref);
        obj = this->particleMeshes;
        ((void (*)(void*, unsigned short))(*(const NiNode_vtbl**)obj)->DetachChildAt2)(obj, idx);
        obj = this->particleMeshes;
        ((void (*)(void*, unsigned short, volatile long*))(*(const NiNode_vtbl**)obj)->SetAt2)(obj, idx, g.ref);
        volatile long* oldRef = g.ref;  // src: GUESS (medium)
        g.ref = nullptr;
        ref_release(oldRef);
    }
    return NiParticlesData_RemoveParticle(this, idx);
}

// sub_140f15a20  name: NiParticleMeshesData::`scalar deleting destructor'  // src: LE_MAP (??_GNiParticleMeshesData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiParticleMeshesData; was: NiParticleMeshesData::~NiParticleMeshesData (src: FNV_XBOX_PDB))
NiParticleMeshesData* NiParticleMeshesData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f15a20);
    (*(void**)this) = NiParticleMeshesData_vftable;
    NiNode* rc = this->particleMeshes;  // src: GUESS (medium) refcounted member at 0x90
    if (rc) {
        // Detach the member first, then drop its reference; the last ref runs its release slot.
        this->particleMeshes = 0;
        if (_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
            ((NiRefObject*)rc)->DeleteThis();
    }
    rc = this->particleMeshes;
    if (rc && _InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1)
        ((NiRefObject*)rc)->DeleteThis();
    this->NiParticlesData::Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x98);
    return this;
}

// sub_140f15820  name: NiParticleMeshesData::UpdateParticles  // src: LE_MAP (?UpdateParticles@NiParticleMeshesData@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f15820: moves the meshes of a mesh particle object to where their particles are: position, rotation, and the
// scale from radius times size.
void NiParticleMeshesData::UpdateParticles() {
    SKD_FN(140f15820);
    for (unsigned i = 0; i < this->active; ++i) {
        NiAVObject* const mesh = ((NiAVObject**)this->particleMeshes->children.data)[i];
        if (!mesh)
            continue;
        mesh->local.translate = (const clib::NiPoint3&)this->positions[i];
        if (this->rotations)
            mesh->local.rotate = ni_math::ToRotationMatrix((const ni_math::Quaternion&)this->rotations[i]);
        mesh->local.scale = fabsf(((const float*)this->radii)[i] * ((const float*)this->sizes)[i]);
    }
}

// sub_140f15410  name: NiParticleMeshesData::Create  // src: GUESS (confidence: medium) (allocates 0x98-byte object, sets vtable, sets flag at +0x10)
// Allocates and constructs NiParticleMeshesData (0x98 bytes), attaches a refcounted 0x128-byte helper at +0x90, sets +0x10 flag.
// static
NiParticleMeshesData* NiParticleMeshesData::Create() {
    SKD_FN(140f15410);
    NiParticleMeshesData* rawBlock;  // src: GUESS (medium)
    NiParticleMeshesData* meshes;  // src: GUESS (high)
    NiNode* node = 0;  // src: GUESS (medium)
    NiNode* nodeBlock;  // src: GUESS (medium)
    NiNode* oldNode;  // src: GUESS (medium)
    // one-time init of the memory manager, guarded by DAT_14369ac98 == 2 (initialised)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0x98 = sizeof(NiParticleMeshesData)
    rawBlock = (NiParticleMeshesData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x98, 0, false);
    meshes = rawBlock;
    if (rawBlock) {
        rawBlock->NiParticlesData::Construct();
        // install the vtable at DAT_141a4e2d0
        (*(void**)meshes) = NiParticleMeshesData_vftable;
        meshes->particleMeshes = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x128-byte helper object, refcount lives at +8
        nodeBlock = (NiNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x128, 0, false);
        if (nodeBlock)
            node = ((NiNode * (*)(NiNode * self, unsigned short n)) NiNode_Ctor)(nodeBlock, 0);
        oldNode = meshes->particleMeshes;
        if (oldNode != node) {
            // take a reference on the new helper before swapping it in
            if (node)
                _InterlockedIncrement((volatile long*)&node->_refCount);
            meshes->particleMeshes = node;
            // drop the reference on the old helper; free it when the count hits zero
            if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
                ((NiRefObject*)oldNode)->DeleteThis();
        }
    } else {
        meshes = 0;
    }
    // +0x10 flag
    meshes->hasRotations = true;
    return meshes;  // src: GUESS (low)
}
