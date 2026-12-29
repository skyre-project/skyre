// RagDollData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagDollData.h
#include "types/RagDollData.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/TESFile.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stdint.h>
#include "types/Struct_14024b340.h"
#include "types/Character.h"
#include "types/BSFadeNode.h"
#include "types/TESObjectREFR.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/NiAVObject.h"
#include "types/bhkWorld.h"
#include <windows.h>
#include "types/Struct_14024b4e0.h"
#include "types/bhkNiCollisionObject.h"
#include "types/bhkSPCollisionObject.h"
#include "types/NiCollisionObject.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
// Struct_visitChildren_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_visitChildren_base_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14024b180_cursor_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14024b180_cursor_b {
    unsigned long long unk00;  // 00
};
}
// Opaque_14024b110_ownedBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024b110_ownedBuffer;
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
namespace {
// Struct_14024b180_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024b180_cursor_2 {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x4];  // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024b180_cursor_2) == 0x20, "Struct_14024b180_cursor_2 layout");
}
namespace {
// Struct_14024b180_recordArray: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024b180_recordArray {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024b180_recordArray) == 0x10, "Struct_14024b180_recordArray layout");
}
namespace {
// Struct_14024b180_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024b180_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x14];
};
static_assert(sizeof(Struct_14024b180_unk08_el) == 0x1C, "Struct_14024b180_unk08_el layout");
}
namespace {
// Struct_14024b180_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024b180_cursor {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_14024b180_cursor) == 0x10, "Struct_14024b180_cursor layout");
}
namespace {
// Struct_14024b180_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of RagDollData at the same offsets
struct Struct_14024b180_out {
    unsigned char boneCount;  // 00  // src: FO4_PDB (confidence: medium) (RagDollData::iBoneCount)
    unsigned char _pad_1[0x7];
    void* boneArray;                        // 08
    unsigned int bip01Rot;                 // 10
    unsigned int bip01RotY;                 // 14
    unsigned int bip01RotZ;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14024b180_out) == 0x20, "Struct_14024b180_out layout");
}
struct MemoryManager;
extern "C" void TESFile_ReadData(TESFile* s, void* buf, unsigned long long n);  // 1401cdd10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
namespace {
inline unsigned int e29b_bswap32(unsigned int v) {
    return (v >> 24) | ((v & 0xff0000u) >> 8) | ((v & 0xff00u) << 8) | (v << 24);
}
}
namespace {
// Struct_14024b340_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of RagDollData at the same offsets
struct Struct_14024b340_src {
    unsigned char boneCount;  // 00
    unsigned char _pad_1[0x7];
    void* boneArray;                        // 08
    unsigned int bip01Rot;                 // 10
    unsigned int bip01RotY;                 // 14
    unsigned int bip01RotZ;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14024b340_src) == 0x20, "Struct_14024b340_src layout");
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
static __forceinline void FreeMem(void* p /* src: GUESS (high) */) noexcept {
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    MemoryManager_Instance_cbuffer.Deallocate(p, 0);
}
#pragma pack(push, 4)
namespace {
struct Rec28 {
    int x;
    long long a, b, c;
    Rec28() {
        a = 0;
        b = 0;
        c = 0;
    }
    static void* operator new[](unsigned long long sz /* src: GUESS (high) */) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, 0);
    }
};
}
#pragma pack(pop)
// sub_14024b470: compares two records (tag byte, 3 floats at +0x10/+0x14/+0x18, data ptr at +8); returns true if they differ.
namespace {
// Struct_14024b470_recB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024b470_recB {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;                        // 08
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14024b470_recB) == 0x20, "Struct_14024b470_recB layout");
}
extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804
// Opaque_14024b4e0_chainHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024b4e0_chainHead;
// Opaque_14024b4e0_resultObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024b4e0_resultObj;
namespace {
// Struct_14024b4e0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024b4e0_rec {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024b4e0_rec) == 0x128, "Struct_14024b4e0_rec layout");
}
extern "C" void RagDollData_CreateRagDollBoneArray(unsigned char* p1, void** p2);  // 14024bca0
extern "C" unsigned char RagDollData_UpdateRagDollDataFromNode(void* ctx, void* node, void* index, char flag);  // 14024bdd0
extern "C" char NiMatrix3_ToEulerAnglesXYZ(void* a, void* b, void* c, void* d);  // 140eddc30
namespace {
// Struct_14024b620_releaseObj_o: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14024b620_releaseObj_o {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_14024b620_releaseObj_o) == 0x10, "Struct_14024b620_releaseObj_o layout");
}
namespace {
// Struct_14024b620_visitChildren_obj: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_14024b620_visitChildren_obj {
    unsigned char _pad_0[0x40];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
    char* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4C];
    unsigned char unkA0[0x8];  // A0
};
static_assert(sizeof(Struct_14024b620_visitChildren_obj) == 0xA8, "Struct_14024b620_visitChildren_obj layout");
}
namespace {
// Struct_14024b620_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024b620_holder {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024b620_holder) == 0x128, "Struct_14024b620_holder layout");
}
struct M3 {
    float f[9];
};
extern "C" NiNode* TESObjectREFR_Get3D2(TESObjectREFR* ref);  // 1402ebce0
extern "C" void NiMatrix3_FromEulerAnglesXYZ(M3* out, float x, float y, float z);  // 140ede280
extern "C" char RagDollData_UpdateNodeFromRagDollData(const void* settings, void* node3d, void* outv);  // 14024bfb0
extern "C" void bhkNiCollisionObject_ResetSim(void* node, unsigned char flag);  // 14106b550
extern "C" void NiAVObject_Update(NiAVObject* node, void* arg);  // 140ee0930
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long long AnimationSystemUtils_SyncFromTargetFunctor_call(unsigned char* param_1, long long* param_2);  // 1405492f0
extern "C" unsigned long long RagdollSystemUtils_ResetRagdollFunctor_call(unsigned char* param_1, long long* param_2);  // 140556080
extern "C" int RagdollSystemUtils_HasRagdollFunctor_call(char* flag, long long** pobj);  // 140555f30
extern "C" void ForceNoSyncRecursive(void* node, void* out);  // 14024c340
extern "C" void BSFadeNode_SetFirstChildLocalRotation(NiObject* obj, void* arg);  // 14024c450
extern "C" float DAT_14331c458[3];
extern "C" char DAT_1420ced98[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct LockGuard {
    volatile long* p;
    __forceinline ~LockGuard() {
        volatile long* l = p;
        if (l) {
            _mm_lfence();
            if ((DWORD)l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l[1], 0, 1);
                } else
                    _InterlockedDecrement(&l[1]);
            }
        }
    }
};
// release a ref-counted object (refcount at +8, vtbl[0](this, 1) deleting dtor on last release)
__forceinline void releaseObj(Struct_14024b620_releaseObj_o* o) {
    if (o && _InterlockedExchangeAdd((volatile long*)o->unk08, -1) == 1)
        ((PolymorphicObject*)o)->DeletingDtor(1);
}
typedef unsigned (*VisitFn)(char*, void*);

