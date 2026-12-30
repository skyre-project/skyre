// BSTempEffectGeometryDecal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectGeometryDecal.h
#include "types/BSTask.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSTempEffect.h"
#include "types/BSTempEffectGeometryDecal.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/TESObjectCELL.h"
#include "types/QueuedTempEffect.h"
#include "types/NiNode.h"
#include "types/BSGeometry.h"
#include "types/BSShaderProperty.h"
#include "types/BGSDecalNode.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "global_names.h"  // global names
#include "types/Struct_1401ff3d0.h"

namespace {
// Struct_1404aae60_StoreVec3_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404aae60_StoreVec3_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04
    unsigned char unk08[0x8];           // 08
};
static_assert(sizeof(Struct_1404aae60_StoreVec3_p) == 0x10, "Struct_1404aae60_StoreVec3_p layout");
}

namespace {
// Struct_1404aaed0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404aaed0_node {
    unsigned char _pad_0[0x7C];
    unsigned char rotateRowX[0xC];           // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateRowY[0xC];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotateRowZ[0xC];           // 94  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char worldTranslate[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404aaed0_node) == 0xA8, "Struct_1404aaed0_node layout");
}

namespace {
// Struct_1404aaed0_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404aaed0_request {
    unsigned char _pad_0[0x38];
    unsigned long long texSet;           // 38  src: GUESS (medium)
    unsigned long long altTexSet;           // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1404aaed0_request) == 0x48, "Struct_1404aaed0_request layout");
}

namespace {
// Struct_1404aaed0_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404aaed0_target {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404aaed0_target) == 0x38, "Struct_1404aaed0_target layout");
}

