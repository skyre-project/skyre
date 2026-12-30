// BSTreeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreeManager.h
#include "types/BSTreeManager.h"
#include <intrin.h>
#include "bs_spin_lock.h"
#include "bst_array_push.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/TESObjectTREE.h"
#include "types/Struct_14043e460.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/NiCullingProcess.h"
#include "types/NiSwitchNode.h"
#include "types/NiCamera.h"
#include "types/BSMultiBoundShape.h"
#include "types/BSMultiBound.h"
#include "types/BSMultiBoundNode.h"
#include "types/BSCullingProcess.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSTreeManager__IQueryCullingCamera.h"
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSLeafAnimNode.h"
#include "types/BSProceduralLightningTasklet.h"
#include "types/SynchronizedMap.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkbBlendingTransitionEffect.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbRotateCharacterModifier.h"
#include "types/hkbStateMachine.h"
#include "types/hkbTimerModifier.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpEntity.h"
#include "types/hkpMotion.h"

namespace {
// Struct_14043f640_cam: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14043f640_cam {
    unsigned char _pad_0[0xA0];
    unsigned char position[0x8];  // A0  src: GUESS (medium)
};
}
namespace {
struct Struct_14043e630_owner;
struct Struct_14043e630_effect;
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420ced98[];
extern "C" void BSFadeNode_SetLODMultType(char* a, int b);  // 1414e6a10
extern "C" void ArrayPartitionRecursive(void* arr, void* cmp, unsigned lo, unsigned hi);  // 140440db0
extern "C" int sub_14043f170(char* a, char* b);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" int sub_140440ee0(void* arr, float* key);
extern "C" unsigned BSTArray_Add_0x24(void* arr, const void* key);  // 1404412e0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
// 140199fa0
namespace {

struct BoneData {
    clib::NiMatrix3 rotation;           // 00
    clib::NiPoint3 axis;                // 24  the first column of the rotation in the world
    int parentRotation;                 // 30  a place in TreeData::parentRotations
};
static_assert(sizeof(BoneData) == 0x34, "tree bone data layout");

struct TreeData {  // BaseTreeData; shared, counted
    volatile long referenceCount;  // 00
    unsigned _pad_4;
    clib::BSTArray<BoneData> bones;                   // 08
    clib::BSTArray<clib::NiMatrix3> parentRotations;  // 20  the other way round; each only once
};
static_assert(sizeof(TreeData) == 0x38, "tree data layout");

struct Tree {  // BSTreeNode
    NiNode node;
    unsigned char _pad_128[0x34];
    float leafAmplitude;                // 15C
    float leafFrequency;                // 160
    unsigned char _pad_164[0x3C];
    NiAVObject** bones;  // 1A0  a BSTArray
    unsigned _pad_1A8[2];
    unsigned boneCount;  // 1B0
};
static_assert(offsetof(Tree, leafAmplitude) == 0x15C && offsetof(Tree, bones) == 0x1A0, "tree node layout");

struct TreeManager {  // BGSTreeManager; src: GUESS (medium)
    bool unk00;
    bool isOn;                          // 01
    bool leavesMove;                    // 02
    unsigned char _pad_3[0xD];
    clib::BSSpinLock lock;  // 10
    unsigned char _pad_18[8];
    clib::BSTArray<Tree*> trees;  // 20
};

__forceinline void Construct(void* array, unsigned* size) {
    BSTArrayHeapAllocator_ctor((char*)array);
    BSTArrayBase_ctor(size);
}

__forceinline TreeData* MakeTreeData(unsigned boneCount) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
    TreeData* const data = (TreeData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeof(TreeData), 0, false);
    if (!data) return nullptr;
    data->referenceCount = 0;
    auto& bones = data->bones;
    Construct(&bones, &bones.size);
    bones.size = 0;
    bool hasRoom;
    {
        bstarray::AllocatorFunctor allocator(vtbl_1417e16e8, &bones);
        hasRoom = BSTArrayBase_InitialReserve(&bones.size, &allocator, boneCount, sizeof(BoneData));
    }
    if (hasRoom && boneCount) {
        for (unsigned i = 0; i < boneCount; ++i) bones.items[i].axis = {0.0f, 0.0f, 0.0f};
        bones.size = boneCount;
    }
    Construct(&data->parentRotations, &data->parentRotations.size);
    return data;
}

__forceinline clib::NiMatrix3 Transposed(const clib::NiMatrix3& m) {
    clib::NiMatrix3 result;
    for (int row = 0; row < 3; ++row)
        for (int column = 0; column < 3; ++column) result.entry[row][column] = m.entry[column][row];
    return result;
}
__forceinline int AddOnce(clib::BSTArray<clib::NiMatrix3>& rotations, const NiNode* parent) {
    const int kNotThere = -1;
    if (!parent) {
        const int place = sub_140440ee0(&rotations, (float*)NiMatrix3_IDENTITY);
        return place != kNotThere ? place : (int)BSTArray_Add_0x24(&rotations, NiMatrix3_IDENTITY);
    }
    const clib::NiMatrix3 rotation = Transposed(parent->world.rotate);
    int place = sub_140440ee0(&rotations, (float*)&rotation);
    if (place != kNotThere) return place;
    {
        bstarray::AllocatorFunctor allocator(vtbl_1417e16e8, &rotations);
        place = BSTArrayBase_AddUninitialized(&rotations.size, &allocator, rotations.capacity, sizeof(rotation));
    }
    if ((unsigned)place != bstarray::kNoMemory) rotations.items[place] = rotation;
    return place;
}

__forceinline TreeData* ReadBones(const Tree* tree) {
    const unsigned count = tree->boneCount;
    TreeData* const data = MakeTreeData(count);
    for (unsigned i = 0; i < count; ++i) {
        BoneData& bone = data->bones.items[i];
        const NiAVObject* const& object = tree->bones[i];
        bone.rotation = object->local.rotate;
        bone.parentRotation = AddOnce(data->parentRotations, object->parent);
        const auto& world = object->world.rotate.entry;
        bone.axis = {world[0][0], world[1][0], world[2][0]};
    }
    return data;
}

__forceinline float Between0And(float maximum, float x) {
    const float below = x < maximum ? x : maximum;
    return below > 0.0f ? below : 0.0f;
}
// From how easily the form says that the trunk and the branches bend.
__forceinline void SetMovement(clib::OBJ_TREE* form) {
    const float kAmplitude = 0.04f, kMaximalAmplitude = 0.4f, kFrontAmplitude = 0.75f, kSideAmplitude = 0.85f;
    const float kFrequency = 0.5f, kMaximalFrequency = 5.0f, kSideFrequency = 0.8f;
    form->trunkAmplitude = form->trunkFlexibility * kAmplitude;
    const float flexibility = form->branchFlexibility;
    const float amplitude = Between0And(kMaximalAmplitude, flexibility * kAmplitude);
    form->frontAmplitude = amplitude * kFrontAmplitude;
    form->backAmplitude = amplitude;
    form->sideAmplitude = amplitude * kSideAmplitude;
    const float frequency = Between0And(kMaximalFrequency, flexibility * kFrequency);
    form->frontFrequency = frequency;
    form->backFrequency = frequency;
    form->sideFrequency = frequency * kSideFrequency;
}

struct SpinLock : spinlock::ScopedUnlock {
    __forceinline explicit SpinLock(clib::BSSpinLock* itsLock) { BSAutoLock_BSSpinLock_ctor((void**)&lock, (volatile unsigned long*)itsLock); }
};

}
namespace {
// Struct_14043ef40_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043ef40_entry {
    unsigned char _pad_0[0xF8];
    char* extraData;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14043ef40_entry) == 0x100, "Struct_14043ef40_entry layout");
}
namespace {
// Struct_14043ef40_lockBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043ef40_lockBase {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    unsigned char lockCount[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14043ef40_lockBase) == 0x8, "Struct_14043ef40_lockBase layout");
}
namespace {
struct Struct_14043ef40_owner;
}
namespace {
// Struct_14043ef40_ext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043ef40_ext {
    unsigned char _pad_0[0x40];
    Struct_14043ef40_owner* sharedOwner;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14043ef40_ext) == 0x48, "Struct_14043ef40_ext layout");
}
namespace {
// Struct_14043ef40_lockRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043ef40_lockRec {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043ef40_lockRec) == 0x8, "Struct_14043ef40_lockRec layout");
}
namespace {
// Struct_14043ef40_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043ef40_owner {
    unsigned char _pad_0[0xB8];
    void* counter;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_14043ef40_owner) == 0xC0, "Struct_14043ef40_owner layout");
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArray_RemoveRange_41590(void* arr, unsigned int idx, int n);  // 140441590
extern "C" void sub_140441230(void* p, int n);
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" void BSTreeManager_UpdateTreeVisibility(Struct_14043e460* self, char* cullProc);  // 14043f2b0
extern "C" void BSTreeManager_UpdateTreeAnimations(Struct_14043e460* self, float f);  // 14043f640
extern "C" float DAT_143275608;
extern "C" float DAT_141b5bea0;
extern "C" float DAT_141b5bffc;
extern "C" float DAT_1420b0a68;
extern "C" float DAT_1420ccad4;
extern "C" float DAT_1420ccad8;
extern "C" int DAT_14323042c;
extern "C" long long DAT_1431e7718;
extern "C" long long DAT_1431e7720;
namespace {
// Struct_14043f2b0_lodState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043f2b0_lodState {
    unsigned char _pad_0[0x80];
    float maxDistanceSq;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043f2b0_lodState) == 0x84, "Struct_14043f2b0_lodState layout");
}
namespace {
// Struct_14043f2b0_lodNode: the part of an object this function uses; src: SHAPE (a view, used as NiSwitchNode by the code it comes from or goes to, field names from there)
struct Struct_14043f2b0_lodNode {
    unsigned char _pad_0[0x122];
    unsigned short childCount;              // 122  src: GUESS (low)
    unsigned short validCount;              // 124  src: GUESS (low)
    unsigned char _pad_126[0x6];
    int index;  // 12C
};
static_assert(sizeof(Struct_14043f2b0_lodNode) == 0x130, "Struct_14043f2b0_lodNode layout");
}
namespace {
// Struct_14043f2b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043f2b0_node {
    unsigned char _pad_0[0xA0];
    unsigned char position[0xB8];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float distanceSq;                       // 158  src: GUESS (medium)
    unsigned char _pad_15C[0x24];
    void* switchNode;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043f2b0_node) == 0x188, "Struct_14043f2b0_node layout");
}
namespace {
// Struct_14043f2b0_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiSwitchNode at the same offsets
struct Struct_14043f2b0_v27 {
    unsigned char _pad_0[0x122];
    unsigned short childTotal;              // 122  src: GUESS (low)
    unsigned short validCount;              // 124  src: GUESS (low)
    unsigned char _pad_126[0x6];
    unsigned int index;  // 12C
};
static_assert(sizeof(Struct_14043f2b0_v27) == 0x130, "Struct_14043f2b0_v27 layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* data;
};

struct Proc {
    char pad[24];
    void* unk18;
    char rest[0x301E0];
};
}
extern "C" float DAT_141b5be00;
extern "C" unsigned char DAT_1420b0a20;
extern "C" unsigned int DAT_1420b0a50;
extern "C" unsigned char DAT_1420d663c;
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);
extern "C" void NiCullingProcess_SetFrustum(char* self, void* src);  // 140f04850
extern "C" BSCullingProcess* BSCullingProcess_ctor(void** p, unsigned int owner);  // 140fed6e0
extern "C" void BSCullingProcess_dtor_ed8e0(Proc* self);  // 140fed8e0
extern "C" BSMultiBoundNode* BSTreeNode_GetMultiBoundNode(void* node);  // 1414e9650
extern "C" void QuickSortObjectsByFloatKey(void* arr, void* cmp, unsigned int left, unsigned int right);  // 140440c80
// 140440c80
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