// fetch the shared child object through a2->+0x38 (vtbl[2]) and run `fn` over each of its elements
// under the object's lock; returns the flag the visitor accumulates
__forceinline char visitChildren(char* a2Arg, VisitFn fn) {
    TESObjectREFR* a2 = (TESObjectREFR*)a2Arg;
    char flag = 0;
    char* obj = 0;
    typedef char (*GetFn)(void*, void*);
    if (((GetFn)(*(const IAnimationGraphManagerHolder_vtbl**)&static_cast<IAnimationGraphManagerHolder&>(*a2))->GetAnimationGraphManagerImpl)(&static_cast<IAnimationGraphManagerHolder&>(*a2), &obj)) {  // class: GUESS (confidence: medium) (read, not recorded)
        {
            TagScope tag(0x3a);
            LockGuard g;
            BSAutoLock_BSSpinLock_ctor((void**)&g.p, (volatile unsigned long*)((Struct_14024b620_visitChildren_obj*)obj)->unkA0);
            unsigned r = 1;
            for (unsigned i = 0; i < ((Struct_14024b620_visitChildren_obj*)obj)->unk50;) {
                if (r != 1) break;
                char* base = (char*)&((Struct_14024b620_visitChildren_obj*)obj)->unk48;
                if (((Struct_14024b620_visitChildren_obj*)obj)->unk40 >= 0)
                    base = ((Struct_14024b620_visitChildren_obj*)obj)->unk48;
                r = fn(&flag, (char*)&((Struct_visitChildren_base_el*)base)[(unsigned long long)i]);
                ++i;
            }
        }
    }
    releaseObj((Struct_14024b620_releaseObj_o*)obj);
    return flag;
}
}
// sub_14024bbe0 -- count nodes in a subtree that satisfy a virtual predicate (stops if self is claimed)
// Opaque_14024bbe0_childNode: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024bbe0_childNode;
namespace {
// Struct_14024bbe0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024bbe0_child {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14024bbe0_child) == 0x8, "Struct_14024bbe0_child layout");
}
namespace {
// Struct_14024bbe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024bbe0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;  // 40
    unsigned char _pad_48[0xD0];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024bbe0_self) == 0x128, "Struct_14024bbe0_self layout");
}
extern "C" unsigned char RagDollData_CountRagDollBones(Struct_14024bbe0_self* self);
namespace {
// Struct_14024bdd0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bdd0_unk20 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14024bdd0_unk20) == 0x18, "Struct_14024bdd0_unk20 layout");
}
namespace {
// Struct_14024bdd0_linked: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bdd0_linked {
    unsigned char _pad_0[0x4C];
    unsigned int unk4C;  // 4C
};
static_assert(sizeof(Struct_14024bdd0_linked) == 0x50, "Struct_14024bdd0_linked layout");
}
namespace {
// Struct_14024bdd0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bdd0_node_2 {
    unsigned char _pad_0[0x74];
    unsigned int unk74;  // 74
};
static_assert(sizeof(Struct_14024bdd0_node_2) == 0x78, "Struct_14024bdd0_node_2 layout");
}
namespace {
// Struct_14024bdd0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024bdd0_node {
    long long unk00;  // 00
    unsigned char _pad_8[0x38];
    long long unk40;  // 40
    unsigned char _pad_48[0x24];
    unsigned int unk6C;                 // 6C
    long long unk70;                    // 70
    unsigned char _pad_78[0xA0];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024bdd0_node) == 0x128, "Struct_14024bdd0_node layout");
}
namespace {
// Struct_14024bdd0_baseForm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024bdd0_baseForm {
    long long unk00;  // 00
    unsigned char _pad_8[0x18];
    Struct_14024bdd0_unk20* unk20;  // 20
};
static_assert(sizeof(Struct_14024bdd0_baseForm) == 0x28, "Struct_14024bdd0_baseForm layout");
}
typedef long long (*VFq)(void*);
typedef char (*VFc)(void*);
namespace {
// Struct_14024bfb0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024bfb0_inner {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024bfb0_inner) == 0x28, "Struct_14024bfb0_inner layout");
}
namespace {
// Struct_14024bfb0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bfb0_table {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14024bfb0_table) == 0x10, "Struct_14024bfb0_table layout");
}
namespace {
// Struct_14024bfb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024bfb0_unk00 {
    unsigned char _pad_0[0x180];
    unsigned char unk180[0x8];  // 180  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024bfb0_unk00) == 0x188, "Struct_14024bfb0_unk00 layout");
}
namespace {
// Struct_14024bfb0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024bfb0_subObj {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_14024bfb0_subObj) == 0x30, "Struct_14024bfb0_subObj layout");
}
namespace {
// Struct_14024bfb0_wrapper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024bfb0_wrapper {
    unsigned char _pad_0[0x10];
    Struct_14024bfb0_inner* unk10;  // 10
};
static_assert(sizeof(Struct_14024bfb0_wrapper) == 0x18, "Struct_14024bfb0_wrapper layout");
}
namespace {
// Struct_14024bfb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024bfb0_node {
    Struct_14024bfb0_unk00* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;                        // 40
    unsigned char unk48[0x24];          // 48  src: SHAPE (embedded object: address only)
    float unk6C;                        // 6C
    float unk70;                        // 70
    float unk74;                        // 74
    unsigned char _pad_78[0xA0];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024bfb0_node) == 0x128, "Struct_14024bfb0_node layout");
}
namespace {
struct M3_14024bfb0 {
    float m[3][3];
};

struct NodeEntry {
    uint8_t type;
    float pos[3];
    float euler[3];
};

struct UpdateData {
    float time;
    uint32_t flags;
};
}
namespace {
// Struct_14024c1e0_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024c1e0_DAT_14331c458 {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
};
static_assert(sizeof(Struct_14024c1e0_DAT_14331c458) == 0x8, "Struct_14024c1e0_DAT_14331c458 layout");
}
namespace {
// Struct_14024c1e0_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024c1e0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024c1e0_v8) == 0x18, "Struct_14024c1e0_v8 layout");
}
namespace {
// Struct_14024c1e0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024c1e0_target {
    char* unk00;  // 00
    unsigned char _pad_8[0x40];
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x10];          // 58  src: SHAPE (embedded object: address only)
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14024c1e0_target) == 0x70, "Struct_14024c1e0_target layout");
}
namespace {
// Struct_14024c1e0_nestedRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024c1e0_nestedRec {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024c1e0_nestedRec) == 0x128, "Struct_14024c1e0_nestedRec layout");
}
struct M3_14024c1e0;
extern "C" char DAT_14331c460[];
namespace {
struct P16 {
    unsigned char b[16];
};
struct Tmp {
    unsigned char v8[32];
    int v9;
    int pad[7];
    int v10;
    int v11;
};
}
namespace {
// Struct_14024c2d0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024c2d0_holder {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14024c2d0_holder) == 0x8, "Struct_14024c2d0_holder layout");
}
namespace {
// Struct_14024c2d0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024c2d0_base {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_14024c2d0_base) == 0x128, "Struct_14024c2d0_base layout");
}
// sub_14024b0d0 -- default-initialise a 0x1c-byte record: byte@0 = 0, qword@8 = 0, then the
// three floats at +0x10/+0x14/+0x18 are copied from the global defaults (DAT_14331c458/5c/60).
// Returns the record.
namespace {
// Struct_14024b0d0_self_2: the part of an object this function uses; src: SHAPE (a view, used as RagDollData by the code it comes from or goes to, field names from there)
struct Struct_14024b0d0_self_2 {
    unsigned char _pad_0[0x10];
    float bip01Rot;                        // 10
    float bip01RotY;                        // 14
};
static_assert(sizeof(Struct_14024b0d0_self_2) == 0x18, "Struct_14024b0d0_self_2 layout");
}
extern "C" float DAT_14331c45c;