namespace {
// Struct_1404acc30_DAT_1421a3df8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404acc30_DAT_1421a3df8 {
    unsigned char _pad_0[0x10];
    int decalNodeCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404acc30_DAT_1421a3df8) == 0x14, "Struct_1404acc30_DAT_1421a3df8 layout");
}
struct ProcessLists;
struct Opaque_1404acb00_allocated;
extern "C" char DAT_1418d7090[];
extern "C" char vtbl_1418d7090[];
extern "C" __m128 DAT_141b54be0;
namespace {
struct Mat4 {
    __m128 r0;
    __m128 r1;
    __m128 r2;
    __m128 r3;
};
struct Mat {
    __m128 r[4];
};
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline __m128 LoadVec3(const void* p) {
    __m128 lo = _mm_castpd_ps(_mm_load_sd((const double*)p));
    __m128 hi = _mm_load_ss((const float*)&((Struct_1401ff3d0*)p)->unk08);
    return _mm_movelh_ps(lo, hi);
}

__forceinline void StoreVec3(Struct_1404aae60_StoreVec3_p* p, __m128 v) {
    _mm_store_ss((float*)p, v);
    _mm_store_ss((float*)p->unk04, _mm_shuffle_ps(v, v, 0x55));
    _mm_store_ss((float*)p->unk08, _mm_shuffle_ps(v, v, 0xAA));
}

__forceinline void Assign(RefObj** slot, RefObj* rhs) {
    RefObj* old = *slot;
    if (old != rhs) {
        if (rhs)
            _InterlockedIncrement(&rhs->refCount);
        *slot = rhs;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}
}
extern "C" Mat4 __vectorcall InvertMatrix4(__m128* detOut, Mat4 m);  // 1404ae130
struct IOManager;
struct IOTask;
extern "C" Mat __vectorcall MatrixMultiply(Mat a, const float* b);  // 1404ae420
extern "C" void BSTaskManager_CancelTask(IOManager* self, IOTask* task, unsigned long long arg3, unsigned long long arg4);  // 140fc2e10
extern "C" void** BSTempEffect_dtor_a98e0(void* p);  // 1404a98e0
extern "C" IOManager* DAT_14331f570;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    __forceinline TagScope(unsigned int v) {
        slot = (unsigned int*)((char*)*(void**)((char*)__readgsqword(0x58) + g_tls_index * 8) + 0x768);
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope() { *slot = old; }
};

__forceinline void relRef0(BSTask* obj) {
    if (_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}

__forceinline void relRef8(void* obj) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)obj)->_refCount, -1) == 1)
        ((NiRefObject*)obj)->DeleteThis();
}
}
extern "C" char DAT_1420b2f00[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" QueuedTempEffect* QueuedTempEffect_ctor(void* a, void* b, int c);  // 140194b90
extern "C" void NiPointer_assign_NiObject_newObj(void* slot, void* obj);  // 1404adbf0
namespace {
struct TagScope_1404acb00 {
    unsigned* p;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1404acb00(unsigned* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x3d; }
    ~TagScope_1404acb00() { *p = old; }
};
}
extern "C" char BSTempEffect_Update(BSTempEffect*, float);  // 1404a9910
extern "C" void* DAT_1421a3df8;
extern "C" void BGSDecalNode_AddDecal(char* self, BSTempEffect* v);  // 1402036e0
extern "C" void ProcessLists_AddTempEffect(void* a, BSTempEffect* b);  // 140784ad0
extern "C" void NiAVObject_Update(NiAVObject* self, void* arg);  // 140ee0930
extern "C" long long BSFadeNode_FindParentFadeNode(long long* p);  // 1414e70b0
extern "C" void BSShaderProperty_SetFadeNodeRecurse(void* p1, unsigned long long p2);  // 1414e7f80
extern "C" ProcessLists* DAT_14219e570;
extern "C" int DAT_143275610;
extern "C" float DAT_141b5bdc4;
namespace {
struct TagScope_1404acd50 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1404acd50(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    __forceinline ~TagScope_1404acd50() { *slot = old; }
};
struct FloatInt {
    float f;
    int i;
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404aae60  name: BSTempEffectGeometryDecal::BSTempEffectGeometryDecal  // src: FO4_PDB (order: between 1404aae00 and 1404acc30; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 114, here 102)
// sub_1404aae60: BSTempEffectGeometryDecal constructor (base init, vtable, zero members)
BSTempEffectGeometryDecal* BSTempEffectGeometryDecal::Construct_1404aae60() {
    SKD_FN(1404aae60);
    this->Construct_1404a9860(nullptr, 0.0f);
    (*(void**)this) = BSTempEffectGeometryDecal_vftable;
    this->decal = nullptr;
    this->attachedGeometry = nullptr;
    this->attachedGeometryParent = nullptr;
    this->decalNode = nullptr;
    this->queuedDecal = nullptr;
    this->texSet = nullptr;
    this->texSet2 = nullptr;
    // origin/direction/width block is cleared with pointer-sized stores, as compiled
    *(void**)&this->origin.x = nullptr;  // src: GUESS (confidence: medium) (read off the code: member none)
    *(void**)&this->origin.z = nullptr;
    *(void**)&this->direction.y = nullptr;
    *(void**)&this->numVerts = nullptr;
    this->fading = false;
    return this;
}

// sub_1404aaed0  name: BSTempEffectGeometryDecal::BSTempEffectGeometryDecal  // src: FO4_PDB (order: between 1404aae60 and 1404acc30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 904, here 853)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404aaed0: BSTempEffectGeometryDecal constructor (this, cell, lifetime, decal request, target geometry, -, -, width, -,
// flags). Base ctor sub_1404a9860, then the request's two qwords (+0x38 / +0x40), the target (+0x38) and its +0x30 object
// (+0x40) as counted pointers, and three values in the target's local space (rows of the target's world rotation at
// +0x7C / +0x88 / +0x94, translation +0xA0; inverse by sub_1404ae130):
//   +0x98 = request direction (+0x0C) * inverse, +0x68..+0x88 = inverse * request rotation (+0x58 / +0x64 / +0x70),
//   +0x8C = -(request position - target translation) * inverse.
// Written from the retail asm (2026-11-17); the au02 draft's member layout put the qword at +0x8C on an 8-byte
// boundary (everything from +0x8C shifted by 4), so this version stores by offset.
BSTempEffectGeometryDecal* BSTempEffectGeometryDecal::Construct_1404aaed0(TESObjectCELL* cell /* src: GUESS (medium) */, float lifetime /* src: GUESS (medium) */, const char* request /* src: GUESS (medium) */, void* target__p, void* /*a6*/, void* /*a7*/, float width /* src: GUESS (medium) */, int /*a9*/, uint32_t flags /* src: GUESS (medium) */) {
    SKD_FN(1404aaed0);
    RefObj* target /* src: GUESS (medium) */ = (RefObj*)target__p;
    this->Construct_1404a9860(cell, lifetime);
    *(void**)this = vtbl_1418d7090;
    this->decal = nullptr;
    this->attachedGeometry = nullptr;
    this->attachedGeometryParent = nullptr;
    this->decalNode = nullptr;
    this->queuedDecal = nullptr;
    *(uint64_t*)&this->texSet = ((Struct_1404aaed0_request*)request)->texSet;
    *(uint64_t*)&this->texSet2 = ((Struct_1404aaed0_request*)request)->altTexSet;
    *(uint64_t*)&this->origin.x = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    *(uint64_t*)&this->origin.z = 0;
    *(uint64_t*)&this->direction.y = 0;
    this->numVerts = 0;
    this->flags = flags;
    *(uint8_t*)&this->fading = 0;

    Assign((RefObj**)&this->attachedGeometry, target);
    Assign((RefObj**)&this->attachedGeometryParent, (RefObj*)((Struct_1404aaed0_target*)target)->parent);
    this->width = width;

    const Struct_1404aaed0_node* node = (Struct_1404aaed0_node*)this->attachedGeometry;  // src: GUESS (medium)
    __m128 nodePos = LoadVec3(&node->worldTranslate);  // src: GUESS (medium)

    Mat4 m;  // src: GUESS (low)
    m.r3 = kVec4_0_0_0_1_copy4;
    m.r0 = LoadVec3(&node->rotateRowX);
    m.r1 = LoadVec3(&node->rotateRowY);
    m.r2 = LoadVec3(&node->rotateRowZ);

    __m128 scratch[11];  // src: GUESS (low) retail [rsp+0x70]: the determinant out slot
    Mat4 inv = InvertMatrix4(scratch, m);  // src: GUESS (medium)

    __m128 v = LoadVec3((char*)&((Struct_1401ff3d0*)request)->unk0C);  // src: GUESS (low)
    __m128 scaledRowZ = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), inv.r2);  // src: GUESS (low)
    __m128 scaledRowY = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), inv.r1);  // src: GUESS (low)
    __m128 scaledRowX = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), inv.r0);  // src: GUESS (low)
    __m128 res1 = _mm_add_ps(inv.r3, _mm_add_ps(_mm_add_ps(scaledRowY, scaledRowX), scaledRowZ));  // src: GUESS (low)
    StoreVec3((Struct_1404aae60_StoreVec3_p*)&this->direction, res1);

    __declspec(align(16)) __m128 bMat[4];  // src: GUESS (low)
    bMat[3] = kVec4_0_0_0_1_copy4;
    bMat[0] = LoadVec3((char*)&((Struct_1401ff3d0*)request)->rotation[0]);
    bMat[1] = LoadVec3((char*)&((Struct_1401ff3d0*)request)->rotation[12]);
    bMat[2] = LoadVec3((char*)&((Struct_1401ff3d0*)request)->rotation[24]);

    Mat a;  // src: GUESS (low)
    a.r[0] = inv.r0;
    a.r[1] = inv.r1;
    a.r[2] = inv.r2;
    a.r[3] = inv.r3;
    Mat prod = MatrixMultiply(a, (const float*)bMat);  // src: GUESS (low)
    StoreVec3((Struct_1404aae60_StoreVec3_p*)&this->rotation, prod.r[0]);
    StoreVec3((Struct_1404aae60_StoreVec3_p*)&this->rotation.entry[1], prod.r[1]);
    StoreVec3((Struct_1404aae60_StoreVec3_p*)&this->rotation.entry[2], prod.r[2]);

    __m128 requestPos = LoadVec3(request);  // src: GUESS (low)
    __m128 diff = _mm_sub_ps(_mm_setzero_ps(), _mm_sub_ps(requestPos, nodePos));  // src: GUESS (low)
    __m128 diffRowZ = _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0xAA), inv.r2);  // src: GUESS (low)
    __m128 diffRowY = _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0x55), inv.r1);  // src: GUESS (low)
    __m128 diffRowX = _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0x00), inv.r0);  // src: GUESS (low)
    __m128 res2 = _mm_add_ps(inv.r3, _mm_add_ps(_mm_add_ps(diffRowY, diffRowX), diffRowZ));  // src: GUESS (low)
    StoreVec3((Struct_1404aae60_StoreVec3_p*)&this->origin, res2);
    return this;
}

