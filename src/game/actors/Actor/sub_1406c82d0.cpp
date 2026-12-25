// name: Actor::AttachArrow  // src: COMMONLIB (vtable slot 0xcd: virtual void AttachArrow(const BSTSmartPointer<BipedAnim>& a_biped))
// sub_1406c82d0: resolve node via vtable +0x150 and flag result (+0xF4 |= 1) under a1 guard
#include "types/TESAmmo.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/NiAVObject.h"
#include "types/AIProcess.h"
#include "types/NiObject.h"
#include "types/NiNode.h"
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct AIProcess;
struct InventoryEntryData;
struct NiNode;

namespace {
// Struct_1406c82d0_attachNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406c82d0_attachNode {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
};
static_assert(sizeof(Struct_1406c82d0_attachNode) == 0xF8, "Struct_1406c82d0_attachNode layout");
}

struct BSStringPool__Entry;
namespace {
// Struct_1406c82d0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406c82d0_owner {
    unsigned char _pad_0[0x118];
    unsigned char unk118;  // 118
    unsigned char _pad_119[0x7];
};
static_assert(sizeof(Struct_1406c82d0_owner) == 0x120, "Struct_1406c82d0_owner layout");
}

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void TaskQueueInterface_QueueNodeAttach(void* a, NiAVObject* p1, NiNode* p2, unsigned char b, unsigned char c);  // 140667a80
extern "C" unsigned int sub_14068ab20(Actor* self, TESAmmo* extra);
extern "C" NiNode* AIProcess_GetWeaponBone_21400(AIProcess* self, void* p);  // 140721400
extern "C" NiNode* AIProcess_GetQuiverBone(AIProcess* self, void* pp);  // 140721640
extern "C" unsigned int GetGlobal_4a4d0();  // 14074a4d0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" InventoryEntryData* AIProcess_GetBothHands(AIProcess* self);  // 1407206a0
extern "C" NiAVObject* sub_140721520(AIProcess* self, void* p);

extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" void* DAT_143242650;
extern "C" void* DAT_1431df300;
extern "C" int DAT_14207a958;
extern "C" volatile int DAT_14369ac98;

extern "C" char sub_1406c82d0(Actor* a1, void** a2) {
    Actor* self = a1;
    long long result = (long long)AIProcess_GetBothHands(self->currentProcess);
    if (result) {
        TESAmmo* owner = (TESAmmo*)*(long long*)result;  // src: GUESS (low)
        NiAVObject* handler = sub_140721520(self->currentProcess, a2);  // src: GUESS (low)
        AIProcess* userData = self->currentProcess;  // src: GUESS (high) (NiNode::userData at +0xF8)
        result = ((char)owner->data_110.flags & 4) != 0
                     ? (long long)AIProcess_GetWeaponBone_21400(userData, a2)
                     : (long long)AIProcess_GetQuiverBone(userData, a2);
        NiNode* node = (NiNode*)result;  // src: GUESS (medium)
        if (handler) {
            if (node) {
                result = (unsigned char)~(owner->data_110.flags >> 1);
                if ((owner->data_110.flags & 2) == 0) {
                    result = (int)BSFixedString_length(&owner->model);
                    if ((int)result) {
                        FixedStrings* fixedStrings = FixedStrings_GetSingleton();  // src: GUESS (medium)
                        NiAVObject* attachNode = handler->GetObjectByName((char*)&fixedStrings->arrow0);  // src: GUESS (medium)
                        result = (long long)attachNode;
                        if (attachNode) {
                            NiAVObject* clone = (NiAVObject*)attachNode->Clone();  // src: GUESS (high) (NiObject::Clone)
                            TaskQueueInterface_QueueNodeAttach(TaskQueueInterface_pInstance, clone, node, 1, 0);
                            if ((char*)self == (char*)TESObjectREFR_pPlayerRefr) {
                                result = (unsigned char)GetGlobal_4a4d0();
                                if (!(unsigned char)result) {
                                    int arrowIndex = sub_14068ab20(self, owner);  // src: GUESS (medium)
                                    result = arrowIndex;
                                    if (arrowIndex != 1) {
                                        if (arrowIndex > iMaxArrowsInQuiver)
                                            return result;
                                        // splitlocal_fix: retail stack record rsp+0x38..0x44 {v17 +0x0, v18 +0x8} as ONE object (were separate locals)
                                        alignas(16) unsigned char slf_v17[0x8 + 0x10];
                                        using slf_v17_t0 = const char*;
                                        slf_v17_t0& v17 = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x8 + 0x0);
                                        static_assert(sizeof(slf_v17_t0) <= 0x8, "splitlocal_fix: v17 overruns its retail slot");
                                        using slf_v17_t1 = int;
                                        slf_v17_t1& v18 = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x8 + 0x8);
                                        static_assert(sizeof(slf_v17_t1) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
                                        v17 = nullptr;
                                        v18 = 0;
                                        FormatString_27190(&v17, "Arrow%d", arrowIndex - 1);
                                        const char* formatted = v17;  // src: GUESS (medium) (formatted "Arrow%d" buffer, freed below)
                                        const char* name = v17 ? v17 : (const char*)str_Empty_19;  // src: GUESS (medium)
                                        char** fixedName = (char**)BSFixedString_ctor_b0f90(&a1, name);  // src: GUESS (low)
                                        attachNode = handler->GetObjectByName(fixedName);
                                        BSFixedString_Release(&a1);
                                        if (formatted) {
                                            if (MemoryManager_Instance_uiinitFence != 2)
                                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                            MemoryManager_Instance_cbuffer.Deallocate((void*)formatted, false);
                                        }
                                    }
                                    if (attachNode)
                                        attachNode->flags |= 1u;  // flag the attached node (NiAVObject flags)
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return result;
}