// sub_14024b110  name: RagDollData::~RagDollData  // src: FO4_PDB (??1RagDollData@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 11.5)
// sub_14024b110: lazy-init MM singleton, free a->p (+8) via MM, then clear a->flag and a->p.
void RagDollData::Destruct_14024b110() {
    SKD_FN(14024b110);
    RagDollData* self /* src: GUESS (medium) */ = this;
    try {
        Opaque_14024b110_ownedBuffer* ownedBuffer = (Opaque_14024b110_ownedBuffer*)self->boneArray;  // src: GUESS (medium)
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(ownedBuffer, false);
        *(char*)self = 0;
        self->boneArray = 0;
    } catch (...) {
        throw;
    }
}

// sub_14024b180  name: RagDollData::Load  // src: LE_MAP (?Load@RagDollData@@QAE_NPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_14024b180 -- stream reader for a tagged record: check 4-byte tag 0x44475258 (big-endian-aware via
// p2+0x2e9 swap flag), allocate a 0x1c-stride record array sized by a derived count, read it, byte-swap fields;
// then check the second tag 0x42475258 and read a 12-byte header (swapped when required).
unsigned long long RagDollData::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(14024b180);
    Struct_14024b180_out* out /* src: GUESS (medium) */ = (Struct_14024b180_out*)this;
    u64 result = 0;  // src: GUESS (high) -- return value, 1 on success
    int tag = apFile->GetCurrentSubRecordType();  // src: GUESS (high) -- compared against record tags
    if (tag == 0x44475258) {
        unsigned int chunkSize = apFile->actualChunkSize;  // src: GUESS (low)
        unsigned long long chunkSize64 = chunkSize;  // src: GUESS (medium)
        u64 recordCount = (((((chunkSize64 - chunkSize64 / 7) >> 1) + chunkSize64 / 7)) >> 4);  // src: GUESS (medium)
        unsigned long long slotCount = recordCount & 0xff;  // src: GUESS (medium)
        out->boneCount = recordCount;
        if ((int)(chunkSize64 % slotCount) == 0) {
            unsigned long long hi = 0;  // src: GUESS (low)
            unsigned long long lo = _umul128(0x1c, slotCount, &hi);  // src: GUESS (low)
            result = (hi != 0) ? ~0ull : lo;
            if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
            }
            Struct_14024b180_recordArray* recordArray = (Struct_14024b180_recordArray*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, result, 0, 0);  // src: GUESS (medium)
            if (recordArray == nullptr) {
                recordArray = nullptr;
            } else if (slotCount != 0) {
                Struct_14024b180_cursor* cursor = (Struct_14024b180_cursor*)&recordArray->unk0C;  // src: GUESS (medium)
                do {
                    ((Struct_14024b180_cursor_b*)cursor)[-1].unk00 = 0;
                    *(unsigned long long*)cursor = 0;
                    cursor->unk08 = 0;
                    cursor = (Struct_14024b180_cursor*)((Struct_14024b180_cursor_2*)cursor)->unk1C;
                    slotCount = slotCount - 1;
                } while (slotCount != 0);
            }
            out->boneArray = recordArray;
            TESFile_ReadData(apFile, recordArray, chunkSize64);
            // byte-swap each record's fields when the file is big-endian
            if (*(char*)&apFile->isBigEndian != 0 && (slotCount = 0, out->boneCount != 0)) {
                unsigned int nextIndex;  // src: GUESS (low)
                do {
                    nextIndex = (unsigned int)slotCount + 1;
                    char* record = (char*)((Struct_14024b180_unk08_el*)out->boneArray)[slotCount].unk00;  // src: GUESS (high)
                    for (int fieldOffset = 4; fieldOffset <= 0x18; fieldOffset += 4) {  // src: GUESS (high)
                        *(unsigned int*)(record + fieldOffset) = e29b_bswap32(*(unsigned int*)(record + fieldOffset));
                    }
                    slotCount = nextIndex;
                } while (nextIndex < out->boneCount);
            }
            result = 1;
        } else {
            out->boneCount = 0;
        }
    }
    tag = apFile->GetCurrentSubRecordType();
    if (tag != 0x42475258) {
        return result;
    }
    apFile->ReadData(&out->bip01Rot, 0xc);
    if (*(char*)&apFile->isBigEndian != 0) {
        out->bip01Rot = e29b_bswap32(out->bip01Rot);
        out->bip01RotY = e29b_bswap32(out->bip01RotY);
        out->bip01RotZ = e29b_bswap32(out->bip01RotZ);
    }
    return 1;
}