struct ProcGuard {
    Proc proc;
    __forceinline ProcGuard() {
        BSCullingProcess_ctor((void**)&proc, 0);
    }
    __forceinline ~ProcGuard() {
        BSCullingProcess_dtor_ed8e0(&proc);
    }
};

struct FunctorGuard {
    IAllocatorFunctor func;
    __forceinline FunctorGuard(void* a) {
        func.vftable = ((char*)vtbl_1417e16e8);
        func.data = a;
    }
    __forceinline ~FunctorGuard() {
        func.vftable = ((char*)vtbl_1417e1408);
    }
};
}
namespace {
// Struct_14043f640_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043f640_node_2 {
    unsigned char _pad_0[0xA0];
    float position;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043f640_node_2) == 0xA4, "Struct_14043f640_node_2 layout");
}
namespace {
// Struct_14043f640_p40_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043f640_p40_2 {
    unsigned char _pad_0[0x88];
    unsigned char branchParams[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14043f640_p40_2) == 0x90, "Struct_14043f640_p40_2 layout");
}
namespace {
// Struct_14043f640_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043f640_node {
    unsigned char _pad_0[0xF4];
    unsigned int flags;                 // F4  src: GUESS (medium)
    char* ownerRef;                        // F8  src: GUESS (low)
    unsigned char _pad_100[0x58];
    float distanceSquared;                       // 158  src: GUESS (medium)
    float windStrength;                       // 15C  src: GUESS (low)
    unsigned char _pad_160[0x4];
    float windTime;  // 164  src: GUESS (low)
};
static_assert(sizeof(Struct_14043f640_node) == 0x168, "Struct_14043f640_node layout");
}
namespace {
// Struct_14043f640_pF8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043f640_pF8 {
    unsigned char _pad_0[0x40];
    char* baseObject;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14043f640_pF8) == 0x48, "Struct_14043f640_pF8 layout");
}
namespace {
// Struct_14043f640_cfg: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043f640_cfg {
    unsigned char _pad_0[0x78];
    float windFrequency;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    float maxDistanceSquared;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14043f640_cfg) == 0x84, "Struct_14043f640_cfg layout");
}
namespace {
// Struct_14043f640_p40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043f640_p40 {
    unsigned char _pad_0[0xB0];
    float windScale;  // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
    char* branchData;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_14043f640_p40) == 0xC0, "Struct_14043f640_p40 layout");
}
namespace {
// Struct_14043f640_pB8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043f640_pB8 {
    unsigned char _pad_0[0x8];
    void* particles;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* matrixTable;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043f640_pB8) == 0x28, "Struct_14043f640_pB8 layout");
}
extern "C" void NiCullingProcess_dtor_04720(void** a);  // 140f04720
extern "C" long long* NiCullingProcess_ctor_04740(long long* s, long long owner);  // 140f04740
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" float GetWindNoise(float x, unsigned int n);  // 14043fdb0
extern "C" void UpdateBranchAnimations_Impl(void* node, void* params, void* particles, void* matrixTable, float f);  // 140440330
extern "C" char vtbl_1418c1440[];
extern "C" char* DAT_14219e5d8;
extern "C" float DAT_1431e7728;
extern "C" float DAT_1431e772c;
extern "C" unsigned int DAT_1431e7730;
namespace {

struct BSFadeNodeCuller {
    void* vftable;
    void* pad08;
    void* pad10;
    char* cam;
    char storage[0x140];

