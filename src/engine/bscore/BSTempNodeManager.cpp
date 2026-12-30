// BSTempNodeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempNodeManager.h
#include "types/NiUpdateData.h"
#include "types/BSTempNodeManager.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void BSTempNodeManager_dtor(void* a);  // 140fd8fa0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" long long BSTempNodeManager_UpdateTempNodeTimers(BSTempNodeManager* self, float weight);  // 140fd90b0
namespace {
// Struct_140fd90b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd90b0_entry {
    unsigned char _pad_0[0x128];
    float timeLeft;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd90b0_entry) == 0x12C, "Struct_140fd90b0_entry layout");
}
namespace {
struct Struct_140fd90b0_node;
}
namespace {
// Struct_140fd90b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd90b0_node {
    unsigned char _pad_0[0x8];
    Struct_140fd90b0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd90b0_node) == 0x10, "Struct_140fd90b0_node layout");
}
extern "C" char DAT_14332de30[];
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* p);  // 140eec430
namespace {
struct Obj {
    void** vt;
    volatile long rc;
};

__forceinline void release(Obj* o) {
    if (_InterlockedExchangeAdd(&o->rc, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}

struct Guard {
    Obj* p;
    ~Guard() {
        if (p) release(p);
    }
};
}

// sub_1401b4570  name: BSTempNodeManager::`scalar deleting destructor'  // src: LE_MAP (??_GBSTempNodeManager@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTempNodeManager; was: BSTempNodeManager::~BSTempNodeManager (src: FNV_XBOX_PDB))
// sub_1401b4570: call sub_140fd8fa0(this); if (flags & 1) sub_1415a743c(this, 0x130); return this
BSTempNodeManager* BSTempNodeManager::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1401b4570);
    BSTempNodeManager_dtor(this);
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(this, 0x130);
    return this;
}

// sub_140fd8fc0  name: BSTempNodeManager::UpdateDownwardPass  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2c of NiAVObject; 13 of 13 other functions with a known name in this slot have it)
// sub_140fd8fc0: updates float property via sub_140fd90b0 then forwards to sub_140ee24d0
void BSTempNodeManager::UpdateDownwardPass(NiUpdateData* ctx__p /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140fd8fc0);
    NiUpdateData* ctx = ctx__p;
    // The first float in ctx is the value applied to this before the downward pass.
    BSTempNodeManager_UpdateTempNodeTimers(this, ctx->time);
    this->NiNode::UpdateDownwardPass(ctx, flags);
}

// sub_140fd9010  name: BSTempNodeManager::UpdateSelectedDownwardPass  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2d of NiAVObject; 12 of 12 other sourced functions in this slot have the name)
void BSTempNodeManager::UpdateSelectedDownwardPass(NiUpdateData* ctx /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140fd9010);
    BSTempNodeManager_UpdateTempNodeTimers(this, *(float*)ctx);
    this->NiNode::UpdateSelectedDownwardPass((char*)ctx, flags);
}

// sub_140fd9060  name: BSTempNodeManager::UpdateRigidDownwardPass  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of NiAVObject; 9 of 9 other sourced functions in this slot have the name)
// sub_140fd9060: calls sub_140fd90b0(self, *upd) then tail-jumps to sub_140ee2a40((NiNode*)self, upd, flags)
void BSTempNodeManager::UpdateRigidDownwardPass(NiUpdateData* upd /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    SKD_FN(140fd9060);
    float t = *(float*)upd;  // src: GUESS (medium)  time is the first float of upd
    BSTempNodeManager_UpdateTempNodeTimers(this, t);
    this->NiNode::UpdateRigidDownwardPass((char*)upd, flags);
}

// sub_140fd90b0  name: BSTempNodeManager::UpdateTempNodeTimers  // src: COMMUNITY (CrashLogger; the code agrees: decrements BSTempNode timers on children, detaches expired ones)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fd90b0: decays float weights over refcounted entries at a1+0x118, then releases temporaries.
long long BSTempNodeManager::UpdateTempNodeTimers_d90b0(float weight /* src: GUESS (medium) */) {
    SKD_FN(140fd90b0);
    Guard weightGuard;
    weightGuard.p = nullptr;
    Obj* heldRef = nullptr;  // src: GUESS (medium) keeps one entry alive across the loop
    long long result = 0;
    float prevWeight = this->lastUpdateTime;  // src: GUESS (medium)
    float delta;  // src: GUESS (medium)
    if (prevWeight == 0.0f)
        delta = this->lastUpdateTime;
    else
        delta = weight - prevWeight;
    this->lastUpdateTime = weight;
    unsigned index = this->children.freeIdx;  // src: GUESS (medium)
    if (this->children.freeIdx) {
        long long byteOffset = 8LL * (long long)index;  // src: GUESS (medium)
        do {
            --index;
            byteOffset -= 8;
            result = (long long)this->children.data;
            Obj* entry = *(Obj**)(byteOffset + result);  // src: GUESS (medium)
            if (entry) {
                Struct_140fd90b0_node* node = (Struct_140fd90b0_node*)((NiObject*)entry)->GetRTTI();  // src: GUESS (low) walked list head; class: GUESS (confidence: medium) (read, not recorded)
                bool matched = false;  // src: GUESS (medium)
                if (node) {
                    for (;;) {
                        if (node == (void*)BSTempNode_ms_RTTI) {
                            matched = true;
                            break;
                        }
                        node = node->next;
                        if (!node) break;
                    }
                }
                if (matched) {
                    result = (long long)entry;
                    float newWeight = ((Struct_140fd90b0_entry*)entry)->timeLeft - delta;  // src: GUESS (medium)
                    ((Struct_140fd90b0_entry*)entry)->timeLeft = newWeight;
                    bool shouldUpdate = false;  // src: GUESS (medium)
                    if (newWeight < 0.0f) {
                        *(unsigned*)&((Struct_140fd90b0_entry*)entry)->timeLeft = 0;
                        shouldUpdate = true;
                    } else if (newWeight == 0.0f) {
                        shouldUpdate = true;
                    }
                    if (shouldUpdate) {
                        Obj* prevEntry = heldRef;  // src: GUESS (medium)
                        if (prevEntry != entry) {
                            _InterlockedIncrement(&entry->rc);
                            heldRef = entry;
                            if (prevEntry)
                                release(prevEntry);
                        }
                        this->DetachChildAt1(index, &weightGuard.p);
                        result = QueueNiRefObjectForDeferredRelease(&heldRef);
                    }
                }
            }
        } while (index);
    }
    Obj* tail = heldRef;  // src: GUESS (medium)
    if (tail)
        release(tail);
    return result;
}
