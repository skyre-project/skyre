// name: Say_Execute  // src: EXE (script command table entry 14207fa80 "Say": its execute function)
// sub_1403560e0: Script command handler for equipping/adding items to an Actor or TESObjectREFR
#include "types/TESTopic.h"
#include "types/AIProcess.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/DialogueItem.h"
#include "types/NiRefObject.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403560e0_subObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403560e0_subObj {
    unsigned char _pad_0[0x3C];
    unsigned short infoFlags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403560e0_subObj) == 0x3E, "Struct_1403560e0_subObj layout");
}

namespace {
// Struct_1403560e0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403560e0_slotPtr {
    int handleFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* handleRefObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403560e0_slotPtr) == 0x10, "Struct_1403560e0_slotPtr layout");
}

// Opaque_1403560e0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403560e0_obj;

namespace {
// Struct_1403560e0_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403560e0_ptr {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1403560e0_ptr) == 0x10, "Struct_1403560e0_ptr layout");
}

extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" unsigned int DAT_14219e55c;
extern "C" unsigned int DAT_1421a426c;
extern "C" unsigned int DAT_1421a4270;
extern "C" volatile unsigned long DAT_1421a4278;
extern "C" unsigned int DAT_1421a4280[];
extern "C" char* DAT_143230778;

extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void TESObjectREFR_VoiceSoundFunction(TESObjectREFR* self, int* out, long long p3, long long p4, long long p5);  // 1402dfef0
extern "C" unsigned* TESObjectREFR_CreateReference(unsigned* out, unsigned char type, unsigned char flag);  // 1402e3780
extern "C" void TESObjectREFR_SetLocationOnReference(TESObjectREFR* self, const float* pos);  // 1402f0ef0
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" long long BSTHashMap_Find_f2930(long long key);  // 1403f2930
extern "C" void DialogueItem_dtor(char* self);  // 1405ec640
extern "C" void DialogueItem_FirstResponse(char* self);  // 1405ec750
extern "C" void DialogueItem_RunResult(char* self, unsigned a, bool b);  // 1405ec7b0
extern "C" bool Actor_GetEssential(Actor* self, bool alt);  // 140674000
extern "C" unsigned int Actor_GetCurrentProcessType(Actor* self);  // 140675520
extern "C" void Actor_VoiceSoundFunctionEx(Actor* self, void* out, char* item, Actor* actor, void* slot, bool b1, bool b2, bool b3);  // 14068ddc0
extern "C" void Actor_SayToCallBack(unsigned int a, char set);  // 1406a1d70
extern "C" long long AIProcess_ProcessGreet_e9d90(long long self, long long* param_2, long long param_3, long long param_4, char param_5, char param_6, char param_7, char activateNow);  // 1406e9d90
extern "C" void sub_1406f1bd0(char* a, char* b);
extern "C" void AIProcess_ClearDialogTarget(char* a);  // 1406f21f0
extern "C" uint64_t* AIProcess_ClearGreetingInfoData(char* self);  // 1406f3e70
extern "C" void AIProcess_ClearLipAnim(char* self, Actor* other);  // 1406f6130
extern "C" void AIProcess_SetActionHeadtrackTarget(char* a, char* b);  // 1406fe6b0
extern "C" void AIProcess_ClearScriptHeadTrackTarget(char* self, unsigned char flag);  // 1406fe7c0
extern "C" unsigned* AIProcess_GetCurrentHeadTrackTarget(char* self, void* out, int idx);  // 1406ff0a0
extern "C" bool PlayerCharacter_IsSleepingorResting(char* a);  // 140741350
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void operator_delete_sized(void* ptr, size_t size);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfdelta, void* srctype, void* targettype, int isreference);  // 1415a97da

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};

struct LockGuard {
    volatile unsigned long* lock;
    __forceinline LockGuard(volatile unsigned long* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        BSReadWriteLock_UnlockForWrite((char*)lock);
    }
};

struct OutParam {
    uint32_t f0;
    uint8_t f4;
    uint32_t f8;
};
}

