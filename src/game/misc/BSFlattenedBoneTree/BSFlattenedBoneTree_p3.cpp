// BSFlattenedBoneTree: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFlattenedBoneTree.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSFlattenedBoneTree.cpp.
#include "types/NiTObjectArray.h"
#include "array_functor.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/BSTriShape.h"
#include "types/BSFadeNode.h"
#include "types/NiTimeController.h"
#include "types/NiUpdateData.h"
#include "types/NiCollisionObject.h"
#include "types/NiBinaryStream.h"
#include "types/BSFlattenedBoneTree.h"
#include "types/PerformOpFunc.h"
#include "types/NiRefObject.h"
#include "types/NiNode.h"
#include <string.h>
#include "types/BGSAddonNode.h"
#include <stddef.h>
#include <new>
#include "types/NiAVObject.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include <intrin.h>
#include "types/NiCullingProcess.h"
#include "types/NiObjectNET.h"
#include "types/NiAlphaProperty.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/BSGeometry.h"
#include "types/NiCollisionData.h"
#include "types/NiAVObjectPalette.h"
#include "types/NiGeometry.h"
#include <windows.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names
extern "C" char DAT_14331c4c8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_141a492b8[];
extern "C" char DAT_1420cefbc[];
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" unsigned DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" void BSTArrayBase_ctor(void* sizeHolder);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* sizeHolder, void* functor, unsigned cap, unsigned elem);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* sizeHolder, void* functor, unsigned cap, unsigned elem);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizeHolder);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrapArr);  // 140ce11f0
extern "C" void TraverseChildGraph(void* arr, unsigned idx, void* node);  // 140ef59a0
extern "C" void BSTArrayBase_ClearAndDeallocate(void* p);  // 14020aea0
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(void* p);  // 14020ade0
extern "C" void BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0
extern "C" unsigned long long BSFixedString_length(void* s);  // 140eb1380
extern "C" void BSTScatterTable_Insert_f51b0(void* map, void* key, void* idxPtr, void* treePtr);  // 140ef51b0
#pragma pack(push, 1)
#pragma pack(pop)
namespace flatten_bones {
struct BoneLinks {  // numbers of other bones; -1: none
    short parent;
    short firstChild;  // nobody sets it
    unsigned short childCount;
    short nextSibling;
};
}
namespace flatten_bones {
struct Bone {  // BSFlattenedBoneTree::FlattenedBone; src: FO4_PDB (the names)
    clib::NiTransform local;
    clib::NiTransform world;
    BoneLinks links;
    NiNode* node;  // null: is not needed
    const char* name;
};
}
namespace flatten_bones {
struct CollectedBone {
    BoneLinks links;
    NiNode* node;
    bool hasMore;  // than a place
    bool hasNeededChild;
    bool isAboveNeeded;
    __forceinline void Start(NiNode* itsNode, bool itHasMore) {
        links = {-1, -1, 0, -1};
        node = itsNode;
        hasMore = itHasMore;
        hasNeededChild = false;
        isAboveNeeded = false;
    }
    __forceinline bool IsNeeded() const { return hasMore || hasNeededChild || isAboveNeeded; }
};
}
namespace flatten_bones {
// Of just this class, not one that is made from it
__forceinline bool IsPlainNode(NiAVObject* object) { return object->GetRTTI() == NiNode_ms_RTTI; }
}
namespace flatten_bones {
__forceinline bool HasMoreThanPlace(const NiAVObject* node) { return node->controllers || node->collisionObject || node->extraDataSize != 0; }
}
namespace flatten_bones {
struct CollectedBones {  // BSScrapArray
    void* scrapHeap;
    CollectedBone* bones;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;