    __forceinline BSFadeNodeCuller() {
        NiCullingProcess_ctor_04740((long long*)this, 0);
        vftable = vtbl_1418c1440;
    }
    __forceinline ~BSFadeNodeCuller() {
        NiCullingProcess_dtor_04720((void**)this);
    }
};

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

}
extern "C" unsigned long BSTreeManager_RemoveAllTrees(void* self);  // 14043ef40
extern "C" long long BSTArray_NiPointer_BSLeafAnimNode_BSTArrayHeapAllocator_dtor(void* p);  // 140441060
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSTArray_NiPointer_BSTreeNode_BSTArrayHeapAllocator_dtor(void* p);  // 140441100
namespace {
// Struct_14043eb50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043eb50_owner {
    unsigned char _pad_0[0x1];
    signed char isEnabled;  // +01  src: GUESS (medium)
    unsigned char _pad_2[0x16];
    unsigned int lock;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x34];
    unsigned char trees[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14043eb50_owner) == 0x58, "Struct_14043eb50_owner layout");
}
namespace {
// Struct_14043eb50_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043eb50_list {
    char* entries;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14043eb50_list) == 0x18, "Struct_14043eb50_list layout");
}
namespace {
// Struct_14043eb50_bone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043eb50_bone {
    unsigned char _pad_0[0xB0];
    float unkB0;                        // B0
    float unkB4;                        // B4
};
static_assert(sizeof(Struct_14043eb50_bone) == 0xB8, "Struct_14043eb50_bone layout");
}
namespace {
// Struct_14043eb50_lockOwner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043eb50_lockOwner {
    unsigned int owningThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043eb50_lockOwner) == 0x8, "Struct_14043eb50_lockOwner layout");
}
namespace {
// Struct_14043eb50_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043eb50_target {
    unsigned char _pad_0[0xF8];
    void* unkF8;  // F8
    unsigned char _pad_100[0x5C];
    float unk15C;                       // 15C
    float unk160;                       // 160
    unsigned char _pad_164[0x4];
};
static_assert(sizeof(Struct_14043eb50_target) == 0x168, "Struct_14043eb50_target layout");
}
struct IAllocatorFunctor_14043eb50;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope_14043eb50 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_14043eb50(char* tls /* src: GUESS (medium) */) : slot((unsigned*)&((ModuleTlsBlock*)tls)->memContext), old(*slot) { *slot = 0x25; }
    ~TagScope_14043eb50() { *slot = old; }
};
}
// Struct_14043eb50_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_14043eb50_fn {
    void* vtbl;                         // 00
    void* owner;                        // 08
};
namespace {
// Struct_14043eca0_p2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043eca0_p2 {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
};
static_assert(sizeof(Struct_14043eca0_p2) == 0xC0, "Struct_14043eca0_p2 layout");
}
namespace {
// Struct_14043eca0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043eca0_self {
    unsigned char _pad_0[0x10];
    unsigned long treeNodeLock;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char objectLock[0x8];           // 18  src: GUESS (medium)
    unsigned char treeNodes[0x30];          // 20  src: GUESS (medium)
    void* refObjects;                        // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int count;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14043eca0_self) == 0x68, "Struct_14043eca0_self layout");
}
extern "C" char DAT_1433d3cd8[];
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
// 140ce0980
namespace {

struct SpinLock_14043eca0 {
    volatile DWORD ownerThread;
    volatile long lockCount;
};

__forceinline bool TryLock(volatile long* cnt) {
    bool ok = (_InterlockedCompareExchange(cnt, 1, 0) == 0);
    _ReadWriteBarrier();
    return ok;
}

__forceinline void UnlockSpinLock(SpinLock_14043eca0* lock) {
    _mm_lfence();
    if (lock->ownerThread == GetCurrentThreadId()) {
        if (lock->lockCount == 1) {
            lock->ownerThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&lock->lockCount, 0, 1);
        } else {
            _InterlockedDecrement(&lock->lockCount);
        }
    }
}

struct LockGuard1 {
    SpinLock_14043eca0* lock;
    __forceinline LockGuard1(volatile unsigned long* l) {
        ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&lock, (void*)l);
    }
    __forceinline ~LockGuard1() {
        if (lock) {
            UnlockSpinLock(lock);
        }
    }
};