extern "C" bool sub_1403560e0(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptOwner /* src: GUESS (low) */, ScriptLocals* script /* src: GUESS (low) */, double* ctx /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    *ctx = 0;
    TESTopic* item = nullptr;  // src: GUESS (medium) parsed item form
    int flag1 = 0;  // src: GUESS (low) parsed flag
    TESBoundObject* baseObj = 0;  // src: GUESS (medium) base object from script [retyped baseObj -> TESBoundObject: GUESS (confidence: low), read off the code]
    int equipFlag = 0;  // src: GUESS (medium) equip requested
    int flag2 = 0;  // src: GUESS (low) parsed flag

    // retail: ExtractArgs(a1, a2, a8, a3, a4, a5, a6, outs...) (stack slots 0..2 = a4, a5, a6; vcall3 stackarg_audit)
    if (!Script_ParseParameters((char*)self, (char*)scriptData, offset, target, (long long)secondRef, scriptOwner, (long long)script, &item, &flag1, (long long*)&baseObj, &equipFlag, &flag2)) {
        return false;
    }

    bool r15b = (flag1 != 0);  // src: GUESS (low) parsed flag as bool
    TESForm* slot = equipFlag ? BGSDefaultObjectManager_GetDefaultObject(0x94) : nullptr;  // src: GUESS (low) equip slot
    bool bl = (flag2 != 0);  // src: GUESS (low) parsed flag as bool

    Actor* actor = (Actor*)RTDynamicCast_a97da(target, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium) cast of target to Actor
    if (!item) {
        return true;
    }

    if (actor) {
        AIProcess* proc = actor->currentProcess;
        if (!proc || actor->IsDead(true)) {
            AIProcess* p = actor->currentProcess;
            if (p) {
                sub_1406f1bd0((char*)p, nullptr);
            }
            return true;
        }

        actor->voiceTimer = -1.0f;
        AIProcess_ClearLipAnim((char*)actor->currentProcess, actor);
        AIProcess_ClearDialogTarget((char*)actor->currentProcess);

        if (Actor_GetCurrentProcessType(actor) == 0) {
            unsigned int tmpHandle[2];
            unsigned* h = AIProcess_GetCurrentHeadTrackTarget((char*)actor->currentProcess, tmpHandle, 2);
            RefGuard g;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &g.p);
            AIProcess_ClearScriptHeadTrackTarget((char*)actor->currentProcess, 0);
            Opaque_1403560e0_obj* obj = (Opaque_1403560e0_obj*)g.p;
            AIProcess_SetActionHeadtrackTarget((char*)actor->currentProcess, (char*)obj);
            AIProcess_ClearGreetingInfoData((char*)actor->currentProcess);
        } else if (equipFlag != 0) {
            OutParam out;
            out.f0 = 0xFFFFFFFF;
            out.f4 = 0;
            out.f8 = 0;
            Actor_VoiceSoundFunctionEx(actor, &out, (char*)item, actor, slot, bl, false, true);
            Actor_SayToCallBack(actor->formID, 1);
            actor->UpdateSoundCallBack();
            return true;
        }

        if (PlayerCharacter_IsSleepingorResting(g_pPlayer) ||
            (unsigned int)actor->Actor::GetProcessLevel() != 0 ||
            (Actor_GetEssential(actor, true) && ((actor->actorState1.lifeState & 0x1E00000) == 0xE00000))) {
            DialogueItem* entry = item->CreateDialogueItem(actor, nullptr, nullptr, nullptr, nullptr);  // src: GUESS (medium) item entry
            if (entry) {
                DialogueItem_FirstResponse((char*)entry);
                DialogueItem_RunResult((char*)entry, 0, false);
                DialogueItem_RunResult((char*)entry, 1, false);
                DialogueItem_dtor((char*)entry);
                operator_delete_sized(entry, 0x48);
            }
        } else {
            AIProcess_ProcessGreet_e9d90((long long)*(char**)&actor->currentProcess, (long long*)actor, (long long)item, 0, r15b, 0, 1, 1);
        }
    } else if (target && baseObj) {
        unsigned int h;
        TESObjectREFR_CreateReference(&h, 0x3E, 0);
        RefGuard g;
        BSPointerHandleManagerInterface_GetSmartPointer(&h, &g.p);
        TESObjectREFR* ref = (TESObjectREFR*)(g.p);  // src: GUESS (medium) newly created reference
        ((TESForm*)ref)->SetTemporary();
        ref->SetObjectReference(baseObj);
        TESObjectREFR_SetLocationOnReference(ref, (const float*)&target->data.location);
        target->SetSayToTopic(item);
        DialogueItem* entry = item->CreateDialogueItem((Actor*)ref, nullptr, nullptr, nullptr, nullptr);  // src: GUESS (medium) item entry
        if (entry) {
            target->SetSayToTopicInfo(entry);
            if (!slot) {
                Struct_1403560e0_subObj* subObj = (Struct_1403560e0_subObj*)(*(long long*)&entry->info);
                if (subObj && ((subObj->infoFlags >> 13) & 1)) {
                    slot = (TESForm*)BSTHashMap_Find_f2930((long long)subObj);
                }
            }
        }
        OutParam out;
        out.f0 = 0xFFFFFFFF;
        out.f4 = 0;
        out.f8 = 0;
        TESObjectREFR_VoiceSoundFunction(ref, (int*)&out, (long long)item, (long long)ref, (long long)slot);

        unsigned int handleVal;  // src: GUESS (medium) handle of the reference
        if ((ref->_refCount & 0x3FF) != 0) {
            CreateRefHandle(&handleVal, ref);
        } else {
            handleVal = BSUntypedPointerHandle_16_10_hNull;
        }

        if (handleVal) {
            LockGuard lg(&BSPointerHandleManager_5_HandleManagerLock);
            unsigned int idx = handleVal & 0xFFFFF;  // src: GUESS (medium) handle slot index
            unsigned int seq = handleVal & 0x3F00000;  // src: GUESS (medium) handle sequence bits
            Struct_1403560e0_slotPtr* slotPtr = (Struct_1403560e0_slotPtr*)&BSPointerHandleManager_5_HandleEntries[idx * 4];
            unsigned int val = slotPtr->handleFlags;
            if ((val & 0x4000000) && ((val & 0x3F00000) == seq)) {
                slotPtr->handleFlags = val & ~0x4000000u;
                Struct_1403560e0_ptr* ptr = (Struct_1403560e0_ptr*)slotPtr->handleRefObject;
                ptr->refCount &= 0x3FFu;
                NiRefObject* ptr2 = (NiRefObject*)slotPtr->handleRefObject;
                if (ptr2) {
                    slotPtr->handleRefObject = nullptr;
                    if (((_InterlockedExchangeAdd((volatile long*)&ptr2->_refCount, -1) - 1) & 0x3FF) == 0) {
                        ptr2->DeleteThis();
                    }
                }
                unsigned int maskedIdx;  // src: GUESS (low) masked handle index
                if (g_BSPointerHandleManager_GetHandle_int_2 == 0xFFFFFFFF) {
                    g_BSPointerHandleManager_GetHandle_int = idx;
                    maskedIdx = idx & 0xFFFFF;
                } else {
                    unsigned int* prevPtr = &BSPointerHandleManager_5_HandleEntries[g_BSPointerHandleManager_GetHandle_int_2 * 4];
                    maskedIdx = idx & 0xFFFFF;
                    *prevPtr = (*prevPtr & 0xFFF00000u) | maskedIdx;
                }
                *(unsigned int*)&slotPtr->handleFlags = (slotPtr->handleFlags & 0xFFF00000u) | maskedIdx;
                g_BSPointerHandleManager_GetHandle_int_2 = idx;
            }
        }
    } else if (target->Get3D2()) {
        target->SetSayToTopic(item);
        DialogueItem* entry = item->CreateDialogueItem((Actor*)target, nullptr, nullptr, nullptr, nullptr);  // src: GUESS (medium) item entry
        long long res = 0;  // src: GUESS (low) sub-object result
        if (entry) {
            target->SetSayToTopicInfo(entry);
            Struct_1403560e0_subObj* subObj = (Struct_1403560e0_subObj*)(*(long long*)&entry->info);
            if (subObj && ((subObj->infoFlags >> 13) & 1)) {
                res = BSTHashMap_Find_f2930((long long)subObj);
            }
        }
        OutParam out;
        out.f0 = 0xFFFFFFFF;
        out.f4 = 0;
        out.f8 = 0;
        TESObjectREFR_VoiceSoundFunction(target, (int*)&out, (long long)item, 0, res);
    }

    return true;
}
