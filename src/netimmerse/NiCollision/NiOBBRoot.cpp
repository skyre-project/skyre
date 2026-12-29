// NiOBBRoot: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiOBBRoot.h
#include "types/MemoryManager.h"
#include "types/NiOBBNode.h"
#include "types/NiOBBRoot.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiOBBNode;
extern "C" void* vtbl_141a50d48[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" float NiTransform_MakeIdentity(void* a);  // 140ef5b60
extern "C" NiOBBNode* NiOBBNode_ctor_3e700(void* self, void* root, unsigned short count, const void* indices, void* vertices, void* wvertices, int bsp);  // 140f3e700
extern "C" void* NiOBBLeaf_ctor(void* self, void* root, const void* indices, void* vertices, void* wvertices, unsigned short index);  // 140f40a50
namespace {

struct NodeBranch {
    char pad[0xA0];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline NodeBranch(void* root, unsigned short count, const unsigned short* indices, const void* vertices, const void* wvertices, int bsp) {
        NiOBBNode_ctor_3e700(this, root, count, indices, (void*)vertices, (void*)wvertices, bsp);
    }
};

struct NodeLeaf {
    char pad[0xB8];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline NodeLeaf(void* root, const unsigned short* indices, const void* vertices, const void* wvertices) {
        NiOBBLeaf_ctor(this, root, indices, (void*)vertices, (void*)wvertices, 0);
    }
};

}
extern "C" char DAT_141a50d48[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// sub_140f26290: a virtual-table forwarder. It loads the object at +0x10 of its argument and calls that object's
// virtual slot 4 with the same object as the only argument, returning the result unchanged.
namespace {
}

// sub_140f25f90  name: NiOBBRoot::NiOBBRoot  // src: EXE (RTTI NiOBBRoot; constructor stores vtbl_141a50d48)
// NiOBBRoot::NiOBBRoot constructor
NiOBBRoot* NiOBBRoot::Construct(unsigned short count /* src: GUESS (high) */, const unsigned short* indices /* src: GUESS (medium) */, const void* vertices /* src: GUESS (medium) */, const void* wvertices /* src: GUESS (medium) */, int bsp /* src: GUESS (medium) */) {
    SKD_FN(140f25f90);
    // clear header fields before the child node is built
    *(void***)this = vtbl_141a50d48;
    *(uint64_t*)&this->velocity.x = 0;
    *(uint32_t*)&this->velocity.z = 0;
    *(uint64_t*)&this->xform.translate.x = 0;
    *(uint32_t*)&this->xform.translate.z = 0;

    void* node;  // src: GUESS (high)
    if (count > 1) {
        // more than one index group: branch node
        node = new NodeBranch((char*)this, count, indices, vertices, wvertices, bsp);
    } else {
        // single group: leaf node
        node = new NodeLeaf((char*)this, indices, vertices, wvertices);
    }

    this->tree = static_cast<NiOBBNode*>(node);
    *(uint32_t*)&this->deltaTime = 0;
    this->velocity.x = NiPoint3_ZERO;
    this->velocity.y = g_HighProcessData_ctor_float;
    this->velocity.z = g_HighProcessData_ctor_float_2;
    NiTransform_MakeIdentity(&this->xform);
    this->transformChanged = false;
    this->changeStamp = 0;
    return this;
}

// sub_140f261c0  name: NiOBBRoot::TestCollision  // src: FO4_PDB (NiOBBRoot::TestCollision, vtable sim 0.73)
// Thunk: if a1==a2 return 0; else dispatch vtbl[+0x10] of a1->+0x10 with forwarded args and a1/a2 +0x5c dwords.
char NiOBBRoot::TestCollision(NiOBBRoot* other /* src: GUESS (medium) */, void* param3 /* src: GUESS (low) */, void* param4 /* src: GUESS (low) */, unsigned int param5 /* src: GUESS (low) */, unsigned int param6 /* src: GUESS (low) */) {
    SKD_FN(140f261c0);
    if (this == other)
        return 0;
    unsigned int otherChangeStamp = other->changeStamp;  // src: GUESS (low)
    NiOBBNode* treeNode = this->tree;  // src: GUESS (medium)
    NiOBBNode* otherTree = other->tree;  // src: GUESS (low)
    unsigned int selfChangeStamp = this->changeStamp;  // src: GUESS (low)
    // Dispatch on this->tree's vtable slot 2, forwarding both change stamps as stack args.
    typedef char (*Fn)(void*, void*, void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);
    return ((Fn)(*(const NiOBBNode_vtbl**)treeNode)->TestCollision)(treeNode, otherTree, param3, param4, param5, param6, selfChangeStamp, otherChangeStamp);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140f26210  name: NiOBBRoot::FindCollisions  // src: FO4_PDB (NiOBBRoot::FindCollisions, vtable sim 0.73)
// Thunk: if other==self return 0; else tail-call tree's vtbl[3] with forwarded args and the changeStamp fields.
long long NiOBBRoot::FindCollisions(NiOBBRoot* other /* src: GUESS (high) */, void* queryBuffer /* src: GUESS (low) */, void* queryNormal /* src: GUESS (low) */, void* queryOut /* src: GUESS (low) */, void* queryFlags /* src: GUESS (low) */, unsigned stampA /* src: GUESS (low) */, unsigned stampB /* src: GUESS (low) */, unsigned long long queryLimit /* src: GUESS (low) */) {
    SKD_FN(140f26210);
    typedef long long (*Fn)(void*, void*, void*, void*, void*, void*, unsigned, unsigned, unsigned, unsigned, unsigned long long);
    if (this == other)
        return 0;
    // tree is a NiOBBNode whose layout is not in our headers, so its vtable is read raw
    NiOBBNode* obj = this->tree;  // src: GUESS (medium)
    return ((Fn)(*(const NiOBBNode_vtbl**)obj)->FindCollisions)(obj, other->tree, queryBuffer, queryNormal, queryOut, queryFlags, stampA, stampB,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                this->changeStamp, other->changeStamp, queryLimit);
}

// sub_140f262a0  name: NiOBBRoot::`scalar deleting destructor'  // src: FO4_PDB (NiOBBRoot::`scalar deleting destructor', vtable sim 0.81)
NiOBBRoot* NiOBBRoot::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f262a0);
    *(char**)this = NiOBBRoot_vftable;
    NiOBBNode* member = this->tree;  // src: GUESS (medium) child object at +0x10
    if (member)
        ((void (*)(void*, int))(*(const NiOBBNode_vtbl**)(member))->vf0)(member, 1);
    if (flags & 1)  // scalar-deleting flag: free the 0x60-byte object
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140f26290  name: NiOBBRoot::FindIntersections  // src: FO4_PDB (?FindIntersections@NiOBBRoot@@UEAAHAEBVNiPoint3@@0AEAVNiPick@@AEA_NPEAVNiAVObject@@I@Z matched by matching code,  at 0x1bf3cd0)
// sub_140f26290: a virtual-table forwarder. It loads the object at +0x10 of its argument and calls that object's
// virtual slot 4 with the same object as the only argument, returning the result unchanged.
long long NiOBBRoot::FindIntersections_140f26290() {
    SKD_FN(140f26290);
    NiOBBRoot* holder /* src: GUESS (high) */ = this;
    void* target = holder->tree;
    typedef long long (*ForwardFn)(void* self);
    ForwardFn fn = (ForwardFn)(*(void***)target)[4];
    return fn(target);
}