// sub_14024b340  name: RagDollData::Copy  // src: FO4_PDB (order: between 14024b180 and 14024b470; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 218, here 296)
// sub_14024b340 -- deep-copy a counted array of 0x1c-byte records (zero-init then memcpy)
void RagDollData::Copy(Struct_14024b340* src /* src: GUESS (medium) */) {
    SKD_FN(14024b340);
    Struct_14024b340_src* dst /* src: GUESS (medium) */ = (Struct_14024b340_src*)this;
    if (!src) return;
    FreeMem(dst->boneArray);
    dst->boneCount = src->unk00;
    dst->bip01Rot = src->unk10;
    dst->bip01RotY = src->unk14;
    dst->bip01RotZ = src->unk18;
    Rec28* mem = new Rec28[dst->boneCount];  // src: GUESS (medium)
    dst->boneArray = mem;
    memcpy(mem, src->unk08, (unsigned long long)dst->boneCount * 0x1c);
}

// sub_14024b470  name: RagDollData::Compare  // src: FO4_PDB (order: between 14024b180 and 14024c2d0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 92, here 91)
// sub_14024b470: compares two records (tag byte, 3 floats at +0x10/+0x14/+0x18, data ptr at +8); returns true if they differ.
bool RagDollData::Compare(void* recB__p) {
    SKD_FN(14024b470);
    Struct_14024b470_recB* recA /* src: GUESS (medium) */ = (Struct_14024b470_recB*)this;
    Struct_14024b470_recB* recB /* src: GUESS (medium) */ = (Struct_14024b470_recB*)recB__p;
    bool differs = true;  // src: GUESS (medium)
    if (recB) {
        unsigned char tag = recA->unk00;  // src: GUESS (medium)
        if (tag == recB->unk00 && recB->unk10 == recA->unk10 && recB->unk14 == recA->unk14 && recB->unk18 == recA->unk18 && (!tag || crt_memcmp(recA->unk08, recB->unk08, 0x1CULL * tag) == 0)) {
            differs = false;
        }
    }
    return differs;  // src: GUESS (low)
}

// sub_14024b4e0  name: RagDollData::UpdateDataFromReference  // src: LE_MAP (?UpdateDataFromReference@RagDollData@@QAE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14024b4e0 -- resolve a referenced object chain via vtbl[0x380] / vtbl[0x18] on p2; when the chain is
// valid, call sub_140eddc30 on the first sub-entry's +0x48 with p1's fields at +0x10/+0x14/+0x18; then run the
// sub_14024bdd0 check and sub_14024bca0 fallback. Returns true when the local flag matches p1[0] and cVar1 set.
bool RagDollData::UpdateDataFromReference(Character* refObj /* src: GUESS (medium) */) {
    SKD_FN(14024b4e0);
    RagDollData* state /* src: GUESS (low) */ = this;  // src: GUESS (confidence: medium) (read off the code: refObj -> Character)
    char okFlag = 1;  // src: GUESS (low)
    unsigned int local_res8[2] = {0, 0};
    if (refObj != nullptr) {
        // first chain lookup only checks that the chain exists
        Opaque_14024b4e0_chainHead* chainHead = (Opaque_14024b4e0_chainHead*)((void* (*)(void*))(*(const Character_vtbl**)refObj)->Get3D2)(refObj);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
        if (chainHead != nullptr) {
            void** chainObj = (void**)((void* (*)(void*))(*(const Character_vtbl**)refObj)->Get3D2)(refObj);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            Opaque_14024b4e0_resultObj* resultObj = nullptr;  // src: GUESS (medium)
            if (chainObj != nullptr) {
                resultObj = (Opaque_14024b4e0_resultObj*)((void* (*)(void*))(*(void***)chainObj)[0x18 / 8])(chainObj);
            }
            chainObj = nullptr;
            if ((char)refObj->formType == '>') {
                chainObj = (void**)refObj;
            }
            if (chainObj != nullptr) {
                chainObj = (void**)((void* (*)(void*))(*(const Character_vtbl**)refObj)->Get3D2)(refObj);  // class: GUESS (confidence: medium) (read, not recorded)
                if (chainObj != nullptr) {
                    Struct_14024b4e0_rec* rec = (Struct_14024b4e0_rec*)((void* (*)(void*))(*(void***)chainObj)[0x18 / 8])(chainObj);
                    if (rec != nullptr && rec->unk122 != 0 &&
                        *(void**)(rec->unk118) != nullptr) {
                        NiMatrix3_ToEulerAnglesXYZ(*(char**)(rec->unk118) + 0x48, &state->bip01Rot, &state->bip01RotY,
                                                   &state->bip01RotZ);
                    }
                }
            }
            if ((*(unsigned char*)state != 0 || (RagDollData_CreateRagDollBoneArray((unsigned char*)state, (void**)refObj), *(unsigned char*)state != 0)) &&
                (okFlag = RagDollData_UpdateRagDollDataFromNode(state, resultObj, local_res8, 0), okFlag == 0)) {
                RagDollData_CreateRagDollBoneArray((unsigned char*)state, (void**)refObj);
            }
        }
    }
    if (local_res8[0] == *(unsigned char*)state && okFlag != 0) {
        return true;
    }
    return false;
}