struct LockGuard2 {
    SpinLock_14043eca0* volatile lock;
    __forceinline LockGuard2(SpinLock_14043eca0* l) : lock(l) {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (l->ownerThread == tid) {
            _InterlockedIncrement(&l->lockCount);
        } else {
            unsigned int spin = 0;
            if (!TryLock(&l->lockCount)) {
                _mm_pause();
                if (!TryLock(&l->lockCount)) {
                    do {
                        ++spin;
                        Sleep(spin >= 0x2710 ? 1 : 0);
                    } while (!TryLock(&l->lockCount));
                }
                _mm_lfence();
            }
            lock->ownerThread = tid;
            _mm_sfence();
        }
    }
    __forceinline ~LockGuard2() {
        UnlockSpinLock(lock);
    }
};

struct PtrArray {
    void** data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};

}
namespace {
// Struct_14043f9e0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043f9e0_child {
    unsigned char _pad_0[0x122];
    unsigned short childCount;              // 122  src: GUESS (low)
    unsigned short maxIndex;              // 124  src: GUESS (low)
    unsigned char _pad_126[0x6];
    int activeIndex;  // 12C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14043f9e0_child) == 0x130, "Struct_14043f9e0_child layout");
}
namespace {
// Struct_14043f9e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043f9e0_a1 {
    unsigned char _pad_0[0x20];
    void* trees;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned int count;  // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14043f9e0_a1) == 0x38, "Struct_14043f9e0_a1 layout");
}

// sub_14043e630  name: BSTreeManager::AddSkinnedTree  // src: FO4_PDB (?AddSkinnedTree@BSTreeManager@@QEAAXPEAVBSTreeNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 11.8)
// sub_14043e630: a tree that moves in the wind has been loaded: puts it on the list. The first tree of its kind has the data made that all of its kind share:
// how the bones stand when there is no wind, and how far and how fast they swing.
// locals: src: GUESS (confidence: high) (named from their use)
void BSTreeManager::AddSkinnedTree(void* treeNode__p) {
    SKD_FN(14043e630);
    Struct_14043e630_owner* treeManager /* src: GUESS (medium) */ = (Struct_14043e630_owner*)this;
    Struct_14043e630_effect* treeNode /* src: GUESS (medium) */ = (Struct_14043e630_effect*)treeNode__p;
    TreeManager* const manager = (TreeManager*)treeManager;
    Tree* const tree = (Tree*)treeNode;
    if (!manager->isOn || !tree) return;
    TESObjectREFR* const reference = *(TESObjectREFR**)&tree->node.userData;
    TESObjectTREE* const form = reference ? (TESObjectTREE*)reference->data.objectReference : nullptr;
    const int kUnk4 = 4;
    BSFadeNode_SetLODMultType((char*)tree, kUnk4);
    if (tree->boneCount > 1) ArrayPartitionRecursive(&tree->bones, (void*)sub_14043f170, 0, tree->boneCount - 1);

    if (TreeData* const known = form ? (TreeData*)form->baseData : nullptr) {
        _InterlockedIncrement(&known->referenceCount);
    } else {
        TreeData* const data = ReadBones(tree);
        _InterlockedIncrement(&data->referenceCount);
        SetMovement(&form->data);
        *(TreeData**)&form->baseData = data;
    }
    tree->leafAmplitude = manager->leavesMove ? form->data.leafAmplitude : 0.0f;
    tree->leafFrequency = manager->leavesMove ? form->data.leafFrequency : 0.0f;

    SpinLock lock(&manager->lock);
    unsigned index;
    {
        bstarray::AllocatorFunctor allocator(vtbl_1417e16e8, &manager->trees);
        index = BSTArrayBase_AddUninitialized(&manager->trees.size, &allocator, manager->trees.capacity, sizeof(Tree*));
    }
    if (index == bstarray::kNoMemory) return;
    manager->trees.items[index] = tree;
    _InterlockedIncrement((volatile long*)&((NiAVObject*)tree)->_refCount);
}