// sub_1404ab230  name: BSTempEffectGeometryDecal::ReleaseResources  // src: GUESS (confidence: medium) (resets vtable, releases queued/decal/node refs, then tail-calls base dtor sub_1404a98e0)
// BSTempEffectGeometryDecal dtor: vtable set, TLS-tagged releases, tail-call base dtor.
void** BSTempEffectGeometryDecal::ReleaseResources() {
    SKD_FN(1404ab230);
    (*(void**)this) = BSTempEffectGeometryDecal_vftable;
    {
        // TLS slot tag held for the release section
        TagScope tag(0x3D);
        QueuedTempEffect* queued = this->queuedDecal;  // src: GUESS (low)
        if (queued) {
            // BSTaskManager::ExecuteTask: detach the queued effect before releasing it
            BSTaskManager_CancelTask(pIOManager, queued, 0, 0);  // src: GUESS (low)
            QueuedTempEffect* queuedAgain = this->queuedDecal;  // src: GUESS (low)
            if (queuedAgain) {
                this->queuedDecal = nullptr;
                relRef0(queuedAgain);
            }
        }
        BSGeometry* geometry = this->decal;  // src: GUESS (low)
        if (geometry) {
            NiNode* child = geometry->parent;  // src: GUESS (low)
            if (child)
                ((void (*)(void*, void*))(*(NiNode_vtbl**)child)->DetachChild2)(child, geometry);
            BSGeometry* geometryAgain = this->decal;  // src: GUESS (low)
            if (geometryAgain) {
                this->decal = nullptr;
                relRef8(geometryAgain);
            }
        }
        BSGeometry* attached = this->attachedGeometry;  // src: GUESS (low)
        if (attached) {
            this->attachedGeometry = nullptr;
            relRef8(attached);
        }
        NiNode* attachedParent = this->attachedGeometryParent;  // src: GUESS (low)
        if (attachedParent) {
            this->attachedGeometryParent = nullptr;
            relRef8(attachedParent);
        }
        NiNode* decalNodeLocal = this->decalNode;  // src: GUESS (low)
        if (decalNodeLocal) {
            this->decalNode = nullptr;
            relRef8(decalNodeLocal);
        }
    }
    QueuedTempEffect* queuedLast = this->queuedDecal;  // src: GUESS (low)
    if (queuedLast)
        relRef0(queuedLast);
    NiNode* decalNodeLast = this->decalNode;  // src: GUESS (low)
    if (decalNodeLast)
        relRef8(decalNodeLast);
    NiNode* attachedParentLast = this->attachedGeometryParent;  // src: GUESS (low)
    if (attachedParentLast)
        relRef8(attachedParentLast);
    BSGeometry* attachedLast = this->attachedGeometry;  // src: GUESS (low)
    if (attachedLast)
        relRef8(attachedLast);
    BSGeometry* geometryLast = this->decal;  // src: GUESS (low)
    if (geometryLast)
        relRef8(geometryLast);
    return BSTempEffect_dtor_a98e0(this);
}

