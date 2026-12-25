// BSLeafAnimNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLeafAnimNode.h
#include "types/NiCamera.h"
#include "types/MemoryManager.h"
#include "types/BSFadeNode.h"
#include "types/BSLeafAnimNode.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/NiCullingProcess.h"
#include "types/BSCullingProcess.h"
#include <stddef.h>
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSFadeNode;
struct MemoryManager;
struct NiCloningProcess;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, BSFadeNode* p2);  // 1414e7f80
extern "C" char BSFadeNode_CopyMembers(BSFadeNode* a, BSFadeNode* b, NiCloningProcess* c);  // 1414e58d0
extern "C" float GetRandomFloat01(void);  // 1406c1190
extern "C" char DAT_141b2f5d0[];
extern "C" char DAT_1420d663c;
extern "C" int DAT_1420d6690;
extern "C" char vtbl_141b2f5d0[];
extern "C" void BSFadeNode_dtor_e5e90(void* self);  // 1414e5e90
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
struct BSLeafAnimNode;
extern "C" BSLeafAnimNode* BSLeafAnimNode_ctor_e88f0(BSLeafAnimNode* self);
// 1414e88f0
namespace {
struct Node {
    char d[0x170];
    static void* operator new(size_t n) throw() {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned)n, 0, 0);
    }
    static void operator delete(void*) {}
    Node() { BSLeafAnimNode_ctor_e88f0((BSLeafAnimNode*)this); }
};
}

// sub_1414e8770  name: BSLeafAnimNode::CreateClone  // src: FO4_PDB (BSLeafAnimNode::CreateClone, vttail_end sim 0.73)
// sub_1414e8770: lazy-init MM singleton, alloc 0x170 + construct, run sub_1414e58d0/sub_1414e7f80, return object.
void* BSLeafAnimNode::CreateClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(1414e8770);
    BSLeafAnimNode* rawMem;  // src: GUESS (high) 0x170-byte allocation from MM
    BSLeafAnimNode* newNode;  // src: GUESS (medium) constructed object, sized like BSLeafAnimNode
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        rawMem = (BSLeafAnimNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x170, 0, false);
        if (rawMem)
            newNode = rawMem->Construct_1414e88f0();  // placement ctor, BSLeafAnimNode::BSLeafAnimNode (known name)
        else
            newNode = 0;
        BSFadeNode_CopyMembers(this, newNode, arCloneData);  // copies fade state from this to the new node (BSFadeNode::CopyFadeState)
        BSShaderProperty_SetFadeNodeRecurse(newNode, newNode);  // src: GUESS (low)
        return newNode;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1414e8840  name: BSLeafAnimNode::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1414e8840 -- BSLeafAnimNode::RegisterStreamables: forwards to the BSFadeNode one (result as bool).
bool BSLeafAnimNode::RegisterStreamables(NiStream* stream) {
    SKD_FN(1414e8840);
    return this->BSFadeNode::RegisterStreamables(stream) != 0;
}

