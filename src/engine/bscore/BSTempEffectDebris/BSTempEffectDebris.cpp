// BSTempEffectDebris: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectDebris.h
#include "types/BSFadeNode.h"
#include "types/BSTempEffectDebrisNode.h"
#include "types/BSTempEffect.h"
#include "types/BSTempEffectDebris.h"
#include <windows.h>
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names
#include "types/Struct_14018c870.h"
#include "types/Actor.h"
#include "types/bhkWorld.h"
struct Actor;
struct BSFadeNode;
struct BSTempEffect;
struct BSTempEffectDebris;

namespace {
// Struct_1404aa490_newHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404aa490_newHead {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1404aa490_newHead) == 0x10, "Struct_1404aa490_newHead layout");
}
extern "C" char DAT_1418d6cc0[];
extern "C" void BSTempEffectDebris_Init(BSTempEffectDebris* self, Actor* a2, void* pos, void* matrix, void* a5, void* a6, float scale, char deferToCache);  // 1404aaa60
extern "C" void NiMatrix3_FromEulerAnglesZYX(void* self, float param_2, float param_3, float param_4);  // 140ede800
extern "C" float atan2f_a996c(float, float);  // 1415a996c
extern "C" void* DAT_143242650;
extern "C" char DAT_1420b2ed8[];
extern "C" void* DAT_1420b2ee0;
extern "C" void* DAT_1420b2ee8;
extern "C" int DAT_1420b2ef0;
extern "C" void TaskQueueInterface_QueueHavokRemove(void* target, BSFadeNode* obj);  // 140668480
extern "C" void** BSTempEffect_dtor_a98e0(char* p);  // 1404a98e0
extern "C" bool BSTempEffect_Update(BSTempEffect* p, float f);  // 1404a9910
extern "C" void BSShaderUtil_SetMaterialAlpha(void* p, float f, unsigned char c);  // 141514840
extern "C" float DAT_1420a6020;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct NiAVObject;
struct TESObjectCELL;
namespace {
// Struct_1404aa630_children: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404aa630_children {
    void* firstChild;                        // 00  src: GUESS (medium)
    void* secondChild;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404aa630_children) == 0x10, "Struct_1404aa630_children layout");
}
namespace {
// Struct_1404aa630_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404aa630_container {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x2];
    short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404aa630_container) == 0x128, "Struct_1404aa630_container layout");
}
namespace {
// Struct_1404aa630_matched: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404aa630_matched {
    unsigned char _pad_0[0x40];
    void* collisionObject;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xD0];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404aa630_matched) == 0x128, "Struct_1404aa630_matched layout");
}
extern "C" char DAT_1433d3c88[];
extern "C" bhkWorld* TESObjectCELL_GetbhkWorld(TESObjectCELL*);
extern "C" bool bhkWorld_SetCollisionGroup(NiAVObject*, int, unsigned char, char);
#define VT_(p) (*(char**)(p))
typedef void* (*V1)(void*);
namespace {
static __forceinline void* vcall1(void* p, int off) { return (*(V1*)(VT_(p) + off))(p); }
}
// Opaque_1404aa870_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404aa870_payload;
// Opaque_1404aa8f0_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404aa8f0_key;
extern "C" void sub_1404aa1a0(char* a, char* b);
namespace {
struct Node {
    Node* next;
    Node* prev;
    void* key;
};
}

// sub_1404aa240  name: BSTempEffectDebris::BSTempEffectDebris  // src: FO4_PDB (??0BSTempEffectDebris@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 11.6)
// BSTempEffectDebris ctor: base init, set vtable, zero +0x30/+0x38/+0x40.
BSTempEffectDebris* BSTempEffectDebris::Construct_1404aa240() {
    SKD_FN(1404aa240);
    try {
        // base ctor (BSTempEffect::BSTempEffect) runs first
        this->Construct_1404a9860(0, 0.0f);
    } catch (...) {
        throw;
    }
    (*(void**)this) = BSTempEffectDebris_vftable;
    this->debris3D = 0;
    this->debrisFileName = 0;
    // 16-bit store covers useDebrisCounter (+0x40) and forceDelete (+0x41) together
    *(short*)&this->useDebrisCounter = 0;
    return this;
}