// sub_14024b620  name: RagDollData::UpdateReferenceFromData  // src: LE_MAP (?UpdateReferenceFromData@RagDollData@@QAE_NPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14024b620 -- sync an actor ref's placement/animation state to its 3D node and run the three
//   locked child-visitor passes. a1 = settings (byte +0 enable, floats +0x10..+0x18 rotation delta,
//   dword result slot via sub_14024bfb0), a2 = reference. If the ref's node (sub_1402ebce0) exists
//   and enabled: optionally rebuilds the actor's rotation matrix when the delta differs from the
//   default (DAT_14331c458..60), pushes position/rotation to the node when they changed, then
//   walks three child arrays under TLS alloc tag 0x3a + a spin lock, and returns whether the
//   computed state equals the enable byte. Returns bool.
bool RagDollData::UpdateReferenceFromData(TESObjectREFR* ref /* src: GUESS (high) */) {
    SKD_FN(14024b620);
    RagDollData* settings /* src: GUESS (high) */ = this;
    TESObjectREFR* actorRef = 0;  // src: GUESS (low) (set only when ref is an actor, tag 0x3e)
    int outState = 0;  // src: GUESS (medium) (out slot filled by sub_14024bfb0)
    char result = 1;  // src: GUESS (medium) (final state flag)
    if (ref) {
        if (TESObjectREFR_Get3D2(ref) && settings->boneCount) {
            NiAVObject* node = TESObjectREFR_Get3D2(ref);  // src: GUESS (medium) (ref's 3D node)
            NiAVObject* node3d = (NiAVObject*)(node ? (void*)node->AsNode() : 0);  // src: GUESS (medium) (node3d from node vtbl +0x18)
            TESObjectREFR* actor = (TESObjectREFR*)(((char)ref->formType == 0x3e) ? (char*)ref : 0);  // src: GUESS (medium) (type tag 0x3e check)
            if (actor) {
                BSFadeNode* rootObj = (BSFadeNode*)ref->Get3D2();  // src: GUESS (low) (ref vtbl +0x380 result) [retyped vcall BSFadeNode: GUESS (confidence: medium), read off the code]
                float dx = settings->bip01Rot, dy = settings->bip01RotY, dz = settings->bip01RotZ;  // src: GUESS (high) (rotation delta components)
                if (dx != NiPoint3_ZERO[0] || NiPoint3_ZERO[1] != dy || NiPoint3_ZERO[2] != dz) {
                    if (rootObj) {
                        M3 deltaMat;  // src: GUESS (medium) (rotation matrix from delta)
                        NiMatrix3_FromEulerAnglesXYZ(&deltaMat, dx, dy, dz);
                        NiNode* holder = rootObj->AsNode();  // src: GUESS (low) (holder of node list)
                        if (holder && holder->children.freeIdx != 0) {
                            BSFadeNode* child = (BSFadeNode*)*(char**)holder->children.data;  // src: GUESS (low) (first child node) [retyped child -> BSFadeNode: GUESS (confidence: medium), read off the code]
                            if (child) {
                                *(M3*)&child->local.rotate = deltaMat;
                                long long zeroPos = 0;  // src: GUESS (low) (zero out arg)
                                child->UpdateWorldData((NiUpdateData*)&zeroPos);
                            }
                        }
                    }
                }
            }
            char stateOk = RagDollData_UpdateNodeFromRagDollData(settings, node3d, &outState);  // src: GUESS (medium) (state returned by sub_14024bfb0)
            M3 cur;  // src: GUESS (medium) (current node matrix)
            ref->GetOrientation((Struct_1402da3d0*)&cur);
            if (node) {
                float px = ref->data.location.x;  // src: GUESS (medium) (ref position x)
                bool diff = px != node->local.translate.x || ref->data.location.y != node->local.translate.y || ref->data.location.z != node->local.translate.z || cur.f[0] != node->local.rotate.entry[0][0] || cur.f[1] != node->local.rotate.entry[0][1] || cur.f[2] != node->local.rotate.entry[0][2] || cur.f[3] != node->local.rotate.entry[1][0] || cur.f[4] != node->local.rotate.entry[1][1] || cur.f[5] != node->local.rotate.entry[1][2] || cur.f[6] != node->local.rotate.entry[2][0] || cur.f[7] != node->local.rotate.entry[2][1] || cur.f[8] != node->local.rotate.entry[2][2];
                if (diff) {
                    node->local.translate.x = px;
                    node->local.translate.y = ref->data.location.y;
                    node->local.translate.z = ref->data.location.z;
                    *(M3*)&node->local.rotate.entry[0][0] = cur;  // src: GUESS (confidence: medium) (read off the code: member NiAVObject)
                    bhkNiCollisionObject_ResetSim(node, 1);
                    long long zeroArg = 0;  // src: GUESS (low) (zero out arg)
                    NiAVObject_Update(node, &zeroArg);
                }
            }
            if (!stateOk)
                bhkWorld::SetMotion(node3d, 1, 1, 0, 1);

            visitChildren((char*)ref, (VisitFn)AnimationSystemUtils_SyncFromTargetFunctor_call);
            visitChildren((char*)ref, (VisitFn)RagdollSystemUtils_ResetRagdollFunctor_call);
            char flag3 = visitChildren((char*)ref, (VisitFn)RagdollSystemUtils_HasRagdollFunctor_call);  // src: GUESS (medium) (accumulated visitor flag)
            if (flag3) {
                char scratch[4];  // src: GUESS (low) (out buffer for sub_14024c340)
                ForceNoSyncRecursive(TESObjectREFR_Get3D2(ref), scratch);
                if ((char)ref->formType == 0x3e) actorRef = ref;
                if (actorRef) {
                    NiAVObject* obj = ref->Get3D2();  // src: GUESS (low) (object from ref vtbl +0x380)
                    if (obj)
                        BSFadeNode_SetFirstChildLocalRotation(obj, NiMatrix3_IDENTITY);
                }
            }
            result = stateOk;
        } else {
            result = 1;
        }
    }
    return outState == (unsigned char)settings->boneCount && result;  // src: GUESS (low)
}

