// NiBSPNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSPNode.h
#include "types/Struct_1401eeb10.h"
#include "types/MemoryManager.h"
#include "types/NiBSPNode.h"
#include <stddef.h>
#include "types/NiStream.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/NiCullingProcess.h"
#include <windows.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiBSPNode* NiBSPNode_ctor(char* obj /* src: GUESS (medium) */);  // 140f10830
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

// Same 0x148 layout as NiBSPNode; the f128..f134 tail is copied as raw dwords.
struct CloneObj148 {
    char pad[0x128];
    unsigned int f128;
    unsigned int f12c;
    unsigned int f130;
    unsigned int f134;
    char pad2[0x10];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CloneObj148() {
        NiBSPNode_ctor((char*)this);
    }
};
}
extern "C" long long NiPlane_LoadBinary(void* self, NiStream* s);  // 140ef7640
extern "C" void NiPlane_SaveBinary(void* self, NiStream* stream);  // 140ef76a0
extern "C" void NiAVObject_Cull(NiAVObject* node, void* visitor, unsigned int bucketIndex);  // 140ee0f30
// NiBSPNode constructor: base init, vtable store, member sub-inits, clears word at +0x126.
struct Node;
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
extern "C" void NiPlane_ctor_f7430(void* self);  // 140ef7430
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(char* self, unsigned int newCount);  // 1402d6180
extern "C" char DAT_141a4d018[];
extern "C" char DAT_14369a278[];
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f103c0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f103c0(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f103c0() { *slot = old; }
};
}
namespace {
struct TagScope_140f107a0 {
    int* slot;  // src: GUESS (medium) (TLS tag slot address)
    int old;  // src: GUESS (medium) (saved tag value)
    __forceinline TagScope_140f107a0() {
        slot = (int*)(*((char**)__readgsqword(0x58) + (*(unsigned int*)&g_tls_index)) + 0x768);
        old = *slot;
        *slot = 0x3D;
    }
    __forceinline ~TagScope_140f107a0() { *slot = old; }
};
}

// sub_140f10140  name: NiBSPNode::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// NiCollisionObject/Plane effect CreateClone (size 0x148)
NiObject* NiBSPNode::CreateClone(void* cloningProcess /* src: GUESS (medium) */) {
    SKD_FN(140f10140);
    NiBSPNode* self = this;
    // allocation tag 0x3D is scoped to this clone
    TagScope tag(0x3D);
    CloneObj148* clone = new CloneObj148();
    self->NiNode::CopyMembers((NiNode*)clone, (NiCloningProcess*)cloningProcess);
    clone->f128 = *(unsigned int*)&self->modelPlaneNormal.x;
    clone->f12c = *(unsigned int*)&self->modelPlaneNormal.y;
    clone->f130 = *(unsigned int*)&self->modelPlaneNormal.z;
    clone->f134 = *(unsigned int*)&self->modelPlaneConstant;
    return (NiObject*)(clone);
}

// sub_140f102a0  name: NiBSPNode::LoadBinary  // src: FO4_PDB (NiBSPNode::LoadBinary, vttail_end sim 1.00)
// sub_140f102a0: init step on self, then tail-call sub_140ef7640 on the self+0x128 subobject
void NiBSPNode::LoadBinary(NiStream* stream /* name src: FO4_PDB */) {
    SKD_FN(140f102a0);
    this->NiNode::LoadBinary(stream);
    return (void)(NiPlane_LoadBinary(&this->modelPlaneNormal.x, stream));
}

// sub_140f10300  name: NiBSPNode::SaveBinary  // src: FO4_PDB (NiBSPNode::SaveBinary, Diaphora partial match (Mnemonics and names, ratio 0.753), agrees with candidate rank 1)
void NiBSPNode::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f10300);
    this->NiNode::SaveBinary(stream);
    NiPlane_SaveBinary(&this->modelPlaneNormal.x, stream);
}