// sub_1404aa290  name: BSTempEffectDebris::BSTempEffectDebris  // src: LE_MAP (??0BSTempEffectDebris@@QAE@PAVTESObjectCELL@@MPBDPAVTESObjectREFR@@ABVNiPoint3@@AAV3@44M_N5@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSTempEffectDebris ctor: base ctor, vtable/field init, atan2 direction setup, then sub_1404aaa60 tail init.
long long BSTempEffectDebris::Construct_1404aa290(TESObjectCELL* parent /* src: GUESS (low) */, float initArg /* src: GUESS (low) */, void* fileName /* src: GUESS (medium) */, long long refData /* src: GUESS (low) */, int* extra /* src: GUESS (low) */, float* direction /* src: GUESS (medium) */, float* position /* src: GUESS (low) */, float* scale /* src: GUESS (low) */, float radius /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char forceFlag /* src: GUESS (medium) */) {
    SKD_FN(1404aa290);
    char orientation[88];  // src: GUESS (low) NiMatrix3-sized scratch buffer
    this->Construct_1404a9860(parent, initArg);
    (*(void**)this) = BSTempEffectDebris_vftable;
    this->debris3D = 0;
    this->debrisFileName = (char*)fileName;
    *((char*)&this->useDebrisCounter) = forceFlag;
    this->forceDelete = 0;
    float x = direction[0];  // src: GUESS (medium)
    float y = direction[1];  // src: GUESS (medium)
    float s = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(y * y + x * x)));  // src: GUESS (low) horizontal length
    float t = atan2f_a996c(direction[2], s);  // src: GUESS (low) pitch angle
    float h = atan2f_a996c(x, y);  // src: GUESS (low) yaw angle
    NiMatrix3_FromEulerAnglesZYX(orientation, h, 0.0f, -t);
    BSTempEffectDebris_Init(this, (Actor*)refData, extra, orientation, position, scale, radius, flagA);
    return (long long)this;
}