// sub_14024bbe0  name: RagDollData::CountRagDollBones  // src: LE_MAP (?CountRagDollBones@RagDollData@@SAEPAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
unsigned char RagDollData::CountRagDollBones(void* self__p) {
    SKD_FN(14024bbe0);
    Struct_14024bbe0_self* self = (Struct_14024bbe0_self*)self__p;
    unsigned char count = 0;  // src: GUESS (medium)
    if (self) {
        Struct_14024bbe0_child* parent = (Struct_14024bbe0_child*)self->unk40;  // src: GUESS (medium)
        if (parent) {
            Struct_14024bbe0_child* owner = (Struct_14024bbe0_child*)((void* (*)(void*))(((void**)parent->unk00))[0x90 / 8])(parent);  // src: GUESS (low)
            if (owner && ((char (*)(void*))(((void**)owner->unk00))[0x180 / 8])(owner)) {
                // self is already claimed by its owner, so it does not count
                if (((void* (*)(void*))(((void**)self->unk00))[0x28 / 8])(self)) return 0;
                count = 1;
            }
        }
        unsigned short childCount = self->unk122;  // src: GUESS (medium)
        if ((unsigned short)0 < childCount) {
            s64 byteOff = 0;  // src: GUESS (medium) [retyped byteOff -> s64: GUESS (confidence: low), read off the code]
            u64 remaining = childCount;  // src: GUESS (medium)
            do {
                Struct_14024bbe0_child* child = (Struct_14024bbe0_child*)*(void***)(byteOff + (char*)self->unk118);  // src: GUESS (medium)
                if (child) {
                    Opaque_14024bbe0_childNode* childNode = (Opaque_14024bbe0_childNode*)((void* (*)(void*))(((void**)child->unk00))[0x18 / 8])(child);  // src: GUESS (low)
                    if (childNode) count += RagDollData_CountRagDollBones((Struct_14024bbe0_self*)childNode);  // src: GUESS (low)
                }
                byteOff += 8;
            } while (--remaining);
        }
    }
    return count;  // src: GUESS (low)
}

// sub_14024bdd0  name: RagDollData::UpdateRagDollDataFromNode  // src: FO4_PDB (order: between 14024bca0 and 14024c2d0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 433, here 271)
unsigned char RagDollData::UpdateRagDollDataFromNode(void* node__p, unsigned* index /* src: GUESS (medium) */, char mode /* src: GUESS (medium) */) {
    SKD_FN(14024bdd0);
    Struct_14024b4e0* ctx /* src: GUESS (low) */ = (Struct_14024b4e0*)this;
    Struct_14024bdd0_node* node /* src: GUESS (medium) */ = (Struct_14024bdd0_node*)node__p;
    unsigned char result = 1;  // src: GUESS (medium)
    if (node != 0 && *index < (unsigned)ctx->boneCount) {
        u64 childOffset = 0;  // src: GUESS (medium)
        s64* ownerRef = (s64*)node->unk40;  // src: GUESS (low)
        Struct_14024bdd0_baseForm* baseForm;  // src: GUESS (low)
        if (ownerRef != 0 && (baseForm = (Struct_14024bdd0_baseForm*)((VFq)((long long*)(*ownerRef))[0x12])(ownerRef)) != 0 &&
            ((VFc)((long long*)baseForm->unk00)[0x30])(baseForm) != 0) {
            long long flagsA = ((VFq)((long long*)node->unk00)[5])(node);  // src: GUESS (low)
            if (flagsA != 0) return 1;
            long long linked = baseForm->unk20->unk10;  // src: GUESS (low)
            unsigned char bits = 0;  // src: GUESS (low)
            unsigned long long idx;  // src: GUESS (medium)
            long long entries;  // src: GUESS (medium)
            if (mode == 0) {
                if (linked != 0 && linked != -0x20) bits = ((Struct_14024bdd0_linked*)linked)->unk4C >> 8;
                idx = *index;
                entries = (long long)ctx->boneArray;
                if (*(unsigned char*)(idx * 0x1c + entries) != (bits & 0x1f)) return 0;
            } else {
                if (linked != 0 && linked != -0x20) bits = ((Struct_14024bdd0_linked*)linked)->unk4C >> 8;
                *(unsigned char*)((unsigned long long)*index * 0x1c + (long long)ctx->boneArray) = bits & 0x1f;
                idx = *index;
                entries = (long long)ctx->boneArray;
            }
            long long offset = idx * 0x1c;  // src: GUESS (medium)
            *(unsigned*)(offset + 4 + entries) = node->unk6C;
            *(int*)(offset + 8 + entries) = node->unk70;
            *(unsigned*)(offset + 0xc + entries) = ((Struct_14024bdd0_node_2*)node)->unk74;
            offset = (unsigned long long)*index * 0x1c;
            entries = (long long)ctx->boneArray;
            NiMatrix3_ToEulerAnglesXYZ((long long*)node + 9, (void*)(entries + 0x10 + offset), (void*)(entries + 0x14 + offset), (void*)(entries + 0x18 + offset));
            *index = *index + 1;
        }
        unsigned short childCount = node->unk122;  // src: GUESS (medium)
        unsigned long long childPtrOff = childOffset;  // src: GUESS (low)
        unsigned long long childIdx = childOffset;  // src: GUESS (low)
        if (childCount != 0) {
            unsigned nextIdx;  // src: GUESS (low)
            do {
                s64* child = *(long long**)(childPtrOff + node->unk118);  // src: GUESS (medium)
                if (child != 0) {
                    long long childNode = ((VFq)((long long*)(*child))[3])(child);  // src: GUESS (medium)
                    if (childNode != 0) {
                        if (RagDollData_UpdateRagDollDataFromNode(ctx, (Struct_14024bdd0_node*)childNode, index, mode) == 0) result = 0;
                    }
                }
                if ((unsigned)ctx->boneCount <= *index) return result;
                nextIdx = (int)childIdx + 1;
                childIdx = nextIdx;
                childPtrOff = childPtrOff + 8;
            } while (nextIdx < childCount);
        }
    }
    return result;
}