// sub_14043ef40  name: BSTreeManager::RemoveAllTrees  // src: FO4_PDB (?RemoveAllTrees@BSTreeManager@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 19.1, gap 11.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// Lock-guarded teardown: releases ref-counted array entries (+0x20) and holder array (+0x50) under recursive spin lock (+0x18).
unsigned long BSTreeManager::RemoveAllTrees() {
    SKD_FN(14043ef40);
    Struct_14043e460* self /* src: GUESS (medium) */ = (Struct_14043e460*)this;
    // splitlocal_fix: retail stack record rsp+0x80..0x90 {lockRecord +0x0, removedEntry +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x10];
    using slf_v18_t0 = void*;
    slf_v18_t0& lockRecord = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x8, "splitlocal_fix: lockRecord overruns its retail slot");
    using slf_v18_t1 = void*;
    slf_v18_t1& removedEntry = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x8);
    static_assert(sizeof(slf_v18_t1) <= 0x8, "splitlocal_fix: removedEntry overruns its retail slot");
    // Take the guard lock (+0x10) before touching the entry array.
    BSAutoLock_BSSpinLock_ctor(&lockRecord, (volatile unsigned long*)&self->unk10[0]);
    int idx = self->treeNodeCount - 1;  // src: GUESS (medium)
    if (idx >= 0) {
        long long offset = 8LL * idx;  // src: GUESS (medium)
        do {
            NiRefObject* entry = (NiRefObject*)*(char**)(offset + self->treeNodes);  // src: GUESS (medium)
            if (entry)
                _InterlockedIncrement((volatile long*)&entry->_refCount);
            removedEntry = entry;
            BSTArray_RemoveRange_41590(&self->treeNodes, idx, 1);
            Struct_14043ef40_ext* ext = (Struct_14043ef40_ext*)((Struct_14043ef40_entry*)entry)->extraData;  // src: GUESS (low)
            Struct_14043ef40_owner* owner;  // src: GUESS (low)
            if (ext)
                owner = ext->sharedOwner;
            else
                owner = 0;
            if (owner) {
                volatile long* counter = (volatile long*)owner->counter;  // src: GUESS (low)
                if (counter) {
                    if (_InterlockedExchangeAdd(counter, -1) == 1) {
                        owner->counter = 0;
                        sub_140441230((void*)counter, 1);
                    }
                }
            }
            if (_InterlockedExchangeAdd((volatile long*)&entry->_refCount, -1) == 1)
                entry->DeleteThis();
            offset -= 8;
            --idx;
        } while (idx >= 0);
    }
    Struct_14043ef40_lockRec* lockRec = (Struct_14043ef40_lockRec*)lockRecord;  // src: GUESS (medium)
    if (lockRec) {
        _mm_lfence();
        if (lockRec->owningThread == GetCurrentThreadId()) {
            if (*(volatile long*)&lockRec->lockCount == 1) {
                lockRec->owningThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockRec->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockRec->lockCount);
            }
        }
    }
    DWORD tid = GetCurrentThreadId();
    _mm_lfence();
    Struct_14043ef40_lockBase* lockBase;  // src: GUESS (medium)
    if (self->lockOwningThread == tid) {
        // Recursive acquire: owner thread already holds the lock.
        _InterlockedIncrement((volatile long*)&self->lockCount);
        lockBase = (Struct_14043ef40_lockBase*)&self->lockOwningThread;
    } else {
        unsigned int spins = 0;  // src: GUESS (medium)
        if (_InterlockedCompareExchange((volatile long*)&self->lockCount, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)&self->lockCount, 1, 0)) {
            LABEL_24:
                ++spins;
                for (DWORD i = 0;; i = 1) {
                    Sleep(i);
                    if (!_InterlockedCompareExchange((volatile long*)&self->lockCount, 1, 0))
                        break;
                    if (spins < 0x2710)
                        goto LABEL_24;
                }
            }
            _mm_lfence();
        }
        lockBase = (Struct_14043ef40_lockBase*)&self->lockOwningThread;
        self->lockOwningThread = tid;
        _mm_sfence();
    }
    void** holders = (void**)self->leafAnimNodes;  // src: GUESS (medium)
    if (holders) {
        unsigned int count = self->leafAnimNodeCount;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                NiRefObject* item = (NiRefObject*)*holders;  // src: GUESS (medium)
                if (item && _InterlockedExchangeAdd((volatile long*)&item->_refCount, -1) == 1)
                    item->DeleteThis();
                ++holders;
                --remaining;
            } while (remaining);
            lockBase = (Struct_14043ef40_lockBase*)&self->lockOwningThread;
        }
        BSTArrayHeapAllocator_Deallocate((void**)&self->leafAnimNodes);
        self->leafAnimNodeCount = 0;
    }
    _mm_lfence();
    DWORD result = GetCurrentThreadId();
    if (lockBase->owningThread == result) {
        if (*(volatile long*)&lockBase->lockCount == 1) {
            lockBase->owningThread = 0;
            _mm_mfence();
            return _InterlockedCompareExchange((volatile long*)&lockBase->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lockBase->lockCount);
        }
    }
    return result;
}

// sub_14043f1a0  name: BSTreeManager::Update  // src: FO4_PDB (?Update@BSTreeManager@@QEAAXPEAVBSCullingProcess@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 9.9)
// Conditional float/timer update on an actor-like object: clamps a value, records two timestamps, and refreshes a field at +0x7c.
void BSTreeManager::Update(NiCullingProcess* process /* src: GUESS (low) */, char suppress /* src: GUESS (low) */) {
    SKD_FN(14043f1a0);
    Struct_14043e460* self /* src: GUESS (low) */ = (Struct_14043e460*)this;
    // Update only when not suppressed and both state bytes are set.
    if (!suppress && self->unk01 && self->unk02) {
        float remaining = kFloat_35_copy2 - (appTimer_2 * kFloat_1000 - self->unk7C);  // src: GUESS (medium)
        float clamped = remaining > 0.0f ? remaining : 0.0f;  // src: GUESS (medium)
        float value = clamped < fUpdateBudget_Trees ? clamped : fUpdateBudget_Trees;  // src: GUESS (medium)
        if (Main_iSceneIsComplex)
            value = 0.0f;
        // Record the current timestamp and the scaled value.
        g_BSTreeManager_qword = BSPrecisionTimer_GetTimer();
        g_BSTreeManager_qword_2 = BSPrecisionTimer_fFrequencyMS * value;
        if (process && process->camera)
            BSTreeManager_UpdateTreeVisibility(self, (char*)process);
        BSTreeManager_UpdateTreeAnimations(self, appTimer_2);
        if (self->visibleTrees)
            self->visibleTreeCount = 0;
        // Refresh the elapsed-time field at +0x7c.
        self->unk7C = (float)(BSPrecisionTimer_GetTimer() - g_BSTreeManager_qword) * BSPrecisionTimer_fFrequencyMSRecip;
    }
}