// sub_1404acb00  name: BSTempEffectGeometryDecal::Initialize  // src: COMMONLIB (vtable slot 0x25: void Initialize() override)
// sub_1404acb00: lazy-init of a+0x50 object under TLS tag 0x3D, then release of a+0x40 refcounted ref.
long long BSTempEffectGeometryDecal::Initialize_1404acb00() {
    SKD_FN(1404acb00);
    BSGeometry* geometry = this->attachedGeometry;  // src: GUESS (medium)
    if (!geometry->skinInstance)
        return (long long)geometry;
    unsigned savedTag;  // src: GUESS (medium)
    {
        unsigned* tlsTagSlot = (unsigned*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
        TagScope_1404acb00 ts(tlsTagSlot);
        savedTag = ts.old;
        if (!((char*)this)[0x24] &&
            this->attachedGeometryParent->_refCount > 1u &&
            this->attachedGeometry->_refCount > 1u) {
            if (bBackgroundInitializeGeometryDecals_Decals[0] && !this->queuedDecal) {
                Opaque_1404acb00_allocated* allocated = (Opaque_1404acb00_allocated*)(MemoryManager_Allocate_0b9f0(0x20));  // src: GUESS (medium)
                if (allocated)
                    allocated = (Opaque_1404acb00_allocated*)(QueuedTempEffect_ctor(allocated, this, 0));
                NiPointer_assign_NiObject_newObj(&this->queuedDecal, allocated);
                QueuedTempEffect* queuedEff = this->queuedDecal;  // src: GUESS (medium)
                queuedEff->QueueMe();
                return savedTag;
            }
            this->DecalProjection();
        }
        ((char*)this)[0x24] = 1;
        if (!this->queuedDecal) {
            NiNode* parentNode = this->attachedGeometryParent;  // src: GUESS (medium)
            if (parentNode) {
                this->attachedGeometryParent = 0;
                if (_InterlockedExchangeAdd((volatile long*)parentNode + 2, -1) == 1)
                    parentNode->DeleteThis();
            }
        }
    }
    return savedTag;
}

// sub_1404acc30  name: BSTempEffectGeometryDecal::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
bool BSTempEffectGeometryDecal::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1404acc30);
    bool baseFlag = BSTempEffect_Update(this, deltaTime) != 0;  // src: GUESS (low)
    if (this->fading) {
        NiAVObject* node3D = this->Get3D();  // src: GUESS (medium)
        BSGeometry* geom = node3D->AsGeometry();  // src: GUESS (medium)
        if (geom) {
            BSShaderProperty* shaderProp = geom->shaderProperty;  // src: GUESS (medium)
            if (shaderProp) {
                float num = this->age;  // src: GUESS (medium)
                float den = this->lifetime;  // src: GUESS (medium)
                float t = 1.0f - num / den;  // src: GUESS (medium)
                float val = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(t), _mm_setzero_ps()));  // src: GUESS (medium)
                shaderProp->SetMaterialAlpha(val);
            }
        }
        if (this->fading) {
            if (!baseFlag) {
                NiNode* decalNode = this->decalNode;
                if (decalNode) {
                    decalNode->DetachChild2(this->decal);
                    BGSDecalNode* decalParent = (BGSDecalNode*)this->decalNode->parent;  // src: GUESS (medium) NiAVObject::parent
                    if (decalParent) {
                        decalParent->RemoveDecal_1402033e0((long long)this);
                        NiNode* node = this->decalNode;  // src: GUESS (low)
                        if (node->children.size == 0) {
                            NiNode* parentOfNode = node->parent;  // src: GUESS (medium)
                            ((void (*)(void*, void*))(*(NiNode_vtbl**)parentOfNode)->DetachChild2)(parentOfNode, node);  // retail rdx = the child (DetachChild)
                            --((Struct_1404acc30_DAT_1421a3df8*)BGSDecalManager_pInstance)->decalNodeCount;
                        }
                    }
                }
            }
        }
        return (char)baseFlag;
    }
    float lifetime = this->lifetime;
    if (!(lifetime < this->age))
        return (char)baseFlag;
    *(unsigned*)&this->age = 0;
    char activated = 1;  // src: GUESS (medium) value returned to the caller
    *(unsigned*)&this->lifetime = 0x3F800000u;
    this->fading = true;
    return activated;  // src: GUESS (low)
}

