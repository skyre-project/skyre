// BSFlattenedBoneTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFlattenedBoneTree.h
#include "types/Struct_140ef4390.h"
#include "types/NiUpdateData.h"
#include "types/MemoryManager.h"
#include "types/BSFlattenedBoneTree.h"
#include <intrin.h>
#include "types/NiNode.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_140ef4980_boneEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef4980_boneEntries {
    unsigned char _pad_0[0x78];
    unsigned char boneName[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef4980_boneEntries) == 0x80, "Struct_140ef4980_boneEntries layout");
}

namespace {
// Struct_140ef5620_boneEntries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef5620_boneEntries {
    unsigned char _pad_0[0x78];
    unsigned char boneName[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef5620_boneEntries) == 0x80, "Struct_140ef5620_boneEntries layout");
}

// Opaque_140ef4d40_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef4d40_data;

// Opaque_140ef4da0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef4da0_key;
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a492b8[];
extern "C" char DAT_1420cefbc[];
#include <stdint.h>
#include "global_names.h"  // global names
struct Node;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Node* NiNode_Ctor(Node* self, unsigned short n);  // 140ee1940
struct BSStringPool__Entry;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiNode_dtor_e19d0(Node* self);  // 140ee19d0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140ef3f20  name: BSFlattenedBoneTree::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
NiObject* BSFlattenedBoneTree::CreateClone(void* cloning /* src: COMMONLIB (NiCloningProcess& a_cloning) */) {
    SKD_FN(140ef3f20);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    unsigned* tagSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope guard(tagSlot, 0x3D);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSFlattenedBoneTree* allocated = (BSFlattenedBoneTree*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x168, 0, false);  // src: GUESS (medium) raw allocation from memory manager
    BSFlattenedBoneTree* clone = allocated;  // src: GUESS (medium) new object being initialised
    if (allocated) {
        NiNode_Ctor((Node*)allocated, 0);
        (*(void**)(clone)) = BSFlattenedBoneTree_vftable;
        // 0x128 spans numBones + numPopulatedBones; kept as one 64-bit store
        *(unsigned long long*)&clone->numBones = 0;
        clone->boneEntries = 0;
        *(unsigned long long*)&clone->boneMap.capacity = 0;
        clone->boneMap.good = 0;
        clone->boneMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_16;
        clone->boneMap.entries = nullptr;
    } else {
        clone = 0;
    }
    this->CopyMembers(clone, (Opaque_140ef4030_ctx*)cloning);  // src: GUESS (low)
    return clone;  // src: GUESS (low)
}

// sub_140ef4980  name: BSFlattenedBoneTree::~BSFlattenedBoneTree  // src: FO4_PDB (order: between 140ef3f20 and 140ef4d10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 197, here 178)
// sub_140ef4980: BSFlattenedBoneTree ctor-tail: set vtable, init bone array, register, tail-call base dtor.
void BSFlattenedBoneTree::Destruct() {
    SKD_FN(140ef4980);
    // Reset to this class's vtable before tearing down members.
    (*(void**)this) = BSFlattenedBoneTree_vftable;
    int numBones = this->numBones;
    if (numBones) {
        Struct_140ef4980_boneEntries* boneEntries = (Struct_140ef4980_boneEntries*)this->boneEntries;
        if (boneEntries) {
            // Release the name field of each bone entry (entries are 0x80 bytes).
            char* entryName = (char*)&boneEntries->boneName;  // src: GUESS (low)
            do {
                BSFixedString_Release((clib::BSFixedString*)entryName);
                entryName += 0x80;
                --numBones;
            } while (numBones);
            // Re-read after the loop, since the releases may have changed memory.
            Struct_140ef4390* entriesAfterRelease = (Struct_140ef4390*)this->boneEntries;  // src: GUESS (low)
            if (entriesAfterRelease) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(entriesAfterRelease, true);
            }
        }
    }
    ((BSFlattenedBoneTree*)SCATTER_BODY(&this->boneMap))->ReleaseEntries();
    // Tail-call the base class destructor.
    NiNode_dtor_e19d0((Node*)this);
}

// sub_140ef4d10  name: BSFlattenedBoneTree::UpdateDownwardPass  // src: COMMONLIB (vtable slot 0x2c: void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// sub_140ef4d10: forwards (self, ctx, flags) to sub_140ee24d0, then tail-calls sub_140ef4f50(self).
void BSFlattenedBoneTree::UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140ef4d10);
    NiUpdateData* ctx = ctx__p;
    // Base-class pass runs first; the tail call finishes the BSFlattenedBoneTree part.
    this->NiNode::UpdateDownwardPass(ctx, flags);
    return (void)(this->UpdateBoneArray());
}