    __forceinline CollectedBones() : scrapHeap(nullptr), bones(nullptr), capacity(0) {
        const unsigned int kUsualCount = 100;
        BSTArrayBase_ctor(&size);
        BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, &growing, kUsualCount, sizeof(CollectedBone));
    }
    __forceinline ~CollectedBones() {
        if (bones) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void AddChildrenOf(NiNode* root) {
        int previous = -1;
        const unsigned short numChildren = root->children.freeIdx;
        for (unsigned short i = 0; i < numChildren; ++i) {
            NiAVObject* const child = root->children.data[i];
            if (!child || !IsPlainNode(child))
                continue;
            const bool hasMore = HasMoreThanPlace(child);
            BSTArrayAllocatorFunctorImage growing = {vtbl_1417efb40, this};
            const unsigned int index = BSTArrayBase_AddUninitialized(&size, &growing, capacity, sizeof(CollectedBone));
            bones[index].Start((NiNode*)child, hasMore);
            if (previous >= 0)
                bones[previous].links.nextSibling = (short)index;
            previous = (int)index;
            TraverseChildGraph(this, index, child);  // its children, and theirs
        }
    }
    __forceinline bool CanLeaveOutAny() const {
        unsigned int numNeeded = 0;
        for (unsigned int i = 0; i < size; ++i)
            numNeeded += bones[i].IsNeeded();
        return numNeeded < size;
    }
};
}
namespace flatten_bones {
__forceinline void* Allocate(size_t size, unsigned int alignment, bool isAligned) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, alignment, isAligned);
}
}
namespace flatten_bones {
__forceinline void ConstructEmpty(clib::BSTScatterTable& table, const void* sentinel) {
    table.capacity = 0;
    table.free = 0;
    table.good = 0;
    table.sentinel = (void*)sentinel;
    table.entries = nullptr;
}
}
namespace flatten_bones {
__forceinline BSFlattenedBoneTree* NewTree(unsigned short numChildren) {
    BSFlattenedBoneTree* const tree = (BSFlattenedBoneTree*)Allocate(sizeof(BSFlattenedBoneTree), 0, false);
    if (!tree)
        return nullptr;
    tree->Ctor(numChildren);
    *(void**)tree = vtbl_141a492b8;
    tree->numBones = 0;
    tree->numPopulatedBones = 0;
    tree->boneEntries = nullptr;
    ConstructEmpty(tree->boneMap, BSTScatterTableKernel_QTerminatorAddr_deadbeef_16);
    return tree;
}
}
namespace flatten_bones {
__forceinline Bone* NewBones(unsigned int count) {
    Bone* const bones = (Bone*)Allocate(count * sizeof(Bone), 16, true);
    memset(bones, 0, count * sizeof(Bone));
    return bones;
}
}
namespace flatten_bones {
struct CloningProcess : NiCloningProcess {
    __forceinline CloningProcess() {
        ConstructEmpty(cloneMap, g_TESBoundObject_Clone3D_77e20_data_2);
        ConstructEmpty(processMap, g_TESBoundObject_Clone3D_77e20_data);
        copyType = g_TES_ctor_int_3;  // the usual one
        appendChar = g_TESBoundObject_Clone3D_77e20_flag;
        scale = {1.0f, 1.0f, 1.0f};
    }
    __forceinline ~CloningProcess() {
        BSTArrayBase_ClearAndDeallocate(SCATTER_BODY(&processMap));
        NiCloningProcess_TableType_NiObject_NiObject_dtor(SCATTER_BODY(&cloneMap));
    }
};
}
namespace flatten_bones {
__forceinline void AddName(BSFlattenedBoneTree* tree, const char*& name, int index) {
    void* unk;
    BSTScatterTable_Insert_f51b0(SCATTER_BODY(&tree->boneMap), &name, &index, &unk);
}
}

// sub_140ef4390  name: BSFlattenedBoneTree::ConvertNodeTree  // src: FO4_PDB (order: between 140ef4030 and 140ef4980; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 2235, here 1419)
// static
char* BSFlattenedBoneTree::ConvertNodeTree(NiNode* self) {
    SKD_FN(140ef4390);
    using namespace flatten_bones;
    NiNode* const root = self;
    if (!root || !IsPlainNode(root)) return (char*)root;
    CollectedBones collected;
    collected.AddChildrenOf(root);
    if (!collected.CanLeaveOutAny()) return (char*)root;

    BSFlattenedBoneTree* const tree = NewTree(root->children.size);
    tree->numBones = collected.size;
    Bone* const bones = NewBones(collected.size);
    tree->boneEntries = bones;
    {
        CloningProcess cloning;
        root->NiAVObject::CopyMembers((NiAVObject*)tree, &cloning);
    }
    const unsigned short numChildren = root->children.freeIdx;
    for (unsigned short i = 0; i < numChildren; ++i)
        if (NiAVObject* const child = root->children.data[i]) ((NiNode*)tree)->AttachChild(child, true);

    for (int i = (int)tree->numBones - 1; i >= 0; --i) {  // from the ends of the skeleton inwards
        const CollectedBone& from = collected.bones[i];
        Bone& bone = bones[i];
        bone.local = from.node->local;
        bone.world = from.node->world;
        BSFixedString_assign_b11e0(&bone.name, &from.node->name);
        bone.links = from.links;
        bone.node = nullptr;
        if ((unsigned)BSFixedString_length(&bone.name)) AddName(tree, bone.name, i);
        if (from.IsNeeded())
            bone.node = from.node;
        else
            from.node->parent->DetachChild2(from.node);
    }
    if (NiNode* const parent = root->parent) {
        parent->DetachChild2(root);
        parent->AttachChild((NiAVObject*)tree, true);
    }
    return (char*)tree;
}
