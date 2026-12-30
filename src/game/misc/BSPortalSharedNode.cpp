// BSPortalSharedNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPortalSharedNode.h
#include "types/_nested.h"
#include "types/BSPortal.h"
#include "types/BSPortalSharedNode.h"
#include "types/NiAVObject.h"
#include "types/BSPortalGraphEntry.h"
#include "types/NiNode.h"
#include "types/NiCullingProcess.h"
#include <stdint.h>
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140fe9e20_process: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe9e20_process {
    unsigned char _pad_0[0x30190];
    char* portalGraphEntry;                     // 30190  src: GUESS (medium)
    int cullMode;                       // 30198  src: GUESS (medium)
    unsigned char _pad_3019C[0x4];
    long long compoundFrustum;  // 301A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe9e20_process) == 0x301A8, "Struct_140fe9e20_process layout");
}

namespace {
// Struct_140fe9d90_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe9d90_holder {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fe9d90_holder) == 0x14, "Struct_140fe9d90_holder layout");
}

namespace {
// Struct_140fea050_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fea050_arr {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140fea050_arr) == 0x14, "Struct_140fea050_arr layout");
}
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char vtbl_141a6dfd8[];
static void* body(BSPortalSharedNode* self, void* owner /* src: GUESS (medium) */) {
    self->Ctor(0);
    (*(void**)(self)) = vtbl_141a6dfd8;
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&self->lights;  // src: GUESS (medium) lights array embedded at +0x128
    BSTArrayHeapAllocator_ctor(arr);
    BSTArrayBase_ctor(&arr->size);  // allocator sits 0x10 into the array (+0x138)
    self->flags |= 0x800;
    self->portal = (BSPortal*)owner;
    return self;
}
// BSPortalSharedNode::~BSPortalSharedNode -- clears holder at +0x128, +0x140, tail-calls base dtor
struct Node;
extern "C" char DAT_141a6dfd8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" void NiAVObject_Cull(NiAVObject* node, void* visitor, unsigned int bucketIndex);  // 140ee0f30
extern "C" void BSCompoundFrustum_PrethreadOpList(char* self);  // 140ff9360
struct Node_140fea050;
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {

static __forceinline void SizedDelete(void* p, unsigned int sz) noexcept {
    ((void (*)(void*, unsigned int))(void*)&operator_delete_sized)(p, sz);
}

struct BaseGuard {
    Node_140fea050* self;
    __forceinline ~BaseGuard() {
        NiNode_dtor_e19d0((Node*)self);
    }
};

struct ArrGuard {
    void** arr;
    __forceinline ~ArrGuard() {
        if (*arr) {
            BSTArrayHeapAllocator_Deallocate(arr);
            *(uint32_t*)((char*)arr + 0x10) = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        BSTArrayHeapAllocator_dtor(arr);
    }
};

}
struct MemoryManager;
struct NiNode;
namespace {
}
struct Node_140fe9c20;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct BaseNode {
    void* vftable;
    char pad[0xf4 - 8];
    unsigned int flags_f4;
    char pad2[0x128 - 0xf8];

    __forceinline BaseNode() {
        NiNode_Ctor((NiNode*)this, 0);
    }
    __forceinline ~BaseNode() {
        ((void (*)(NiNode* self))NiNode_dtor_e19d0)((NiNode*)this);
    }
};

struct Sub128 {
    char data[0x10];
    __forceinline Sub128() {
        ((char* (*)(void* a))BSTArrayHeapAllocator_ctor)(this);
    }
    __forceinline ~Sub128() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct Sub138 {
    char data[0x08];
    __forceinline Sub138() {
        ((char* (*)(void* a))BSTArrayBase_ctor)(this);
    }
    __forceinline ~Sub138() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct CombinedMember {
    Sub128 m128;
    Sub138 m138;
    __forceinline CombinedMember() : m128(), m138() {}
};

struct MidNode : BaseNode {
    __forceinline MidNode() : BaseNode() {
        this->vftable = vtbl_141a6dfd8;
    }
};

struct BSPortalSharedNode_140fe9c20 : MidNode {
    CombinedMember m;
    void* field_140;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p, size_t size) { ((void (*)(void* p, unsigned long long size))operator_delete_sized)(p, size); }

    __forceinline BSPortalSharedNode_140fe9c20(void* a140) : MidNode(), m() {
        this->flags_f4 |= 0x800u;
        this->field_140 = a140;
    }
};

}

// sub_140fe9d10  name: BSPortalSharedNode::BSPortalSharedNode  // src: FO4_PDB (order: between 140fe9c20 and 140fe9e20; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 99, here 120)
// sub_140fe9d10 -- BSPortalSharedNode ctor: base node ctor, vtable, a heap array (+0x128) + its allocator (+0x138), flag 0x800, owner.
void* BSPortalSharedNode::Construct(BSPortal* owner) {
    SKD_FN(140fe9d10);
    try {
        return body(this, owner);
    } catch (...) { throw; }
}

// sub_140fe9d90  name: BSPortalSharedNode::~BSPortalSharedNode  // src: EXE (RTTI BSPortalSharedNode; destructor stores vtbl_141a6dfd8)
// BSPortalSharedNode::~BSPortalSharedNode -- clears holder at +0x128, +0x140, tail-calls base dtor
void BSPortalSharedNode::Destruct() {
    SKD_FN(140fe9d90);
    Node* self = (Node*)this;
    BSPortalSharedNode* obj = (BSPortalSharedNode*)self;  // src: GUESS (medium) same object as self, byte view for offsets
    // reset the vtable pointer to the base class before releasing members
    *(char**)obj = BSPortalSharedNode_vftable;
    Struct_140fe9d90_holder* holder = (Struct_140fe9d90_holder*)&obj->lights;  // src: GUESS (medium) holder field at +0x128
    if (*(void**)holder) {
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->count = 0;
    }
    obj->portal = 0;
    if (*(void**)holder) {
        BSTArrayHeapAllocator_Deallocate((void**)holder);
        holder->count = 0;
    }
    BSTArrayBase_dtor_e0ca0(&holder->count);
    BSTArrayHeapAllocator_dtor(holder);
    NiNode_dtor_e19d0(self);
}

// sub_140fe9e20  name: BSPortalSharedNode::OnVisible  // src: COMMONLIB (vtable slot 0x34: void OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override)
// sub_140fe9e20: conditional resolve of a2 node slot, then per-entry visitor walk over a1 array with restore.
void BSPortalSharedNode::OnVisible(NiCullingProcess* process, int32_t alphaGroupIndex) {
    SKD_FN(140fe9e20);
    if (this->children.size == 0)
        return;
    BSPortalGraphEntry* lookupTable = (BSPortalGraphEntry*)((Struct_140fe9e20_process*)process)->portalGraphEntry;  // src: GUESS (low)
    unsigned long long byteOffset = 0;  // src: GUESS (medium)
    long long savedCurrent = ((Struct_140fe9e20_process*)process)->compoundFrustum;  // src: GUESS (medium)
    long long resolved = 0;  // src: GUESS (medium)
    if (lookupTable)
        resolved = lookupTable->GetVisibilityFromMap(this);
    if (!resolved) {
        if ((((unsigned int)((Struct_140fe9e20_process*)process)->cullMode) - 1) & 0xFFFFFFFDu)
            return;
    }
    ((Struct_140fe9e20_process*)process)->compoundFrustum = resolved;
    if (resolved)
        BSCompoundFrustum_PrethreadOpList((char*)resolved);
    unsigned short count = this->children.freeIdx;  // src: GUESS (medium)
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        do {
            NiAVObject* child = (NiAVObject*)*(void**)((char*)byteOffset + (long long)this->children.data);  // src: GUESS (medium)
            if (child)
                NiAVObject_Cull(child, process, 0xffffffff);
            byteOffset += 8;
            --remaining;
        } while (remaining);
    }
    // Restore the slot saved on entry.
    ((Struct_140fe9e20_process*)process)->compoundFrustum = savedCurrent;
}