// sub_140f10340  name: NiBSPNode::IsEqual  // src: FO4_PDB (NiBSPNode::IsEqual, vttail_end sim 0.97)
// sub_140f10340: returns true if sub_140ee17b0((NiNode*)a, b) holds and floats at +0x128..+0x134 of a and b are equal.
bool NiBSPNode::IsEqual(NiObject* pObject /* name src: FO4_PDB */) {
    SKD_FN(140f10340);
    NiBSPNode* other = (NiBSPNode*)pObject;
    if (!this->NiNode::IsEqual(other))
        return false;
    if (other->modelPlaneNormal.x != this->modelPlaneNormal.x)
        return false;
    if (other->modelPlaneNormal.y != this->modelPlaneNormal.y)
        return false;
    if (other->modelPlaneNormal.z != this->modelPlaneNormal.z)
        return false;
    if (other->modelPlaneConstant != this->modelPlaneConstant)
        return false;
    return true;
}

// sub_140f10460  name: NiBSPNode::OnVisible  // src: FO4_PDB (NiBSPNode::OnVisible, vttail_end sim 0.84)
// Classify two float-plane tests on a[0x138..0x144] and dispatch visitor calls on node pair at +0x118.
void* NiBSPNode::OnVisible(NiCullingProcess* kCuller /* name src: FO4_PDB */) {
    SKD_FN(140f10460);
    float* planeData = (float*)kCuller->camera;  // src: GUESS (low)
    float dist0 = (float)((float)((float)(this->worldPlaneNormal.y * planeData[0x29]) + (float)(this->worldPlaneNormal.x * planeData[0x28]))  // src: GUESS (low)
                          + (float)(this->worldPlaneNormal.z * planeData[0x2A])) -
                  this->worldPlaneConstant;  // src: GUESS (low)
    int side;  // src: GUESS (medium)
    if (dist0 >= 0.0f) {
        if (dist0 <= 0.0f) {
            float dist1 = (float)((float)((float)(this->worldPlaneNormal.y * planeData[0x22]) + (float)(this->worldPlaneNormal.x * planeData[0x1F]))  // src: GUESS (low)
                                  + (float)(this->worldPlaneNormal.z * planeData[0x25])) -
                          this->worldPlaneConstant;  // src: GUESS (low)
            if (dist1 >= 0.0f)
                side = dist1 > 0.0f;
            else
                side = 2;
        } else {
            side = 1;
        }
    } else {
        side = 2;
    }
    // node pair stored at +0x118; order of visits depends on side
    Struct_1401eeb10* pair = (Struct_1401eeb10*)this->children.data;  // src: GUESS (medium)
    NiAVObject* first = (NiAVObject*)(pair->firstChild);  // src: GUESS (medium)
    NiAVObject* second = (NiAVObject*)(pair->unk08);  // src: GUESS (medium)
    Struct_1401eeb10* ret = pair;  // src: GUESS (medium)
    if (side == 2) {
        if (second)
            NiAVObject_Cull(second, kCuller, 0xffffffff);
        if (first)
            NiAVObject_Cull(first, kCuller, 0xffffffff);
    } else {
        if (first)
            NiAVObject_Cull(first, kCuller, 0xffffffff);
        if (second)
            NiAVObject_Cull(second, kCuller, 0xffffffff);
    }
    return ret;
}

