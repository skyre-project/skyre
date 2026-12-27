// HighActorCuller: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HighActorCuller.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with HighActorCuller.cpp.
#include "types/NiRefObject.h"
#include "types/BSMultiBoundNode.h"
#include "types/MemoryManager.h"
#include "types/BSMultiBoundSphere.h"
#include "types/NiCamera.h"
#include "types/BSMultiBound.h"
#include "types/HighActorCuller.h"
#include <intrin.h>
#include <stddef.h>
struct ProcessLists;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSMultiBound;
struct BSMultiBoundNode;
struct BSMultiBoundSphere;
struct MemoryManager;
struct NiCullingProcess;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiCullingProcess_SetFrustum(NiCullingProcess* self, void* src);  // 140f04850
extern "C" BSMultiBound* BSMultiBound_ctor(void* self);  // 140fcd890
extern "C" BSMultiBoundSphere* BSMultiBoundSphere_ctor(BSMultiBoundSphere* obj /* src: GUESS (medium) */);  // 140fe5490
extern "C" BSMultiBoundNode* BSMultiBoundNode_ctor_f2c90(BSMultiBoundNode* self);  // 140ff2c90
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

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct MMBase {
    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*) noexcept {}
};

struct Obj28 : MMBase {
    char pad[0x28];
    __forceinline Obj28() { BSMultiBoundSphere_ctor((BSMultiBoundSphere*)this); }
};

struct Obj20 : MMBase {
    char pad[0x20];
    __forceinline Obj20() { BSMultiBound_ctor(this); }
};

struct Obj138 : MMBase {
    char pad[0x138];
    __forceinline Obj138() { BSMultiBoundNode_ctor_f2c90((BSMultiBoundNode*)this); }
};

__forceinline void AssignRef(RefObj** slot, RefObj* val) {
    RefObj* old = *slot;
    if (old != val) {
        if (val)
            _InterlockedIncrement(&val->refCount);
        *slot = val;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

}
extern "C" long long ProcessLists_IterateMobs(void* a, void* b);  // 14077ece0
extern "C" ProcessLists* DAT_14219e570;

// sub_14073c350  name: HighActorCuller::Init  // src: FO4_PDB (HighActorCuller::Init, tufill sim 0.68)
// sub_14073c350: initializes refcounted sub-objects (+0x138, +0x140, +0x148) under alloc tag 0x70
void HighActorCuller::Init(NiCamera* apCamera /* name src: FO4_PDB */) {
    SKD_FN(14073c350);
    TagScope scope(0x70);
    this->culler.unk18 = apCamera;
    NiCullingProcess_SetFrustum((NiCullingProcess*)&this->culler, &apCamera->viewFrustum);

    AssignRef((RefObj**)&this->multiBoundSphere, reinterpret_cast<RefObj*>(new Obj28()));
    AssignRef((RefObj**)&this->multiBound, reinterpret_cast<RefObj*>(new Obj20()));
    AssignRef((RefObj**)&this->multiBoundNode, reinterpret_cast<RefObj*>(new Obj138()));

    AssignRef((RefObj**)&this->multiBound->data, (RefObj*)this->multiBoundSphere);
    AssignRef((RefObj**)&this->multiBoundNode->multiBound, (RefObj*)this->multiBound);
}

// sub_14073c720  name: HighActorCuller::Run  // src: LE_MAP (?Run@HighActorCuller@@QAEXPAVNiCamera@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14073c720: if this->[+0x148] is null, call sub_14073c350((HighActorCuller*)this, src); else store src at [+0x28] and call sub_140f04850(this+0x10, src+0x150); then tail-call sub_14077ece0(global, this).
// body: MUDCRAB (skyrim/ai/HighActorCuller.cpp)
long long HighActorCuller::Run(NiCamera* src /* src: GUESS (medium) */) {
    SKD_FN(14073c720);
    if (this->multiBoundSphere == nullptr) {
        this->Init(src);
    } else {
        // store the camera at this+0x28 (inside culler), then set the frustum from camera+0x150
        this->culler.unk18 = src;
        NiCullingProcess_SetFrustum((NiCullingProcess*)&this->culler, &src->viewFrustum);
    }
    return ProcessLists_IterateMobs(ProcessLists_pInstance, this);
}