// sub_140fea050  name: BSPortalSharedNode::~BSPortalSharedNode  // src: COMMONLIB (vtable slot 0x0: ~BSPortalSharedNode() override)
// BSPortalSharedNode scalar deleting destructor
BSPortalSharedNode* BSPortalSharedNode::DeletingDtor(unsigned int flags) {
    SKD_FN(140fea050);
    {
        // Guards tear down the lights array and base node on every exit path
        BaseGuard bg{(Node_140fea050*)this};  // src: GUESS (medium)
        ArrGuard ag{(void**)&this->lights};  // src: GUESS (medium)

        *(void**)this = vtbl_141a6dfd8;
        Struct_140fea050_arr* arr = (Struct_140fea050_arr*)&this->lights;  // src: GUESS (medium)
        if (*(void**)arr) {
            BSTArrayHeapAllocator_Deallocate((void**)arr);
            arr->unk10 = 0;
        }
        this->portal = nullptr;
    }
    if (flags & 1) {
        SizedDelete(this, 0x148);
    }
    return this;
}

// sub_140fe9c20  name: BSPortalSharedNode::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fe9c20: BSPortalSharedNode::CreateClone — allocates and constructs a 0x148 BSPortalSharedNode copying +0x140.
void* BSPortalSharedNode::CreateClone_140fe9c20() {
    SKD_FN(140fe9c20);
    BSPortalSharedNode* sourceNode = this;
    return new BSPortalSharedNode_140fe9c20((*(void**)&sourceNode->portal));
}