// sub_1404aa3d0  name: BSTempEffectDebris::BSTempEffectDebris  // src: GUESS (confidence: high) (calls base BSTempEffect init, sets vtable, nulls debris3D, then runs the debris init helper)
// sub_1404aa3d0: BSTempEffectDebris ctor (base init, vtable, fields, then sub_1404aaa60 init)
BSTempEffectDebris* BSTempEffectDebris::Construct_1404aa3d0(TESObjectCELL* owner /* src: GUESS (low) */, float lifetime /* src: GUESS (medium) */, char* debrisFileName /* src: GUESS (medium) */, long long debrisData /* src: GUESS (low) */, int* debrisCounter /* src: GUESS (low) */, char* modelPath /* src: GUESS (low) */, float* initPos /* src: GUESS (low) */, float* initRot /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char flags /* src: GUESS (low) */, char unk40Init /* src: GUESS (medium) */) {
    SKD_FN(1404aa3d0);
    try {
        // xmm2 untouched: the incoming float lifetime passes through
        this->Construct_1404a9860(owner, lifetime);
        (*(void**)this) = BSTempEffectDebris_vftable;
        this->debris3D = nullptr;
        this->debrisFileName = debrisFileName;
        *(char*)&this->useDebrisCounter = unk40Init;
        this->forceDelete = 0;
        BSTempEffectDebris_Init(this, (Actor*)debrisData, debrisCounter, modelPath, initPos, initRot, scale, flags);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1404aa490  name: BSTempEffectDebris::Cleanup  // src: GUESS (confidence: medium) (Unlinks self from a global list, releases debris3D refs, then tail-calls base dtor; called from the )
// BSTempEffectDebris dtor: unlink from global list, release refs, tail-call base dtor.
void** BSTempEffectDebris::Cleanup() {
    SKD_FN(1404aa490);
    (*(void**)this) = BSTempEffectDebris_vftable;
    NiAVObject* debris3D = this->debris3D;  // src: GUESS (medium)
    BSFadeNode* debrisObj = (BSFadeNode*)debris3D;  // src: GUESS (medium)
    if (debris3D) {
        NiNode* parentObj = debris3D->parent;  // src: GUESS (low)
        if (parentObj) {
            parentObj->DetachChild2(debris3D);
            debrisObj = (BSFadeNode*)this->debris3D;
        }
    }
    TaskQueueInterface_QueueHavokRemove(TaskQueueInterface_pInstance, debrisObj);
    if (this->useDebrisCounter) {
        if (g_BSTempEffectDebris_count) {
            char removedFlag = 0;  // src: GUESS (low)
            BSTempEffectDebrisNode* listHead = (BSTempEffectDebrisNode*)g_BSTempEffectDebris_vector;  // src: GUESS (medium)
            BSTempEffectDebrisNode* node = (BSTempEffectDebrisNode*)g_BSTempEffectDebris_vector;  // src: GUESS (medium)
            if (g_BSTempEffectDebris_vector && 0) {}
            if (g_BSTempEffectDebris_vector) {
                do {
                    if (removedFlag) break;
                    if ((char*)node->debrisObject == (char*)this) {
                        BSTempEffectDebrisNode* matched = node;  // src: GUESS (low)
                        BSTempEffectDebrisNode* savedHead = (BSTempEffectDebrisNode*)g_BSTempEffectDebris_vector;  // src: GUESS (low)
                        if ((void**)node == (void**)g_BSTempEffectDebris_vector) {
                            node = node->next;
                            Struct_1404aa490_newHead* newHead = (Struct_1404aa490_newHead*)*(void**)g_BSTempEffectDebris_vector;  // src: GUESS (low)
                            g_BSTempEffectDebris_vector = newHead;
                            if (newHead)
                                newHead->unk08 = 0;
                            else
                                g_BSTempEffectDebris_pBSTempEffectDebrisNode = 0;
                            listHead = savedHead;
                        } else if (node == listHead) {
                            node = 0;
                            BSTempEffectDebrisNode* prevNode = listHead->prev;  // src: GUESS (low)
                            g_BSTempEffectDebris_pBSTempEffectDebrisNode = prevNode;
                            if (prevNode)
                                prevNode->next = 0;
                            else
                                g_BSTempEffectDebris_vector = 0;
                        } else {
                            BSTempEffectDebrisNode* prev = node->prev;  // src: GUESS (low)
                            BSTempEffectDebrisNode* next = node->next;  // src: GUESS (low)
                            node = node->next;
                            if (prev) prev->next = next;
                            if (next) next->prev = prev;
                            listHead = matched;
                        }
                        (*(void (**)(void*, void*, void*))(*(char**)g_BSList_BSTempEffectDebris_Ptr + 0x10))(
                            g_BSList_BSTempEffectDebris_Ptr, matched, matched);
                        --g_BSTempEffectDebris_count;
                        removedFlag = 1;
                        listHead = (BSTempEffectDebrisNode*)g_BSTempEffectDebris_pBSTempEffectDebrisNode;
                    } else {
                        node = node->prev;
                    }
                } while (node);
            }
        }
    }
    NiAVObject* refHolder = this->debris3D;  // src: GUESS (medium)
    if (refHolder) {
        this->debris3D = 0;
        if (_InterlockedExchangeAdd((volatile long*)refHolder + 2, -1) == 1)
            refHolder->DeleteThis();
    }
    NiAVObject* refHolder2 = this->debris3D;  // src: GUESS (medium)
    if (refHolder2 && _InterlockedExchangeAdd((volatile long*)refHolder2 + 2, -1) == 1)
        refHolder2->DeleteThis();
    return BSTempEffect_dtor_a98e0((char*)this);
}

// sub_1404aa7b0  name: BSTempEffectDebris::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
bool BSTempEffectDebris::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1404aa7b0);
    unsigned char canUpdate = BSTempEffect_Update(this, deltaTime);  // src: GUESS (low)
    if (this->forceDelete)
        return 0;
    if (!canUpdate)
        return 0;
    float remaining = this->lifetime - this->age;  // src: GUESS (medium)
    if (remaining >= 0.0f && remaining <= fDebrisFadeTime) {
        NiAVObject* obj3D = this->Get3D();  // src: GUESS (medium)
        if (obj3D) {
            NiNode* node = obj3D->AsNode();  // src: GUESS (medium)
            if (node) {
                BSShaderUtil_SetMaterialAlpha(node, remaining / fDebrisFadeTime, 1);
            }
        }
    }
    return canUpdate;  // src: GUESS (low)
}

