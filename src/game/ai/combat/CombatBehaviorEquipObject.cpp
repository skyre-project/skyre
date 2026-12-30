// CombatBehaviorEquipObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorEquipObject.h
#include "types/CombatBehaviorEquipObject.h"
#include "types/CombatController.h"
#include "types/AIProcess.h"
#include "types/CombatBehaviorThread.h"
#include "types/BGSLoadGameBuffer.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_140874660.h"
#include "types/CombatBehaviorController.h"
#include <stdint.h>
#include <intrin.h>
#include "types/Struct_1408d3930.h"
#include "types/Struct_140882010.h"
#include "types/Struct_140877130.h"
#include "types/TESRace.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "types/TESObjectWEAP.h"
#include "types/TESBoundObject.h"
#include "types/Struct_14088ce20.h"
#include "types/BGSEquipSlot.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/MagicCaster.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/CombatBehaviorTreeNodeObject.h"
#include "types/MemoryManager.h"

namespace {
// Struct_14088cff0_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14088cff0_unk20 {
    unsigned char _pad_0[0x10];
    char* inventory;  // 10  src: GUESS (medium)
};
}
extern "C" unsigned _tls_index;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
namespace {
// Struct_14088cff0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088cff0_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_14088cff0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088cff0_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x20];         // 128  src: SHAPE (embedded object: address only)
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0xC];
    char* unk158;  // 158
};
}
namespace {
// Struct_14088cff0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088cff0_unk08 {
    unsigned char _pad_0[0x10];
    void* item;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* equipSlot;  // 20  src: GUESS (medium)
};
}
namespace {
// Struct_14088cff0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088cff0_tlsSlot {
    Struct_14088cff0_unk00* context;  // 00  src: GUESS (low)
};
}
// Opaque_14088cff0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088cff0_ctx;
namespace {
// Struct_14088cff0_aiState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088cff0_aiState {
    unsigned char _pad_0[0x28];
    unsigned int attackerHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x9C];
    unsigned int cacheCount;  // C8  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
    void* actor;  // D0  src: GUESS (low)
};
}
namespace {
// Struct_14088cff0_cache: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14088cff0_cache {
    unsigned char _pad_0[0xF4];
    unsigned int mapCapacity;  // F4  src: GUESS (medium)
    unsigned char _pad_F8[0x8];
    void* sentinel;  // 100  src: GUESS (low)
    unsigned char _pad_108[0x8];
    void* table;  // 110  src: GUESS (low)
};
}
extern "C" void ActorEquipManager_EquipObject_dc310(void* self, long long actor, long long form, long long filterRef, unsigned param_5, long long handler, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10);  // 1406dc310
extern "C" void ActorEquipManager_UnequipSlot(void* self, Actor* actor, BGSEquipSlot* x, bool flag);  // 1406dce50
extern "C" bool CombatInventoryItemDataMap_GetCount_247e0(char* self, void* target);  // 1408247e0
extern "C" void CombatBehaviorAccessors_Fail(char* unusedArg, char* a2);  // 1408728f0
extern "C" char CombatBehaviorEquipContext_EquipItem(char* self);  // 14088ce20
extern "C" void* DAT_1431a42f8;
extern "C" TESObjectWEAP* DAT_1431df2c0;
namespace {
struct HandlePair_14088cff0 {
    unsigned int handle;
    unsigned int pad;
    char* ptr;
};
}
namespace {
struct HandleGuard {
    char* p;
    char* p2;
    __forceinline HandleGuard() : p(nullptr), p2(nullptr) {}
    __forceinline ~HandleGuard() {
        if (p) {
            char* rc = p + 0x20;
            long prev = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
            if (((prev - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct Node {
    void* key;
    unsigned int val;
    unsigned int pad;
    Node* next;
};
}
struct CombatBehaviorTreeNode;
struct MemoryManager;
extern "C" CombatBehaviorTreeNode* CombatBehaviorTreeNode_ctor(CombatBehaviorTreeNode* a);  // 1408752f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141958cb8[];

// sub_14088cff0  name: CombatBehaviorEquipObject::Enter  // src: FO4_PDB (?Enter@CombatBehaviorEquipObject@@QEAAXXZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// static
void CombatBehaviorEquipObject::Enter() {
    SKD_FN(14088cff0);
    Struct_14088cff0_tlsSlot* tlsSlot = (Struct_14088cff0_tlsSlot*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(_tls_index) * 8) + 0x6A0);
    Struct_14088cff0_aiState* aiState = (Struct_14088cff0_aiState*)((Struct_14088cff0_unk158*)tlsSlot->context->unk158)->combatController;  // src: GUESS (low)

    unsigned int foundValue = 0;  // src: GUESS (medium)
    Actor* actor;  // src: GUESS (confidence: medium) (read off the code: actor -> Actor)
    unsigned int handle;  // src: GUESS (medium)
    if (aiState->cacheCount != 0) {
        actor = (Actor*)aiState->actor;
        handle = 0;
    } else {
        handle = aiState->attackerHandle;
        actor = nullptr;
    }

    HandlePair_14088cff0 handlePair;  // src: GUESS (medium)
    handlePair.handle = handle;
    handlePair.ptr = (char*)actor;

    HandleGuard handleGuard;  // src: GUESS (medium)
    char* resolved = nullptr;  // src: GUESS (medium)
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handlePair.handle, &resolved);
        handleGuard.p = resolved;
        actor = (Actor*)resolved;
    }
    handleGuard.p2 = (char*)actor;

    if (actor->actorState1.lifeState >= 0x10000000u) {
        // Actor is in an invalid/flagged state; just ascend the behaviour thread
        Opaque_14088cff0_ctx* ctx = (Opaque_14088cff0_ctx*)tlsSlot->context;
        CombatBehaviorThread_SetStatus((char*)ctx, (char*)1);
        CombatBehaviorThread_Ascend((char*)ctx);
    } else {
        __m128i refXmm = _mm_loadu_si128((const __m128i*)(tlsSlot->context)->unk128);  // src: GUESS (low)
        union {
            __m128i v;
            struct {
                char** base;
                unsigned int off;
                unsigned int hi;
            } s;
        } refUnion;  // src: GUESS (low)
        refUnion.v = refXmm;
        Struct_14088ce20* target;  // src: GUESS (low)
        if (refUnion.s.base != nullptr) {
            target = (Struct_14088ce20*)(*refUnion.s.base + refUnion.s.off);
        } else {
            target = nullptr;
        }

        BGSEquipSlot* equipCtx = (BGSEquipSlot*)((Struct_14088cff0_unk08*)target->item)->equipSlot;  // src: GUESS (low)
        TESBoundObject* equipped = actor->currentProcess->GetEquippedItem(equipCtx);  // src: GUESS (medium)
        TESObjectWEAP* item = (TESObjectWEAP*)((Struct_14088cff0_unk08*)target->item)->item;
        if (item == pUnarmed) {
            item = nullptr;
        }

        if (equipped != item) {
            if (item != nullptr) {
                Struct_14088cff0_cache* cache = (Struct_14088cff0_cache*)((Struct_14088cff0_unk20*)(((Struct_14088cff0_unk158*)tlsSlot->context->unk158)->combatController))->inventory;  // src: GUESS (low)
                if (!CombatInventoryItemDataMap_GetCount_247e0((char*)cache, item)) {
                    ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, (long long)actor, (long long)item, 0, 1, (long long)equipCtx, 1, 0, 1, 0);
                } else {
                    unsigned int hash;  // src: GUESS (low)
                    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)item);
                    Node* table = (Node*)cache->table;  // src: GUESS (low)
                    bool found = false;  // src: GUESS (medium)
                    Node* node = nullptr;  // src: GUESS (low)
                    if (table != nullptr) {
                        unsigned int mask = cache->mapCapacity - 1;  // src: GUESS (low)
                        node = table + (hash & mask);
                        if (node->next != nullptr) {
                            Node* sentinel = (Node*)cache->sentinel;  // src: GUESS (low)
                            do {
                                if (node->key == item) {
                                    foundValue = node->val;
                                    found = true;
                                    break;
                                }
                                node = node->next;
                            } while (node != sentinel);
                        }
                    }
                    unsigned int count = found ? foundValue : 0xFFFFFFFFu;  // src: GUESS (low)
                    if (count <= 1) {
                        CombatBehaviorAccessors_Fail((char*)node, (char*)table);
                    } else {
                        ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, (long long)actor, (long long)item, 0, 1, (long long)equipCtx, 1, 0, 1, 0);
                    }
                }
            } else {
                ActorEquipManager_UnequipSlot(ActorEquipManager_pInstance, actor, equipCtx, true);
            }
        }