// sub_140f10590  name: NiBSPNode::UpdateWorldData  // src: COMMONLIB (NiAVObject vtable slot 0x30: void UpdateWorldData(NiUpdateData* a_data), NiBSPNode vtbl_141a4d018)
// Calls the base (sub_140eebf40, arguments passed through), then transforms the model plane (+0x128 normal,
// +0x134 constant) by the world transform (rotation +0x7c, translation +0xa0, scale +0xac) into the world plane
// at +0x138.
void NiBSPNode::UpdateWorldData(NiUpdateData* data /* src: GUESS (medium) */) {
    SKD_FN(140f10590);
    this->NiAVObject::UpdateWorldData(data);
    // Float view of the object: the plane and transform fields are read as raw floats at byte offsets.
    NiBSPNode* f = this;  // src: GUESS (medium)
    float nx = f->modelPlaneNormal.x;  // src: GUESS (medium) model-space plane normal x
    float ny = f->modelPlaneNormal.y;  // src: GUESS (medium) model-space plane normal y
    float nz = f->modelPlaneNormal.z;  // src: GUESS (medium) model-space plane normal z
    // Rotate the normal by the world rotation rows (+0x7c..+0x9c), with scale folded in at +0xac.
    float wx = (ny * f->world.rotate.entry[0][1] + nx * f->world.rotate.entry[0][0]) + nz * f->world.rotate.entry[0][2];  // src: GUESS (medium) world normal x
    float wy = (nx * f->world.rotate.entry[1][0] + ny * f->world.rotate.entry[1][1]) + nz * f->world.rotate.entry[1][2];  // src: GUESS (medium) world normal y
    float wz = (nx * f->world.rotate.entry[2][0] + ny * f->world.rotate.entry[2][1]) + nz * f->world.rotate.entry[2][2];  // src: GUESS (medium) world normal z
    // World plane constant: dot(normal, translation) plus constant scaled by +0xac.
    float c = ((wy * f->world.translate.y + wx * f->world.translate.x) + wz * f->world.translate.z) + f->modelPlaneConstant * f->world.scale;  // src: GUESS (medium) world plane constant
    f->worldPlaneNormal.z = wz;
    f->worldPlaneNormal.x = wx;
    f->worldPlaneNormal.y = wy;
    f->worldPlaneConstant = c;
}

// sub_140f10830  name: NiBSPNode::NiBSPNode  // src: GUESS (confidence: high) (ctor: base init, vtable store, member sub-inits)
NiBSPNode* NiBSPNode::Construct() {
    SKD_FN(140f10830);
    try {
        NiNode_Ctor((Node*)this, 0);
        (*(void**)this) = NiBSPNode_vftable;
        NiPlane_ctor_f7430(&this->modelPlaneNormal.x);
        NiPlane_ctor_f7430(&this->worldPlaneNormal.x);
        NiTArray_NiPointer_NiTNewInterface_SetSize((char*)&this->children, 2);
        // +0x126 is not a named header member; clear it as a raw word.
        this->children.growthSize = 0;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f103c0  name: NiBSPNode::Create  // src: GUESS (confidence: medium) (0x148 allocation matches sizeof(NiBSPNode))
// sub_140f103c0: TLS-tagged (0x3D) MemoryManager alloc of 0x148 bytes, then post-init via sub_140f10830
// static
NiBSPNode* NiBSPNode::Create() {
    SKD_FN(140f103c0);
    // Per-thread table; the TLS slot holds the allocation tag for the duration of the call.
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned tlsIndex = *(unsigned*)g_tls_index;  // src: GUESS (medium)
    TagScope_140f103c0 tag((unsigned*)&threadLocals[tlsIndex]->memContext, 0x3D);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBSPNode* allocated = (NiBSPNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x148u, 0, false);  // src: GUESS (high)
    if (allocated)
        allocated = allocated->Construct();  // src: GUESS (low)
    return allocated;  // src: GUESS (low)
}

// sub_140f107a0  name: NiBSPNode::Create  // src: GUESS (confidence: medium) (0x148 matches sizeof(NiBSPNode); allocates then runs a post-init helper)
// sub_140f107a0: sets TLS tag 0x3d at +0x768, allocates 0x148 bytes from the MM singleton (after the once-guard), runs sub_140f10830 on the result, restores the tag.
// static
NiBSPNode* NiBSPNode::Create_140f107a0() {
    SKD_FN(140f107a0);
    TagScope_140f107a0 tag;  // src: GUESS (medium) (RAII scope for the allocation tag)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)  // once-guard for the MM singleton
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiBSPNode* allocated = (NiBSPNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x148, 0, false);  // src: GUESS (medium) (allocated object)
    if (allocated)
        allocated = allocated->Construct();  // post-init on the new object (src: GUESS (low))
    return allocated;  // src: GUESS (low)
}