// sub_1404aae00  name: BSTempEffectDebris::~BSTempEffectDebris  // src: COMMONLIB (vtable slot 0x0: ~BSTempEffectDebris() override)
// Scalar deleting destructor: base dtor sub_1404aa490(this); if (flags & 1) free this with size 0x48; return this.
BSTempEffectDebris* BSTempEffectDebris::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404aae00);
    this->Cleanup();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1404aa630  name: BSTempEffectDebris::InitHavok  // src: LE_MAP (?InitHavok@BSTempEffectDebris@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404aa630 -- resolve a target via virtual getter (+0x148), walking RTTI-style chain for a known class tag; pick a child ref (walk through owner objects), then notify a manager (+0x1b0) with it.
void BSTempEffectDebris::InitHavok(Actor* tagStr /* src: GUESS (low) */) {
    SKD_FN(1404aa630);
    Struct_1404aa630_matched* target = (Struct_1404aa630_matched*)vcall1(this, 0x148);  // src: GUESS (medium)
    if (!target) return;
    BSFadeNode* childRef;  // src: GUESS (low)
    void** node = (void**)vcall1(target, 0x10);  // src: GUESS (low)
    bool found = false;
    for (; node; node = (void**)node[1]) {
        if (node == (void**)BSFadeNode_ms_RTTI) {
            found = true;
            break;
        }
    }
    Struct_1404aa630_matched* matched = 0;  // src: GUESS (low)
    if (found) matched = target;
    if (matched == 0) {
        Struct_1404aa630_container* container = (Struct_1404aa630_container*)vcall1(target, 0x18);  // src: GUESS (low)
        childRef = (BSFadeNode*)target;
        if (((target->collisionObject == 0 || vcall1(target->collisionObject, 0x90) == 0) && container) && container->childCount != 0) {
            Struct_1404aa630_children* children = (Struct_1404aa630_children*)container->children;  // src: GUESS (low)
            BSFadeNode* first = (BSFadeNode*)children->firstChild;  // src: GUESS (low)
            if (first) {
                childRef = first;
                if (first->collisionObject == nullptr || vcall1(first->collisionObject, 0x90) == 0) {
                    if ((unsigned short)container->childCount > 1) {
                        BSFadeNode* second = (BSFadeNode*)children->secondChild;  // src: GUESS (low)
                        if (second) childRef = second;
                    }
                }
            }
        }
    } else {
        if (matched->childCount == 0) return;
        childRef = (BSFadeNode*)(((void**)matched->children))[0];
    }
    if (childRef && ((void**)this)[3]) {
        bhkWorld* manager = TESObjectCELL_GetbhkWorld((TESObjectCELL*)((void**)this)[3]);  // src: GUESS (medium)
        if (manager) {
            if (tagStr) {
                Actor* filter = 0;  // src: GUESS (low)
                if ((char)tagStr->formType == 0x3e) filter = tagStr;
                if (filter) {
                    char outKey[8];  // src: GUESS (low)
                    Struct_14018c870* info = (Struct_14018c870*)filter->GetCollisionFilter((unsigned*)outKey);  // src: GUESS (low)
                    bhkWorld_SetCollisionGroup(childRef, info->collisionGroup, 1, 1);
                }
            }
            manager->InitHavok(childRef, (NiAVObject*)target);
        }
    }
}

// sub_1404aa860  name: BSTempEffectDebris::Get3D  // src: COMMONLIB (vtable slot 0x29)
NiAVObject* BSTempEffectDebris::Get3D() {
    SKD_FN(1404aa860);
    return this->debris3D;
}