// sub_14024bfb0  name: RagDollData::UpdateNodeFromRagDollData  // src: LE_MAP (?UpdateNodeFromRagDollData@RagDollData@@IAE_NPAVNiNode@@AAI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed sub_14024bfb0 from SkyrimSE.exe 1.7.104.0
bool RagDollData::UpdateNodeFromRagDollData(BSFadeNode* nodeObj /* src: GUESS (medium) (recursed on children) */, uint32_t* index /* src: GUESS (medium) (shared cursor, incremented per matched entry) */) {
    SKD_FN(14024bfb0);
    const uint8_t* table /* src: GUESS (low) (count at +0, entries ptr at +8) */ = (const uint8_t*)this;
    bool result = true;  // src: GUESS (medium)
    if (!nodeObj || *index >= (uint32_t)*table) {
        return result;
    }

    Struct_14024bfb0_node* node = (Struct_14024bfb0_node*)nodeObj;  // src: GUESS (medium)
    NiCollisionObject* collisionObj = (NiCollisionObject*)node->unk40;  // src: GUESS (medium)
    bhkSPCollisionObject* bhkObj = nullptr;  // src: GUESS (medium) [retyped bhkObj -> bhkSPCollisionObject: GUESS (confidence: medium), read off the code]
    bool savedBit7 = true;  // src: GUESS (low)

    if (collisionObj) {
        bhkObj = (bhkSPCollisionObject*)((NiObject*)collisionObj)->AsBhkNiCollisionObject();
        if (bhkObj) {
            savedBit7 = ((uint8_t)bhkObj->flags >> 7) & 1;
            if (((bool (*)(void*))(*(const bhkNiCollisionObject_vtbl**)bhkObj)->QIncludedInSkeleton)(bhkObj)) {
                if (((NiObject*)node)->AsFadeNode()) {
                    return result;
                }

                Struct_14024bfb0_wrapper* wrapper = (Struct_14024bfb0_wrapper*)bhkObj->body;  // src: GUESS (low)
                Struct_14024bfb0_inner* inner = wrapper->unk10;  // src: GUESS (low)
                Struct_14024bfb0_subObj* subObj = (Struct_14024bfb0_subObj*)(inner ? (char*)&inner->unk20 : nullptr);  // src: GUESS (low)
                uint32_t motionType = 0;  // src: GUESS (medium) (motion type bits 8..12)
                if (inner && subObj) {
                    motionType = (subObj->unk2C >> 8) & 0x1F;
                }

                const NodeEntry* entries = (const NodeEntry*)((Struct_14024bfb0_table*)table)->unk08;  // src: GUESS (medium)
                const NodeEntry* entry = &entries[*index];  // src: GUESS (medium)
                if (entry->type != (uint8_t)motionType) {
                    return false;
                }

                node->unk6C = entry->pos[0];
                node->unk70 = entry->pos[1];
                node->unk74 = entry->pos[2];

                const NodeEntry* rotEntry = &((const NodeEntry*)((Struct_14024bfb0_table*)table)->unk08)[*index];  // src: GUESS (medium)
                M3_14024bfb0 rot;  // src: GUESS (medium)
                ((void (*)(M3_14024bfb0* out, float a2, float a3, float a4))NiMatrix3_FromEulerAnglesXYZ)(&rot, rotEntry->euler[0], rotEntry->euler[1], rotEntry->euler[2]);
                (*(M3_14024bfb0*)&node->unk48) = rot;

                *(uint16_t*)&bhkObj->flags |= 0x40;
                bhkObj->SetMotionType(1, nullptr, nullptr);
                *(uint16_t*)&bhkObj->flags |= 0x80;
                ++(*index);
            }
        }
    }

    UpdateData updateData;  // src: GUESS (medium)
    updateData.time = 0.0f;
    updateData.flags = 0;
    ((NiAVObject*)node)->UpdateWorldData((NiUpdateData*)&updateData);

    if (bhkObj) {
        uint16_t flags = *(uint16_t*)&bhkObj->flags;  // src: GUESS (medium)
        if (savedBit7) {
            flags |= 0x80;
        } else {
            flags &= 0xFF7F;
        }
        *(uint16_t*)&bhkObj->flags = flags;
    }

    uint32_t count = node->unk122;  // src: GUESS (medium) (child count)
    uint32_t i = 0;  // src: GUESS (high) (loop index)
    if (node->unk122) {
        do {
            void** children = (void**)node->unk118;  // src: GUESS (medium)
            NiObject* child = (NiObject*)children[i];  // src: GUESS (medium)
            if (child) {
                BSFadeNode* childNode = (BSFadeNode*)child->AsNode();  // src: GUESS (medium)
                if (childNode) {
                    if (!RagDollData_UpdateNodeFromRagDollData(table, childNode, index)) {
                        result = false;
                    }
                }
            }
            if (*index >= (uint32_t)*table) {
                break;
            }
            ++i;
        } while (i < count);
    }

    return result;
}