// sub_1404acd50  name: BSTempEffectGeometryDecal::Attach  // src: COMMONLIB (vtable slot 0x26: void Attach() override)
// sub_1404acd50: TLS-tagged teardown/refresh of a (component, handle) pair; returns the saved TLS tag word.
unsigned int BSTempEffectGeometryDecal::Attach_1404acd50() {
    SKD_FN(1404acd50);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    TagScope_1404acd50 ts((unsigned*)&tlsBase->memContext, 0x23);  // src: GUESS (low)
    NiNode* attachedParent = this->attachedGeometryParent;  // src: GUESS (medium)
    char* parentNode;  // src: GUESS (medium)
    NiAVObject* handle;  // src: GUESS (low)
    long long tagA;  // src: GUESS (low)
    long long tagB;  // src: GUESS (low)
    FloatInt zeroPair;  // src: GUESS (low)
    FloatInt scalePair;  // src: GUESS (low)
    NiNode* geomRef;  // src: GUESS (medium)
    QueuedTempEffect* queuedRef;  // src: GUESS (medium)

    // Refcount of 1 or a zero flag means nothing to re-attach; go straight to release.
    if (attachedParent->_refCount == 1 || (int)this->numVerts == 0)
        goto LABEL_14;
    {
        NiNode* decalNodeAV = this->decalNode;  // src: GUESS (medium)
        if (decalNodeAV) {
            parentNode = (char*)decalNodeAV->parent;
            if (parentNode) {
                handle = this->Get3D();
                this->decalNode->AttachChild(handle, true);
                tagA = BSFadeNode_FindParentFadeNode((long long*)this->decalNode);
                if (tagA)
                    BSShaderProperty_SetFadeNodeRecurse(handle, tagA);
                BGSDecalNode_AddDecal(parentNode, this);
                zeroPair.f = 0.0f;
                zeroPair.i = 0;
                NiAVObject_Update((NiAVObject*)parentNode, &zeroPair);
                ProcessLists_AddTempEffect(ProcessLists_pInstance, this);
                goto LABEL_11;
            }
        LABEL_14:
            if (attachedParent) {
                this->attachedGeometryParent = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&attachedParent->_refCount, -1) == 1)
                    attachedParent->DeleteThis();
            }
            {
                NiNode* decalNodeRef = this->decalNode;  // src: GUESS (medium)
                if (decalNodeRef && decalNodeRef->_refCount == 2) {
                    NiNode* parentChild = decalNodeRef->parent;  // src: GUESS (low)
                    if (parentChild)
                        ((void (*)(void*, void*))(*(NiNode_vtbl**)parentChild)->DetachChild2)(parentChild, decalNodeRef);
                    --*(int*)(((char*)BGSDecalManager_pInstance) + 0x10);
                }
            }
            geomRef = this->decalNode;
            if (!geomRef)
                goto LABEL_26;
            this->decalNode = nullptr;
            goto LABEL_24;
        }
        // decalNode is null: refresh the decal path instead.
        attachedParent->AttachChild(this->decal, true);
        tagB = BSFadeNode_FindParentFadeNode((long long*)this->attachedGeometryParent);
        if (tagB)
            BSShaderProperty_SetFadeNodeRecurse(this->decal, tagB);
        scalePair.f = (float)(unsigned int)appTimer * kFloat_0p001;
        scalePair.i = 0;
        NiAVObject_Update(this->decal, &scalePair);
    }
LABEL_11:
    if (this->queuedDecal == nullptr)
        goto LABEL_29;
    geomRef = this->attachedGeometryParent;
    if (geomRef) {
        this->attachedGeometryParent = nullptr;
    LABEL_24:
        if (_InterlockedExchangeAdd((volatile long*)&geomRef->_refCount, -1) == 1)
            ((NiRefObject*)geomRef)->DeleteThis();
    }
LABEL_26:
    queuedRef = this->queuedDecal;
    if (queuedRef) {
        this->queuedDecal = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&queuedRef->refCount, -1) == 1)
            ((PolymorphicObject*)queuedRef)->DeletingDtor(1);
    }
LABEL_29:
    return ts.old;
}

// sub_1404adc40  name: BSTempEffectGeometryDecal::~BSTempEffectGeometryDecal  // src: COMMONLIB (vtable slot 0x0: ~BSTempEffectGeometryDecal() override)
BSTempEffectGeometryDecal* BSTempEffectGeometryDecal::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404adc40);
    this->ReleaseResources();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0xb8);
    return this;
}
