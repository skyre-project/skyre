// BGSProcedureAcquireExecState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureAcquireExecState.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSProcedureAcquireExecState.cpp.
#include "types/NiRefObject.h"
#include "types/TESNPC.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BGSProcedureAcquireExecState.h"
#include "types/Actor.h"
#include "types/BGSPackageDataObjectList.h"
#include "global_names.h"  // global names

namespace {
// Struct_14045e340_factions_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14045e340_factions_data_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14045e340_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045e340_v17 {
    unsigned char _pad_0[0x70];
    unsigned char factions[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14045e340_v17) == 0x78, "Struct_14045e340_v17 layout");
}

namespace {
// Struct_14045e340_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14045e340_v18 {
    unsigned char _pad_0[0x10];
    unsigned char factionChanges[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14045e340_v18) == 0x18, "Struct_14045e340_v18 layout");
}

namespace {
// Struct_14045e340_v16: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14045e340_v16 {
    unsigned char _pad_0[0x70];
    char* unk70;  // 70
    unsigned char _pad_78[0x8];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14045e340_v16) == 0x88, "Struct_14045e340_v16 layout");
}

// Opaque_14045e1f0_manager: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14045e1f0_manager;

extern "C" char DAT_1418c9438[];
extern "C" char DAT_1418c6910[];
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSTScatterTable_Lookup_5d070(char* self, unsigned long long* keyPtr);  // 14045d070
extern "C" void BGSPackageDataPointerTemplate_dtor_54360(void* self);  // 140454360
extern "C" char vtbl_1417f8c68[];
extern "C" char vtbl_1417e1408[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void PackageTarget_SetTargType(void* self, unsigned typeTag);  // 1404a5bd0
extern "C" void PackageTarget_SetTargReferenceHandle(void* a, void* b);  // 1404a5c90
extern "C" char* ExtraDataList_GetFactionChangesExtra(char* a);  // 140171100
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned n, unsigned a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void FactionUtil_IntegrateFactionArrays(void* dst, void* src, void* extra);  // 1401dc190
extern "C" void FactionUtil_CopyFactionArray(void* dst, void* src);  // 1401dc3e0
extern "C" unsigned TESReactionForm_GetFactionCombatRelation(char* self, void* key);  // 1401f0370
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
namespace {
struct SmallArr {  // BSTSmallArray<void*, 128>: caps at +0, inline storage / data ptr at +8, size after
    unsigned cap;
    unsigned pad;
    void* buf[128];
    unsigned size;
    unsigned rest[13];
};
struct Functor {
    void* vtbl;
    void* arr;
};
static inline void** arrBegin(SmallArr& s) {
    if (!s.size) return nullptr;
    return (int)s.cap >= 0 ? (void**)s.buf[0] : s.buf;
}
static inline void** arrEnd(SmallArr& s) {
    if (!s.size) return nullptr;
    void** b = (int)s.cap >= 0 ? (void**)s.buf[0] : s.buf;
    return b + s.size;
}
}

// sub_14045e1f0  name: BGSProcedureAcquireExecState::~BGSProcedureAcquireExecState  // src: GUESS (confidence: medium) (vptr set twice derived then base, releases exec state, runs member cleanup at +0x28, a destructor-ch)
// sub_14045e1f0: BGSProcedureAcquireExecState cleanup; resets vptrs, releases exec state at +0x20, runs member cleanup at +0x28.
void** BGSProcedureAcquireExecState::Destruct() {
    SKD_FN(14045e1f0);
    // reset vptr to the base-class vtable before releasing members
    *(char**)this = BGSProcedureAcquireExecState_vftable;
    this->acquireObject = 0;
    char* execState = (char*)this->activateExecState;  // src: GUESS (medium)
    if (execState) {
        unsigned long long execKey = (*(unsigned long long (**)(void*))(*(char**)execState + 0x28))(execState);  // src: GUESS (medium)
        Opaque_14045e1f0_manager* manager = (Opaque_14045e1f0_manager*)BGSProcedureTreeExecStateFactory_QInstance();  // src: GUESS (low)
        char* handler = (char*)BSTScatterTable_Lookup_5d070((char*)manager, (unsigned long long*)execKey);  // src: GUESS (medium)
        if (handler)
            (*(void (**)(void*, void*))(*(char**)handler + 0x10))(handler, execState);
    }
    this->activateExecState = 0;
    BGSPackageDataPointerTemplate_dtor_54360(&this->targetWrapper);
    *(char**)this = IProcedureTreeExecState_vftable;
    return (void**)IProcedureTreeExecState_vftable;
}

// sub_14045e340  name: BGSProcedureAcquireExecState::SetTargetIfValid  // src: FO4_PDB (order: between 14045e2b0 and 14045e700; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1027, here 948)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14045e340 -- BGSProcedureAcquireExecState: decide whether the acquire target is still valid
// (checks owner/crime factions) and record the result on success.
unsigned char BGSProcedureAcquireExecState::SetTargetIfValid(BGSPackageDataObjectList* targetList /* src: GUESS (medium) */, void** actorSlot /* src: GUESS (medium) */, unsigned char a4, unsigned char a5, unsigned char a6) {
    SKD_FN(14045e340);
    unsigned emptyFlag = 0;
    unsigned char valid = 0;  // src: GUESS (medium) -- result returned to caller
    unsigned formId = 0;  // src: GUESS (medium) -- value stored to this->unk0C
    ((void (*)(char*, unsigned*))(*(BGSPackageDataObjectList_vtbl**)(targetList))->vf4)((char*)targetList, &formId);
    TESObjectREFR* target = nullptr;  // src: GUESS (low) -- ref looked up from formId, refcounted below
    BSPointerHandleManagerInterface_GetSmartPointer(&formId, (char**)&target);
    unsigned mode = 0;  // src: GUESS (low) -- mode returned by targetList vfunc 0x30
    bool finish = false;  // true -> go to LABEL_63 (record), false -> cleanup only

    if (target) {
        mode = ((unsigned (*)(char*))(*(BGSPackageDataObjectList_vtbl**)(targetList))->vf6)((char*)targetList);
        bool proceed;
        if (mode <= 2) {
            valid = 1;
            finish = true;
            proceed = false;
        } else if (mode == 3) {
            proceed = a4 != 0;
        } else if (mode == 4) {
            proceed = a6 || a5;
        } else if (mode == 5) {
            a4 = a6;
            proceed = a4 != 0;
        } else {
            proceed = false;
        }
        if (proceed) {
            valid = 1;
            Actor* actor = (Actor*)*actorSlot;
            if (actor->formType != 0x3e) actor = nullptr;
            if (!actor) {
                finish = true;
            } else {
                Actor* targetActor = (Actor*)((target->formType == 0x3e) ? (char*)target : nullptr);
                if (targetActor && !targetActor->IsDead(0)) {
                    valid = actor->IsHostileToActorWithThreshold(targetActor, 0xff);  // src: GUESS (low)
                    finish = valid != 0;
                } else {
                    TESForm* owner = target->GetOwner();  // src: GUESS (confidence: medium) (read off the code: owner -> TESForm)
                    if (!owner) {
                        finish = true;
                    } else {
                        Struct_14045e340_v17* actorBase = (Struct_14045e340_v17*)actor->data.objectReference;
                        Struct_14045e340_v18* factionChanges = (Struct_14045e340_v18*)ExtraDataList_GetFactionChangesExtra((char*)&actor->extraList);
                        SmallArr arr;
                        arr.cap = 0x80000000u;
                        BSTArrayBase_ctor(&arr.size);
                        Functor fn;
                        fn.vtbl = vtbl_1417f8c68;
                        fn.arr = &arr.cap;
                        BSTArrayBase_InitialReserve(&arr.size, &fn, 0x80, 8);
                        fn.vtbl = vtbl_1417e1408;
                        if (factionChanges)
                            FactionUtil_IntegrateFactionArrays(&arr.cap, &actorBase->factions, &factionChanges->factionChanges);
                        else
                            FactionUtil_CopyFactionArray(&arr.cap, &actorBase->factions);
                        unsigned char t = owner->formType;
                        if (t == 0x2b) {
                            void** it = arrBegin(arr);
                            for (;;) {
                                emptyFlag |= 1;
                                void** e = arrEnd(arr);
                                if (e == it || !valid) break;
                                emptyFlag &= ~1u;
                                char* base = ((TESNPC*)owner)->factions.size ? ((char*)((TESNPC*)owner)->factions.data) : nullptr;
                                for (;;) {
                                    unsigned c = ((TESNPC*)owner)->factions.size;
                                    char* end = c ? (char*)&((Struct_14045e340_factions_data_el*)(((TESNPC*)owner)->factions.data))[c] : nullptr;
                                    if (base == end) break;
                                    valid = (TESReactionForm_GetFactionCombatRelation((char*)*it + 0x30, *(void**)base) - 2) > 1;  // src: GUESS (low)
                                    base += 0x10;
                                }
                                ++it;
                            }
                        } else if (t == 0xb) {
                            void** it = arrBegin(arr);
                            for (;;) {
                                void** e = arrEnd(arr);
                                if (e == it) break;
                                valid = (TESReactionForm_GetFactionCombatRelation((char*)*it + 0x30, owner) - 2) > 1;  // src: GUESS (low)
                                ++it;
                            }
                        }
                        if ((int)arr.cap < 0 || arr.buf[0]) {
                            BSTSmallArrayHeapAllocatorCore_Deallocate(&arr.cap);
                            arr.size = 0;
                        }
                        BSTArrayBase_dtor_e0ca0(&arr.size);
                        finish = valid != 0;
                    }
                }
            }
        }
        if (finish) {
            // LABEL_63: record the result on the this object
            this->acquireRefHandle = formId;
            this->acquireObject = (TESBoundObject*)((void* (*)(char*, char**))(*(BGSPackageDataObjectList_vtbl**)(targetList))->vf5)((char*)targetList, (char**)actorSlot);
            this->acquireType = mode;
            char* targetWrapper = (char*)this->targetWrapperPointer;
            PackageTarget_SetTargType(targetWrapper, 0);
            unsigned tmp = formId;
            PackageTarget_SetTargReferenceHandle(targetWrapper, &tmp);
        }
    }
    if (target) {
        if ((_InterlockedExchangeAdd((volatile long*)&target->_refCount, -1) - 1 & 0x3ff) == 0) {
            char* o = (char*)&static_cast<BSHandleRefObject&>(*target);
            ((NiRefObject*)o)->DeleteThis();
        }
    }
    return valid;  // src: GUESS (low)
}