// sub_140ef4d40  name: BSFlattenedBoneTree::UpdateSelectedDownwardPass  // src: COMMONLIB (vtable slot 0x2d: void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
void* BSFlattenedBoneTree::UpdateSelectedDownwardPass(void* data__p /* src: GUESS (medium) */, unsigned arg2 /* src: GUESS (medium) */) {
    SKD_FN(140ef4d40);
    Opaque_140ef4d40_data* data = (Opaque_140ef4d40_data*)data__p;
    // Run the NiNode selective pass first, then the bone-tree follow-up.
    this->NiNode::UpdateSelectedDownwardPass((char*)data, arg2);
    return (void*)(this->UpdateBoneArray());
}

// sub_140ef4d70  name: BSFlattenedBoneTree::UpdateRigidDownwardPass  // src: COMMONLIB (vtable slot 0x2e: void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2) override)
// Calls sub_140ee2a40((NiNode*)self, upd, flags), then tail-returns sub_140ef4f50(self).
long long BSFlattenedBoneTree::UpdateRigidDownwardPass(NiUpdateData* upd, unsigned flags) {
    SKD_FN(140ef4d70);
    // Base-class rigid pass first; the derived bone-transform update is the tail call.
    this->NiNode::UpdateRigidDownwardPass((char*)upd, flags);
    return this->UpdateBoneArray();
}

// sub_140ef4da0  name: BSFlattenedBoneTree::GetObjectByName  // src: COMMONLIB (vtable slot 0x2a: NiAVObject* GetObjectByName(const BSFixedString& a_name) override)
// sub_140ef4da0: look up a bone by key; returns the node if found, else falls back to sub_140ee23a0((NiNode*)self, key). (src: GUESS (low))
NiAVObject* BSFlattenedBoneTree::GetObjectByName(void* key__p /* src: GUESS (medium) */) {
    SKD_FN(140ef4da0);
    Opaque_140ef4da0_key* key = (Opaque_140ef4da0_key*)key__p;
    NiNode* bone = 0;  // src: GUESS (medium)
    // index lookup; a hit creates/fetches the bone node, a miss falls through to the NiNode lookup
    int boneIndex = this->GetBoneIndex((Struct_14069e080*)key);  // src: GUESS (medium)
    if (boneIndex >= 0)
        bone = this->GetOrCreateBoneNode(boneIndex, true);  // src: GUESS (low)
    if (bone)
        return bone;  // src: GUESS (low)
    return this->NiNode::GetObjectByName(key);
}

// sub_140ef4ef0  name: BSFlattenedBoneTree::BSFlattenedBoneTree  // src: FO4_PDB (BSFlattenedBoneTree::BSFlattenedBoneTree, name bridge: our GUESS name, sim 0.83, call graph consistent)
// sub_140ef4ef0: BSFlattenedBoneTree ctor (base ctor call, vtable store, field zeroing); returns this.
BSFlattenedBoneTree* BSFlattenedBoneTree::Construct(unsigned short n /* src: GUESS (low) */) {
    SKD_FN(140ef4ef0);
    NiNode_Ctor((Node*)this, n);
    (*(void**)this) = BSFlattenedBoneTree_vftable;
    *(unsigned long long*)&this->numBones = 0;
    this->boneEntries = 0;
    this->boneMap.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_16;
    *(unsigned long long*)&this->boneMap.capacity = 0;
    this->boneMap.good = 0;
    this->boneMap.entries = nullptr;
    return this;
}

// sub_140ef5620  name: BSFlattenedBoneTree::~BSFlattenedBoneTree  // src: COMMONLIB (vtable slot 0x0: ~BSFlattenedBoneTree() override)
// BSFlattenedBoneTree teardown: vtable set, entry dtors, shared buffer release, optional free (flags&1).
BSFlattenedBoneTree* BSFlattenedBoneTree::DeletingDtor_140ef5620(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140ef5620);
    (*(void**)this) = BSFlattenedBoneTree_vftable;
    int remainingBones = this->numBones;  // src: GUESS (medium) numBones, signed loop counter
    if (remainingBones) {
        Struct_140ef5620_boneEntries* boneEntries = (Struct_140ef5620_boneEntries*)this->boneEntries;  // src: GUESS (medium) BoneEntry array
        if (boneEntries) {
            char* entry = (char*)&boneEntries->boneName;  // src: GUESS (medium) first entry member
            do {
                // release each bone entry's embedded object
                BSFixedString_Release((clib::BSFixedString*)entry);
                entry += 0x80;
                --remainingBones;
            } while (remainingBones);
            Struct_140ef4390* boneBuffer = (Struct_140ef4390*)this->boneEntries;  // src: GUESS (medium) shared buffer to release
            if (boneBuffer) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(boneBuffer, true);
            }
        }
    }
    // embedded member at 0x140 is torn down separately
    ((BSFlattenedBoneTree*)SCATTER_BODY(&this->boneMap))->ReleaseEntries();
    NiNode_dtor_e19d0(reinterpret_cast<Node*>(this));
    // free the object itself when flags&1 is set (0x168 = allocation size passed to free)
    if (freeMemory & 1)
        operator_delete_sized(this, 0x168);
    return this;
}