// sub_14043f2b0  name: BSTreeManager::UpdateTreeVisibility  // src: FO4_PDB (?UpdateTreeVisibility@BSTreeManager@@QEAAXPEAVBSCullingProcess@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 6.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14043f2b0: filters, sorts, and updates LOD switch indices for visible scene nodes by squared distance
void BSTreeManager::UpdateTreeVisibility(BSCullingProcess* cullProc /* src: GUESS (medium) */) {
    SKD_FN(14043f2b0);
    Struct_14043e460* lodState /* src: GUESS (low) */ = (Struct_14043e460*)this;
    TagScope tagScope(0x25);
    NiCamera* camera = cullProc->camera;

    ProcGuard pg;
    pg.proc.unk18 = cullProc->camera;
    NiCullingProcess_SetFrustum((char*)&pg.proc, &cullProc->frustum);

    __m128 camPos = _mm_loadu_ps(&camera->world.translate.x);  // src: GUESS (low)
    unsigned int i = 0;  // src: GUESS (high)
    if (lodState->treeNodeCount > 0) {
        do {
            void** nodeArr = (void**)lodState->treeNodes;  // src: GUESS (medium)
            Struct_14043f2b0_node* node = (Struct_14043f2b0_node*)nodeArr[i];  // src: GUESS (medium)
            if (node) {
                BSMultiBoundNode* sceneNode = BSTreeNode_GetMultiBoundNode(node);  // src: GUESS (medium)
                if (sceneNode) {
                    BSMultiBound* multiBound = sceneNode->multiBound;  // src: GUESS (medium)
                    BSMultiBoundShape* boundShape = multiBound->data;
                    if (boundShape->cullResult == 1 || (*(unsigned int*)&cullProc->cullMode) == 3) {
                        __m128 pos = _mm_loadu_ps((const float*)&node->position);
                        __m128 diff = _mm_sub_ps(pos, camPos);
                        __m128 sq = _mm_mul_ps(diff, diff);
                        __m128 shuf1 = _mm_shuffle_ps(sq, sq, 0x99);
                        __m128 sum1 = _mm_add_ss(sq, shuf1);
                        __m128 shuf2 = _mm_shuffle_ps(shuf1, shuf1, 0x55);
                        __m128 sum2 = _mm_add_ss(sum1, shuf2);
                        _mm_store_ss(&node->distanceSq, sum2);

                        if (((Struct_14043f2b0_lodState*)lodState)->maxDistanceSq > node->distanceSq) {
                            unsigned int idx;
                            {
                                FunctorGuard fg((char*)&lodState->visibleTrees);
                                idx = ((unsigned (*)(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg))BSTArrayBase_AddUninitialized)(&lodState->visibleTreeCount, &fg.func, lodState->unk40, 8);
                            }
                            if (idx != 0xFFFFFFFF) {
                                ((void**)lodState->visibleTrees)[idx] = node;
                            }
                            Struct_14043f2b0_lodNode* lodNode = (Struct_14043f2b0_lodNode*)node->switchNode;  // src: GUESS (low)
                            if (lodNode) {
                                int lodIdx = (int)((NiNode*)lodNode)->children.size - 1;  // src: GUESS (low)
                                unsigned int switchIndex = (bRenderSkinnedTrees_Trees == 0 && lodIdx != 0) ? 1u : 0u;
                                unsigned int childCount = ((NiNode*)lodNode)->children.freeIdx;
                                if (switchIndex < childCount) {
                                    ((NiSwitchNode*)lodNode)->index = switchIndex;
                                }
                                if (BSFadeNode_bFadeEnabled != 0 && ((Struct_14043f2b0_lodState*)lodState)->maxDistanceSq <= node->distanceSq) {
                                    if (lodIdx >= -1 && lodIdx < (int)childCount) {
                                        lodNode->index = lodIdx;
                                    }
                                }
                            }
                        } else {
                            Struct_14043f2b0_lodNode* lodNode = (Struct_14043f2b0_lodNode*)node->switchNode;  // src: GUESS (low)
                            if (lodNode) {
                                int lodIdx = (int)lodNode->validCount - 1;  // src: GUESS (low)
                                unsigned int fallbackIndex = (bRenderSkinnedTrees_Trees == 0 && lodIdx != 0) ? 1u : 0u;
                                unsigned int childCount = lodNode->childCount;
                                if (fallbackIndex < childCount) {
                                    lodNode->index = fallbackIndex;
                                }
                                if (BSFadeNode_bFadeEnabled != 0) {
                                    if (lodIdx >= -1 && lodIdx < (int)childCount) {
                                        lodNode->index = lodIdx;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            ++i;
        } while (i < lodState->treeNodeCount);
    }

    unsigned int count = lodState->visibleTreeCount;
    if (count > 1) {
        char cmpDummy;
        QuickSortObjectsByFloatKey(&lodState->visibleTrees, &cmpDummy, 0, count - 1);
    }

    unsigned int listCount = lodState->visibleTreeCount;
    unsigned int keepCount = listCount;
    if (uiMaxSkinnedTreesToRender_Trees < listCount) {
        keepCount = uiMaxSkinnedTreesToRender_Trees;
    }

    float threshold = ((Struct_14043f2b0_lodState*)lodState)->maxDistanceSq * kFloat_0p25;
    unsigned int v25 = keepCount;
    if (keepCount < listCount) {
        do {
            Struct_14043f2b0_node* trimmedNode = (Struct_14043f2b0_node*)((void**)lodState->visibleTrees)[v25];
            if (threshold <= trimmedNode->distanceSq) {
                Struct_14043f2b0_v27* lodSwitch = (Struct_14043f2b0_v27*)trimmedNode->switchNode;
                if (lodSwitch) {
                    int lodLevel = (int)lodSwitch->validCount - 1;
                    unsigned int chosenIndex = (bRenderSkinnedTrees_Trees == 0 && lodLevel != 0) ? 1u : 0u;
                    unsigned int childTotal = lodSwitch->childTotal;
                    if (chosenIndex < childTotal) {
                        lodSwitch->index = chosenIndex;
                    }
                    if (BSFadeNode_bFadeEnabled != 0 && lodLevel >= -1 && lodLevel < (int)childTotal) {
                        lodSwitch->index = lodLevel;
                    }
                }
            }
            ++v25;
        } while (v25 < lodState->visibleTreeCount);
    }

    unsigned int listSize;
    unsigned int capacity;
    if (!keepCount ||
        (listSize = lodState->visibleTreeCount, keepCount == listSize) ||
        (capacity = lodState->unk40, keepCount <= capacity) ||
        (capacity ? sub_140ce0d50((void**)&lodState->visibleTrees, keepCount, listSize, 0, 0, 8)
             : BSTArrayHeapAllocator_Allocate((void**)&lodState->visibleTrees, keepCount, 8))) {
        lodState->visibleTreeCount = keepCount;
    }
}

// sub_14043f640  name: BSTreeManager::UpdateTreeAnimations  // src: FO4_PDB (?UpdateTreeAnimations@BSTreeManager@@QEAAXM@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 11.0)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14043f640: updates fade/cull state on two node arrays under spinlock guards
void BSTreeManager::UpdateTreeAnimations(float dt /* src: GUESS (medium) */) {
    SKD_FN(14043f640);
    if (BSPrecisionTimer_GetTimer() - g_BSTreeManager_qword > g_BSTreeManager_qword_2)
        return;

    *(unsigned long long*)&((Struct_14043e460*)this)->unk68 = 0;

    BSFadeNodeCuller culler;

    BSTreeManager__IQueryCullingCamera* camHolder /* src: GUESS (low) */ = (BSTreeManager__IQueryCullingCamera*)((Struct_14043e460*)this)->unk08;
    char* camNode /* src: GUESS (medium) */;
    if (camHolder)
        camNode = (char*)camHolder->GetCamera();
    else
        camNode = 0;
    culler.cam = camNode;

    float fadeY /* src: GUESS (low) */ = ((Struct_14043e460*)this)->unk74;
    g_BSTreeManager_UpdateTreeAnimations_float = ((Struct_14043e460*)this)->unk70;
    g_BSTreeManager_UpdateTreeAnimations_float_2 = fadeY;
    g_BSTreeManager_UpdateTreeAnimations_float_3 = 0;
    NiPoint3_Unitize(&g_BSTreeManager_UpdateTreeAnimations_float);

    {
        SpinLockGuard guard1((volatile unsigned long*)&((Struct_14043e460*)this)->lockOwningThread);
        Struct_14043f640_cfg* cfg /* src: GUESS (medium) */ = (Struct_14043f640_cfg*)BSTSingletonSDMBase_QInstancePtr_pinstanceS;
        __m128 camPos /* src: GUESS (medium) */ = _mm_loadu_ps((const float*)&((Struct_14043f640_cam*)culler.cam)->position[0]);
        unsigned int i /* src: GUESS (high) */ = 0;
        if (((Struct_14043e460*)this)->leafAnimNodeCount > 0) {
            do {
                if ((i & 3) == 0 && BSPrecisionTimer_GetTimer() - g_BSTreeManager_qword > g_BSTreeManager_qword_2)
                    break;
                char** arr /* src: GUESS (medium) */ = (char**)((Struct_14043e460*)this)->leafAnimNodes;
                Struct_14043f640_node* node /* src: GUESS (medium) */ = (Struct_14043f640_node*)arr[i];
                if (node) {
                    Struct_14043f640_pF8* pF8 /* src: GUESS (low) */ = (Struct_14043f640_pF8*)node->ownerRef;
                    Struct_14043f640_p40* treeInfo /* src: GUESS (low) */ = (Struct_14043f640_p40*)(pF8 ? pF8->baseObject : 0);
                    if (treeInfo && ((node->flags >> 26) & 1) != 0) {
                        node->windTime = dt + node->windTime;
                        __m128 d /* src: GUESS (low) */ = _mm_sub_ps(_mm_loadu_ps(&((Struct_14043f640_node_2*)node)->position), camPos);
                        __m128 distSquared /* src: GUESS (low) */ = _mm_mul_ps(d, d);
                        __m128 swappedPairs /* src: GUESS (low) */ = _mm_shuffle_ps(distSquared, distSquared, 0x99);
                        __m128 sum1 /* src: GUESS (low) */ = _mm_add_ss(distSquared, swappedPairs);
                        __m128 swappedLanes /* src: GUESS (low) */ = _mm_shuffle_ps(swappedPairs, swappedPairs, 0x55);
                        __m128 sum2 /* src: GUESS (low) */ = _mm_add_ss(sum1, swappedLanes);
                        _mm_store_ss(&node->distanceSquared, sum2);
                        if (cfg->maxDistanceSquared > node->distanceSquared) {
                            float f /* src: GUESS (low) */ = GetWindNoise(cfg->windFrequency * node->windTime, 3);
                            node->windStrength = f * treeInfo->windScale;
                        }
                        ++((Struct_14043e460*)this)->unk6C;
                    }
                }
                ++i;
            } while (i < ((Struct_14043e460*)this)->leafAnimNodeCount);
        }
    }

    if (BSPrecisionTimer_GetTimer() - g_BSTreeManager_qword <= g_BSTreeManager_qword_2) {
        SpinLockGuard guard2((volatile unsigned long*)&((Struct_14043e460*)this)->unk10[0]);
        Struct_14043f640_cfg* cfg /* src: GUESS (medium) */ = (Struct_14043f640_cfg*)BSTSingletonSDMBase_QInstancePtr_pinstanceS;
        unsigned int j /* src: GUESS (high) */ = 0;
        if (((Struct_14043e460*)this)->visibleTreeCount > 0) {
            do {
                if ((j & 3) == 0 && BSPrecisionTimer_GetTimer() - g_BSTreeManager_qword > g_BSTreeManager_qword_2)
                    break;
                char** arr /* src: GUESS (medium) */ = (char**)((Struct_14043e460*)this)->visibleTrees;
                Struct_14043f640_node* node /* src: GUESS (medium) */ = (Struct_14043f640_node*)arr[j];
                if (node) {
                    Struct_14043f640_pF8* pF8 /* src: GUESS (low) */ = (Struct_14043f640_pF8*)node->ownerRef;
                    Struct_14043f640_p40* treeInfo /* src: GUESS (low) */ = (Struct_14043f640_p40*)(pF8 ? pF8->baseObject : 0);
                    if (treeInfo) {
                        Struct_14043f640_pB8* pB8 /* src: GUESS (low) */ = (Struct_14043f640_pB8*)treeInfo->branchData;
                        if (pB8) {
                            node->windTime = dt + node->windTime;
                            UpdateBranchAnimations_Impl(node, ((Struct_14043f640_p40_2*)treeInfo)->branchParams, pB8->particles, pB8->matrixTable, cfg->windFrequency);
                            float f /* src: GUESS (low) */ = GetWindNoise(cfg->windFrequency * node->windTime, 3);
                            node->windStrength = f * treeInfo->windScale;
                            long long tmp /* src: GUESS (low) */ = 0;
                            node->flags |= 0x10u;
                            ((NiAVObject*)node)->UpdateSelectedDownwardPass(&tmp, 0);
                            ++((Struct_14043e460*)this)->unk68;
                        }
                    }
                }
                ++j;
            } while (j < ((Struct_14043e460*)this)->visibleTreeCount);
        }
    }
}

// sub_14043e460  name: BSTreeManager::~BSTreeManager  // src: FO4_PDB (BSTreeManager::~BSTreeManager, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.39; callees same 2, other 0)
// Teardown of object at this: calls helpers on +0x50/+0x38/+0x48/+0x20 and clears a global.
long long BSTreeManager::Destruct_14043e460() {
    SKD_FN(14043e460);
    Struct_14043e460* self = (Struct_14043e460*)this;
    try {
        BSTreeManager_RemoveAllTrees(self);
        BSTArray_NiPointer_BSLeafAnimNode_BSTArrayHeapAllocator_dtor(&self->leafAnimNodes);
        if (self->visibleTrees) {
            ((void (*)(void* holder))BSTArrayHeapAllocator_Deallocate)(&self->visibleTrees);
            self->visibleTreeCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->visibleTreeCount);
        BSTArrayHeapAllocator_dtor();
        BSTArray_NiPointer_BSTreeNode_BSTArrayHeapAllocator_dtor(&self->treeNodes);
        BSTSingletonSDMBase_QInstancePtr_pinstanceS = 0;
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14043eb50  name: BSTreeManager::AddTree  // src: FO4_PDB (?AddTree@BSTreeManager@@QEAAXPEAVBSLeafAnimNode@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 6.5 above the next one)
// Guarded TLS-tagged update: copies float pair from a2's bone, registers a2 in a1's array, releases recursive lock.
void BSTreeManager::AddTree(BSLeafAnimNode* target /* src: GUESS (medium) */) {
    SKD_FN(14043eb50);
    Struct_14043eb50_owner* owner /* src: GUESS (medium) */ = (Struct_14043eb50_owner*)this;
    if (owner->isEnabled && target) {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
        TagScope_14043eb50 tag((char*)tls);  // src: GUESS (medium)
        TESObjectREFR* skeleton = target->userData;  // src: GUESS (low)
        if (skeleton) {
            TESObjectTREE* bone = (TESObjectTREE*)skeleton->data.objectReference;  // src: GUESS (low)
            ((void (*)(void* a, void* b))BSFadeNode_SetLODMultType)(target, (char*)4);
            *(float*)&target->leafAmplitudeRefr = bone->data.leafAmplitude;
            *(float*)&target->leafFrequency = bone->data.leafFrequency;
            Struct_14043eb50_lockOwner* guard;  // src: GUESS (medium)
            ((void* (*)(void* guard, void* lock))BSAutoLock_BSSpinLock_ctor)(&guard, &owner->lock);
            Struct_14043eb50_list* list = (Struct_14043eb50_list*)&owner->trees;  // src: GUESS (low)
            Struct_14043eb50_fn functorArgs;  // src: GUESS (low)
            functorArgs.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            functorArgs.owner = list;
            unsigned index = BSTArrayBase_AddUninitialized(&list->count, &functorArgs, list->capacity, 8);  // src: GUESS (low)
            if (index != 0xFFFFFFFF) {
                ((void**)list->entries)[index] = target;
                _InterlockedIncrement((volatile long*)&target->_refCount);
            }
            Struct_14043eb50_lockOwner* lockOwner = guard;  // src: GUESS (medium)
            if (lockOwner) {
                _mm_lfence();
                if (lockOwner->owningThread == GetCurrentThreadId()) {
                    if (lockOwner->lockCount == 1) {
                        lockOwner->owningThread = 0;
                        _mm_mfence();
                        _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
                    } else {
                        _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
                    }
                }
            }
        }
    }
}

// sub_14043eca0  name: BSTreeManager::RemoveTree  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BSTreeManager::RemoveTree: TESObjectTREE jumps to it when a tree's 3D goes away (slot 0x4f, OnRemove3D in LE); takes the tree out of the array under the lock)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14043eca0: removes an object from the manager's primary or secondary array under spinlock
void BSTreeManager::RemoveTree(NiAVObject* obj) {
    SKD_FN(14043eca0);
    Struct_14043eca0_self* self = (Struct_14043eca0_self*)this;
    if (obj && obj->GetRTTI() == (void*)BSTreeNode_ms_RTTI) {
        LockGuard1 guard((volatile unsigned long*)&self->treeNodeLock);
        PtrArray* arr = (PtrArray*)&self->treeNodes;
        uint32_t idx = 0;
        if (arr->size > 0) {
            void** base = arr->data;
            while (base[idx] != (void*)obj) {
                if (++idx >= arr->size) {
                    return;
                }
            }
            ((long long (*)(void* self, unsigned int a2, unsigned int a3))BSTArray_RemoveRange_41590)(arr, idx, 1);
            TESObjectREFR* userRef = obj->userData;
            Struct_14043eca0_p2* owner = (Struct_14043eca0_p2*)(userRef ? (char*)userRef->data.objectReference : nullptr);
            if (owner) {
                volatile long* rcObj = *(volatile long**)&owner->unkB8;
                if (rcObj) {
                    if (_InterlockedExchangeAdd(rcObj, -1) == 1) {
                        owner->unkB8 = nullptr;
                        ((void* (*)(void* a1, char a2))sub_140441230)((char*)rcObj, 1);
                    }
                }
            }
        }
    } else {
        LockGuard2 guard((SpinLock_14043eca0*)&self->objectLock);
        if (obj) {
            uint32_t idx = 0;
            uint32_t count = self->count;
            if (count > 0) {
                void** base = (void**)self->refObjects;
                NiRefObject* cur;  // src: GUESS (confidence: low) (read off the code: cur -> NiRefObject)
                while (true) {
                    cur = (NiRefObject*)base[idx];
                    if (cur == (void*)obj) {
                        break;
                    }
                    if (++idx >= self->count) {
                        return;
                    }
                }
                if (self->count == 1) {
                    if (base) {
                        NiRefObject* first = (NiRefObject*)*base;  // src: GUESS (confidence: low) (read off the code: first -> NiRefObject)
                        if (first && _InterlockedExchangeAdd((volatile long*)&first->_refCount, -1) == 1) {
                            first->DeleteThis();
                        }
                        self->count = 0;
                    }
                } else {
                    if (cur && _InterlockedExchangeAdd((volatile long*)&cur->_refCount, -1) == 1) {
                        cur->DeleteThis();
                    }
                    int moveCount = self->count - idx - 1;
                    BSTArrayBase_MoveItems(&self->count, self->refObjects, idx, idx + 1, moveCount, 8);
                    --self->count;
                }
            }
        }
    }
}

// sub_14043f9e0  name: BSTreeManager::SetChildrenActiveIndex  // src: GUESS (confidence: low) (loops over child array at +0x20, clamps input to a per-child max index, writes the result to +0x12C)
// locals: src: GUESS (confidence: high) (named from their use)
// Clamps and sets the active index at +0x12C on each child object in the array at +0x20.
void BSTreeManager::SetChildrenActiveIndex(uint32_t activeIndex /* src: GUESS (high) */) {
    SKD_FN(14043f9e0);
    Struct_14043f9e0_a1* manager = (Struct_14043f9e0_a1*)this;
    uint32_t count = manager->count;
    for (uint32_t i = 0; i < count; ++i) {
        char** arr = (char**)manager->trees;
        Struct_14043f9e0_child* child = (Struct_14043f9e0_child*)*(char**)(arr[i] + 0x180);
        if (child) {
            uint32_t maxIdx = child->maxIndex;
            if (maxIdx != 0) {
                uint32_t limit = maxIdx - 1;
                int32_t val = limit < activeIndex ? limit : activeIndex;
                if (val >= -1 && val < (int32_t)child->childCount) {
                    child->activeIndex = val;
                }
            }
        }
        count = manager->count;
    }
}

// sub_14043f9d0  name: BSTreeManager::SetTreesEnabled  // src: FO4_PDB (BSTreeManager::SetTreesEnabled; confidence: medium; stands at the same place in 1 paired function; size 1.0)
void BSTreeManager::SetTreesEnabled(unsigned char b) {
    SKD_FN(14043f9d0);
    char* a = (char*)this;
    *(unsigned char*)(a + 0x1) = b;
}