// sub_1414e88f0  name: BSLeafAnimNode::BSLeafAnimNode  // src: LE_MAP (??0BSLeafAnimNode@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1414e88f0: BSLeafAnimNode constructor (base ctor, vtable, 1.0f fields, float from sub_1406c1190)
BSLeafAnimNode* BSLeafAnimNode::Construct_1414e88f0() {
    SKD_FN(1414e88f0);
    try {
        this->Construct_1414e5a20();
        (*(void**)this) = BSLeafAnimNode_vftable;
        this->leafAmplitude = 0x3f800000u;
        this->leafFrequency = 0x3f800000u;
        float initValue = GetRandomFloat01();  // src: GUESS (medium) // shared fade/scale value for both fields
        this->windPhaseOffset = initValue;
        this->unk168 = initValue;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1414e8950  name: BSLeafAnimNode::BSLeafAnimNode  // src: LE_MAP (??0BSLeafAnimNode@@QAE@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSLeafAnimNode* BSLeafAnimNode::Construct_1414e8950(volatile signed int* ctorArg /* src: GUESS (low) */) {
    SKD_FN(1414e8950);
    try {
        this->Construct_1414e5a60((Opaque_1414e5a60_src__p*)ctorArg);
        (*(void**)this) = BSLeafAnimNode_vftable;
        this->leafAmplitude = 0x3F800000;
        this->leafFrequency = 0x3F800000;
        float initialValue = GetRandomFloat01();  // src: GUESS (low)
        this->windPhaseOffset = initialValue;
        this->unk168 = initialValue;
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1414e89d0  name: BSLeafAnimNode::OnVisible  // src: FO4_PDB (BSLeafAnimNode::OnVisible, Diaphora partial match (Local affinity, ratio 0.761), agrees with candidate rank 1)
// sub_1414e89d0: if feature flag set and a2->[0x11c] set, copy 4 floats from a2->[0x18] and call helpers, store dword to self+0x13c; tail-call sub_1414e5f60.
void BSLeafAnimNode::OnVisible(NiCullingProcess* context /* src: GUESS (medium) */, int alphaGroupIndex /* src: GUESS (low) */) {
    SKD_FN(1414e89d0);
    float pos[4];  // src: GUESS (low)
    float outValue;  // src: GUESS (low)
    if (BSFadeNode_bFadeEnabled && context->cameraRelatedUpdates) {
        NiCamera* transform = context->camera;  // src: GUESS (low)
        outValue = 0.0f;
        pos[0] = transform->world.translate.x;
        pos[1] = transform->world.translate.y;
        pos[2] = transform->world.translate.z;
        pos[3] = transform->lodAdjust;
        this->ComputeFadeAmount(pos, &outValue);
        this->DetermineMeshLODLevel(outValue);
        this->frameCounter = BSFadeNode_iFadeCounter;
    }
    this->BSFadeNode::OnVisible(context, alphaGroupIndex);
}

// sub_1414e8af0  name: BSLeafAnimNode::`scalar deleting destructor'  // src: FO4_PDB (BSLeafAnimNode::`scalar deleting destructor', vtinherit sim 0.76)
// sub_1414e8af0 -- BSLeafAnimNode scalar deleting destructor (size 0x170).
BSLeafAnimNode* BSLeafAnimNode::DeletingDtor(unsigned char flags /* src: GUESS (medium) (bit 0 selects free) */) {
    SKD_FN(1414e8af0);
    // reset vtable to BSLeafAnimNode before running the base destructor
    (*(void**)this) = vtbl_141b2f5d0;
    BSFadeNode_dtor_e5e90(this);
    if (flags & 1) operator_delete_sized(this, 0x170);
    return this;
}

// sub_1414e8880  name: BSLeafAnimNode::Create  // src: GUESS (confidence: medium) (allocates 0x170-byte node via MemoryManager, then passes it to a constructor-style helper, returns i)
// Lazy-init MM singleton, allocate 0x170 bytes, and pass the block to sub_1414e88f0 (returns 0 on alloc failure).
// static
BSLeafAnimNode* BSLeafAnimNode::Create() {
    SKD_FN(1414e8880);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0x170 matches sizeof(BSLeafAnimNode)
        BSLeafAnimNode* node = (BSLeafAnimNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x170, 0, false);  // src: GUESS (medium)
        if (node)
            return node->Construct_1414e88f0();
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_1414e8a90  name: BSLeafAnimNode::Create  // src: GUESS (confidence: high) (allocates 0x170 bytes, runs the BSLeafAnimNode ctor chain)
// sub_1414e8a90 -- BSLeafAnimNode create fn (size 0x170): allocates and runs the full constructor chain.
// Modelled as a class-scope MemoryManager operator new + user ctor (null-checked placement) so the -2 EH
// frame / allocator spill of retail is reproduced.
// static
void* BSLeafAnimNode::Create_1414e8a90() {
    SKD_FN(1414e8a90);
    return new Node();
}