// sub_14024c1e0  name: RagDollData::UpdateBip01NodeFromRagdollData  // src: LE_MAP (?UpdateBip01NodeFromRagdollData@RagDollData@@IAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void RagDollData::UpdateBip01NodeFromRagdollData(TESObjectREFR* obj /* src: GUESS (medium) */) {
    SKD_FN(14024c1e0);
    float* key /* src: GUESS (medium) */ = (float*)this;
    char* nested = 0;  // src: GUESS (medium)
    if (obj) {
        TESObjectREFR* candidate = 0;  // src: GUESS (medium)
        // only objects with type byte 0x3e qualify
        if ((char)obj->formType == 0x3e) candidate = obj;
        if (candidate) nested = (char*)obj->Get3D2();
    }
    // compare key against the cached 3-float value at ((char*)DAT_14331c458)/460
    if (key[4] != *(float*)((char*)NiPoint3_ZERO) || ((Struct_14024c1e0_DAT_14331c458*)((char*)NiPoint3_ZERO))->unk04 != key[5] || *(float*)g_HighProcessData_ctor_float_2 != key[6]) {
        if (nested) {
            Tmp tmp;  // src: GUESS (low)
            ((void (*)(void* out, float a2, float a3, float a4))NiMatrix3_FromEulerAnglesXYZ)(tmp.v8, key[4], key[5], key[6]);
            Struct_14024c1e0_nestedRec* nestedRec = (Struct_14024c1e0_nestedRec*)(*(char* (**)(char*))(*(char**)nested + 0x18))(nested);  // src: GUESS (low)
            if (nestedRec) {
                if (nestedRec->unk122) {
                    Struct_14024c1e0_target* target = (Struct_14024c1e0_target*)*(char**)(nestedRec->unk118);  // src: GUESS (low)
                    if (target) {
                        tmp.v11 = 0;
                        // copy the 0x30-byte record into the target
                        (*(P16*)&target->unk48) = *(P16*)tmp.v8;
                        (*(P16*)&target->unk58) = *(P16*)((Struct_14024c1e0_v8*)tmp.v8)->unk10;
                        target->unk68 = tmp.v9;
                        char* targetVtbl = target->unk00;  // src: GUESS (low)
                        tmp.v10 = 0;
                        (*(void (**)(char*, int*))(targetVtbl + 0x180))((char*)target, &tmp.v10);
                    }
                }
            }
        }
    }
}

// sub_14024c2d0  name: RagDollData::UpdateRagDollDataFromBip01Node  // src: FO4_PDB (RagDollData::UpdateRagDollDataFromBip01Node, Diaphora partial match (Import names hash, ratio 0.892), agrees with candidate rank 1)
// sub_14024c2d0: guarded virtual-chain lookup; if valid, calls sub_140eddc30 with float offsets of a1.
void RagDollData::UpdateRagDollDataFromBip01Node(TESObjectREFR* apRef /* name src: FO4_PDB */) {
    SKD_FN(14024c2d0);
    float* dstVec /* src: GUESS (low) */ = (float*)this;  // src: GUESS (confidence: low) (read off the code: dstVec -> float*)
    if (!apRef)
        return;
    TESObjectREFR* obj = 0;  // src: GUESS (medium)
    if ((char)apRef->formType == 0x3e)  // type tag check gates the chain
        obj = apRef;
    if (!obj)
        return;
    NiAVObject* /* src: FO4_PDB */ node = apRef->Get3D2();  // src: GUESS (low)
    if (!node)
        return;
    Struct_14024c2d0_base* base = (Struct_14024c2d0_base*)node->AsNode();  // src: GUESS (low)
    if (!base)
        return;
    if (base->unk122 == 0)
        return;
    Struct_14024c2d0_holder* holder = (Struct_14024c2d0_holder*)base->unk118;  // src: GUESS (low)
    char* target = (char*)holder->unk00;  // src: GUESS (low)
    if (!target)
        return;
    // sub_140eddc30 is MatrixToEulerAngles (per known-name list)
    NiMatrix3_ToEulerAnglesXYZ(target + 0x48, dstVec + 4, dstVec + 5, dstVec + 6);
}

// sub_14024b0d0  name: RagDollData::RagDollData  // src: FO4_PDB (RagDollData::RagDollData, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.3; callees same 0, other 0)
// sub_14024b0d0 -- default-initialise a 0x1c-byte record: byte@0 = 0, qword@8 = 0, then the
// three floats at +0x10/+0x14/+0x18 are copied from the global defaults (DAT_14331c458/5c/60).
// Returns the record.
void* RagDollData::Construct_14024b0d0() {
    SKD_FN(14024b0d0);
    RagDollData* self = (RagDollData*)this;
    (*(long long*)&self->bip01Rot) = 0;
    (*(int*)&self->bip01RotZ) = 0;
    *(char*)self = 0;
    (*(long long*)&self->boneArray) = 0;
    ((Struct_14024b0d0_self_2*)self)->bip01Rot = (*(float*)&NiPoint3_ZERO);
    ((Struct_14024b0d0_self_2*)self)->bip01RotY = g_HighProcessData_ctor_float;
    *(float*)&(*(int*)&self->bip01RotZ) = (*(float*)&g_HighProcessData_ctor_float_2);
    return self;
}