// sub_1404aa870  name: BSTempEffectDebris::AddtoDebrisCounter  // src: FO4_PDB (BSTempEffectDebris::AddtoDebrisCounter, Diaphora partial match (Local affinity, ratio 0.828), agrees with candidate rank 1)
// sub_1404aa870: if a1 != 0, allocate a list node via DAT_1420b2ed8 vtbl[1] and push-front it (payload a1) onto list at DAT_1420b2ee0.
// static
void BSTempEffectDebris::AddtoDebrisCounter(void* abDebrisObject__p) {
    SKD_FN(1404aa870);
    Opaque_1404aa870_payload* abDebrisObject /* name src: FO4_PDB */ = (Opaque_1404aa870_payload*)abDebrisObject__p;
    if (!abDebrisObject)
        return;
    void** allocVtbl = *(void***)g_BSList_BSTempEffectDebris_Ptr;  // src: GUESS (medium)
    BSTempEffectDebrisNode* node = (BSTempEffectDebrisNode*)((void* (*)(void*))allocVtbl[1])(g_BSList_BSTempEffectDebris_Ptr);  // src: GUESS (medium)
    node->debrisObject = abDebrisObject;
    node->prev = 0;
    *(void**)&node->next = g_BSTempEffectDebris_vector;
    if (g_BSTempEffectDebris_vector) {
        ((void**)g_BSTempEffectDebris_vector)[1] = node;
        g_BSTempEffectDebris_count++;
    } else {
        g_BSTempEffectDebris_count++;
        g_BSTempEffectDebris_pBSTempEffectDebrisNode = node;
    }
    g_BSTempEffectDebris_vector = node;
}

// sub_1404aa8f0  name: BSTempEffectDebris::RemoveFromDebrisCounter  // src: FO4_PDB (BSTempEffectDebris::RemoveFromDebrisCounter, exact hash of the masked bytes, unique on both sides)
// Removes the first node with key == a1 from the global list, calls obj->vslot2(node), decrements count.
// static
void BSTempEffectDebris::RemoveFromDebrisCounter(void* abDebrisObject__p) {
    SKD_FN(1404aa8f0);
    Opaque_1404aa8f0_key* abDebrisObject /* name src: FO4_PDB */ = (Opaque_1404aa8f0_key*)abDebrisObject__p;
    if (!abDebrisObject) return;
    if (g_BSTempEffectDebris_count == 0) return;
    Node* tail = (Node*)g_BSTempEffectDebris_pBSTempEffectDebrisNode;  // src: GUESS (medium)
    if (!tail) return;
    bool done = false;  // src: GUESS (medium)
    Node* node = tail;  // src: GUESS (medium)
    do {
        if (done) break;
        if (node->key == abDebrisObject) {
            Node* removed = node;  // src: GUESS (medium)
            Node* head = (Node*)g_BSTempEffectDebris_vector;  // src: GUESS (medium)
            // Unlink the node from head, tail, or the middle of the list.
            if (node == head) {
                Node* next = node->next;  // src: GUESS (medium)
                node = next;
                g_BSTempEffectDebris_vector = next;
                if (next)
                    next->prev = nullptr;
                else
                    g_BSTempEffectDebris_pBSTempEffectDebrisNode = nullptr;
            } else if (node == tail) {
                Node* prev = node->prev;  // src: GUESS (medium)
                node = nullptr;
                g_BSTempEffectDebris_pBSTempEffectDebrisNode = prev;
                if (prev)
                    prev->next = nullptr;
                else
                    g_BSTempEffectDebris_vector = nullptr;
            } else {
                Node* prevNode = node->prev;  // src: GUESS (medium)
                Node* next = node->next;  // src: GUESS (medium)
                node = next;
                if (prevNode) prevNode->next = next;
                if (next) next->prev = prevNode;
            }
            // Free the unlinked node through vtable slot 2 of the global manager object.
            (*(void (**)(void*, void*))(*(char**)g_BSList_BSTempEffectDebris_Ptr + 0x10))(g_BSList_BSTempEffectDebris_Ptr, removed);
            --g_BSTempEffectDebris_count;
            done = true;
            tail = (Node*)g_BSTempEffectDebris_pBSTempEffectDebrisNode;
        } else {
            node = node->prev;
        }
    } while (node);
}
