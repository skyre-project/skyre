// BSTempEffectParticle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectParticle.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectParticle.cpp.
#include "types/_nested.h"
#include "placeholder_slots.h"
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/NiTransform.h"
#include "types/BSTempEffectParticle.h"
#include "types/BGSParticleObjectCloneTask.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404aeaf0_t: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404aeaf0_t {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x4];           // 08  src: GUESS (low) (field of BGSParticleObjectCloneTask)
    unsigned int taskState;                 // 0C  src: GUESS (low) (field of BGSParticleObjectCloneTask)
};
static_assert(sizeof(Struct_1404aeaf0_t) == 0x10, "Struct_1404aeaf0_t layout");
}

struct BSTempEffect;
struct TESObjectCELL;
struct ProcessLists;
// Opaque_1404aeaf0_model: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404aeaf0_model;
namespace {
// Struct_1404aeaf0_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTempEffectParticle at the same offsets
struct Struct_1404aeaf0_e {
    unsigned char _pad_0[0x38];
    void* cloneTask;                        // 38
    void* modelName;                        // 40
    void* dynamicCellNode;                        // 48
    unsigned char _pad_50[0x24];
    unsigned int posX;                 // 74  src: GUESS (low)
    unsigned int posY;                 // 78  src: GUESS (low)
    unsigned int posZ;                 // 7C  src: GUESS (low)
    float scale;                        // 80  src: GUESS (low)
    unsigned int flags;                 // 84
    unsigned char _pad_88[0x60];
    unsigned char unkE8;  // E8
    unsigned char _pad_E9[0x7];
};
static_assert(sizeof(Struct_1404aeaf0_e) == 0xF0, "Struct_1404aeaf0_e layout");
}
extern "C" BSTempEffect* BSTempEffect_ctor_a9860(BSTempEffect*, TESObjectCELL*, float);
extern "C" float NiTransform_MakeIdentity(void*);
extern "C" NiNode* TESObjectCELL_Get3D(TESObjectCELL*);
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);
extern "C" int BSModelDB_Request(const char*, void*, void*, unsigned int);
extern "C" void* NiPointer_BGSParticleObjectCloneTask_assign(void*, void*);
extern "C" bool BSTempEffectParticle_CheckAttachParticleObject(void*);
extern "C" void ProcessLists_AddTempEffect(ProcessLists*, BSTempEffect*);
extern "C" ProcessLists* DAT_14219e570;
extern "C" long DAT_14331f568;
extern "C" float DAT_14331c458, DAT_14331c45c, DAT_14331c460;
extern "C" char vtbl_1418d7570[];
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_1418d7728[];
// BGSParticleObjectCloneTask
namespace {
// NiMatrix3, 0x24 bytes (retail: movups [rbx+0x50] / [rbx+0x60] + mov [rbx+0x70]); {u64 x4; u32} padded to 0x28 and
// copied 4 bytes too many (same bug as BSOcclusionBox::UpdateBounds).
struct Mat3 {
    u32 m[9];
};
static_assert(sizeof(Mat3) == 0x24, "Mat3 layout");

struct Particle {
    char raw[0xf0];
    static __forceinline void* operator new(size_t n) { return MMAlloc(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline Particle(char* cell /* src: GUESS (medium) */, float life /* src: GUESS (medium) */,
                           void* model /* src: GUESS (medium) */, char* parent /* src: GUESS (medium) */) {
        BSTempEffect_ctor_a9860((BSTempEffect*)this, (TESObjectCELL*)cell, life);
        char* s = raw;  // src: GUESS (medium)
        *(void**)s = vtbl_1418d7570;
        ((BSTempEffectParticle*)s)->particleObject = 0;
        ((BSTempEffectParticle*)s)->cloneTask = 0;
        *(void**)&((BSTempEffectParticle*)s)->modelName = model;
        ((BSTempEffectParticle*)s)->dynamicCellNode = 0;
        *(float*)&((BSTempEffectParticle*)s)->particleEffectTransform.translate.x = NiPoint3_ZERO;
        *(float*)&((BSTempEffectParticle*)s)->particleEffectTransform.translate.y = g_HighProcessData_ctor_float;
        *(float*)&((BSTempEffectParticle*)s)->particleEffectTransform.translate.z = g_HighProcessData_ctor_float_2;
        *(float*)&((BSTempEffectParticle*)s)->particleEffectTransform.scale = 1.0f;
        *(char**)&((BSTempEffectParticle*)s)->spawnNode = parent;
        if (parent) _InterlockedIncrement((volatile long*)&((NiRefObject*)parent)->_refCount);
        char* sub = s + 0x90;  // src: GUESS (low)
        *(u64*)&((NiTransform*)sub)->translate.x = 0;
        *(u32*)&((NiTransform*)sub)->translate.z = 0;
        ((BSTempEffectParticle*)s)->impactData = 0;
        *(u32*)&((BSTempEffectParticle*)s)->sound1.soundID = 0xffffffff;
        ((BSTempEffectParticle*)s)->sound1.assumeSuccess = 0;
        ((BSTempEffectParticle*)s)->sound1.state = 0;
        *(u32*)&((BSTempEffectParticle*)s)->sound2.soundID = 0xffffffff;
        ((BSTempEffectParticle*)s)->sound2.assumeSuccess = 0;
        ((BSTempEffectParticle*)s)->sound2.state = 0;
        ((BSTempEffectParticle*)s)->unkE8 = 0;
        *(u64*)&((BSTempEffectParticle*)s)->particleEffectTransform.rotate.entry[0][0] = 0x3f800000;
        *(u64*)&((BSTempEffectParticle*)s)->particleEffectTransform.rotate.entry[0][2] = 0;
        *(u64*)&((BSTempEffectParticle*)s)->particleEffectTransform.rotate.entry[1][1] = 0x3f800000;
        *(u64*)&((BSTempEffectParticle*)s)->particleEffectTransform.rotate.entry[2][0] = 0;
        *(u32*)&((BSTempEffectParticle*)s)->particleEffectTransform.rotate.entry[2][2] = 0x3f800000;
        NiTransform_MakeIdentity(sub);
    }
};

struct CloneTask {
    char raw[0x40];
    static __forceinline void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0(n); }
    static __forceinline void operator delete(void* p) { MMFree(p); }
    __forceinline CloneTask(void* model /* src: GUESS (medium) */) {
        char* s = raw;  // src: GUESS (medium)
        *(void**)s = vtbl_1417eeea8;
        ((BGSParticleObjectCloneTask*)s)->refCount = 0;
        ((BGSParticleObjectCloneTask*)s)->taskState = 0;
        *(u64*)&((BGSParticleObjectCloneTask*)s)->priority = 0;
        _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
        *(u64*)&((BGSParticleObjectCloneTask*)s)->priority = (*(u64*)&((BGSParticleObjectCloneTask*)s)->priority & 0xffffffffff00ffffull) + 0x10000;
        *(void**)s = vtbl_1418d7728;
        ((BGSParticleObjectCloneTask*)s)->modelHandle = 0;
        *(u32*)&((BGSParticleObjectCloneTask*)s)->cloneFlags = 0;
        ((BGSParticleObjectCloneTask*)s)->clone = 0;
        ((BGSParticleObjectCloneTask*)s)->added = 0;
        u32 opts[3];  // src: GUESS (medium)
        opts[0] = 0;
        opts[1] = 3;
        opts[2] = 0x1010001;
        BSModelDB_Request((const char*)model, (char*)&((BGSParticleObjectCloneTask*)s)->modelHandle, opts, 1);
    }
};
}

// sub_1404aeaf0  name: BSTempEffectParticle::Spawn  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404aeaf0 -- spawn a BSTempEffectParticle (0xf0) in cell `cell` (must be a loaded cell: +0x44 == 7)
// for particle model `model`.  Args: cell, lifetime (xmm1), model, NiMatrix3* rot, NiPoint3* pos,
// float scale, u32 flags, NiRefObject* parent.
// The effect (base BSTempEffect ctor sub_1404a9860(cell, lifetime), vtbl 1418d7570) is parented to the
// cell's temp-effect node (cell 3D +0x118 [4] when it has more than 4 children), gets rot/pos/scale/
// flags, drops any previous clone task (vfunc 0x18 cancel + intrusive release), then a
// BGSParticleObjectCloneTask (0x40; BSTask base vtbl 1417eeea8, live-task counter DAT_14331f568,
// vtbl 1418d7728) clones the model (sub_140fc8e80(model, &task+0x18, {0,3,0x1010001}, 1)) and is
// installed (sub_1404b0240); finally sub_1404af5c0 and registration with the temp-effect manager
// DAT_14219e570 (sub_140784ad0).
// static
char* BSTempEffectParticle::Spawn(TESObjectCELL* self, float life /* src: GUESS (medium) */, void* model__p, void* rot__p, float* pos /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */, NiObject* parent /* src: GUESS (medium) */) {
    SKD_FN(1404aeaf0);
    Opaque_1404aeaf0_model* model /* src: GUESS (medium) */ = (Opaque_1404aeaf0_model*)model__p;
    Mat3* rot /* src: GUESS (medium) */ = (Mat3*)rot__p;
    if (!self || ((char)self->cellState) != 7 || !model) return 0;
    Struct_1404aeaf0_e* e = (Struct_1404aeaf0_e*)new Particle((char*)self, life, (void*)model, (char*)parent);  // src: GUESS (medium)
    NiNode* root = TESObjectCELL_Get3D(self);  // src: GUESS (medium)
    NiNode* node = 0;  // src: GUESS (medium)
    if (root && (u16)root->children.size > 4) node = (NiNode*)((char**)root->children.data)[4];
    NiNode* old = (NiNode*)e->dynamicCellNode;  // src: GUESS (medium)
    if (old != node) {
        if (node) _InterlockedIncrement((volatile long*)&node->_refCount);
        e->dynamicCellNode = node;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1) ((void (*)(char*))(*(const NiRefObject_vtbl**)old)->DeleteThis)((char*)old);  // class: GUESS (confidence: medium) (read, not recorded)
    }
    *(Mat3*)&((BSTempEffectParticle*)e)->particleEffectTransform = *rot;
    e->posX = *(u32*)&((clib::NiPoint3*)pos)->x;
    e->posY = *(u32*)&((clib::NiPoint3*)pos)->y;
    e->posZ = *(u32*)&((clib::NiPoint3*)pos)->z;
    e->scale = scale;
    e->flags = flags;
    e->unkE8 = 1;
    if (Struct_1404aeaf0_t* t = (Struct_1404aeaf0_t*)e->cloneTask) {  // src: GUESS (medium)
        ((void (*)(char*, u32, int))(*(const ParticleNumberOwner_vtbl**)((char*)t))->GiveBack)((char*)t, t->taskState, 0);  // class: GUESS (confidence: low) (placeholder: class not known)
        if ((t = (Struct_1404aeaf0_t*)(char*)e->cloneTask) != 0) {
            e->cloneTask = 0;
            long r = _InterlockedExchangeAdd((volatile long*)t->refCount, -1);  // src: GUESS (medium)
            if (r == 1) ((void (*)(char*, int))(*(const PolymorphicObject_vtbl**)((char*)t))->DeletingDtor)((char*)t, r);
        }
    }
    CloneTask* task = new CloneTask(e->modelName);  // src: GUESS (medium)
    NiPointer_BGSParticleObjectCloneTask_assign(&e->cloneTask, task);
    *(u32*)&((BGSParticleObjectCloneTask*)(((BSTempEffectParticle*)e)->cloneTask))->cloneFlags = flags;
    e->unkE8 = 0;
    BSTempEffectParticle_CheckAttachParticleObject(e);
    ProcessLists_AddTempEffect(ProcessLists_pInstance, (BSTempEffect*)e);
    return (char*)e;
}