        if (tlsSlot->context->unk148 != 1) {
            CombatBehaviorEquipContext_EquipItem((char*)target);
            actor->DrawWeaponMagicHands(true);
        }
    }
}

// sub_14087be90  name: CombatBehaviorEquipObject::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object via memory manager, zeroes fields, runs base ctor, installs vtable, retur)
// sub_14087be90: lazily allocate 0x28-byte CombatBehaviorEquipObject, zero it, run ctor, set vtable; returns obj or null.
// static
CombatBehaviorTreeNodeObject* CombatBehaviorEquipObject::Create() {
    SKD_FN(14087be90);
    try {
        // one-time init of the memory manager guard (state 2 = ready)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatBehaviorTreeNodeObject* obj = (CombatBehaviorTreeNodeObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        if (!obj)
            return nullptr;
        // zero the object's pointer fields before construction
        (*(void**)obj) = 0;
        obj->name.data = 0;
        obj->parent = 0;
        obj->children = 0;
        *(void**)&obj->childCount = 0;
        // base ctor (CombatBehaviorTreeNode::Ctor)
        CombatBehaviorTreeNode_ctor(obj);  // src: GUESS (low)
        // install the vtable
        *(char**)obj = CombatBehaviorTreeNodeObject_CombatBehaviorEquipObject_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
