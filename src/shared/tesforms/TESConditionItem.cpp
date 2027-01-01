// TESConditionItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESConditionItem.h
#include "types/IAITarget.h"
#include "types/IPackageData.h"
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "types/TESQuest.h"
#include "types/Struct_1404a7a30.h"
#include "types/Struct_1404a7690.h"
#include "types/TESConditionItem.h"
#include <intrin.h>
#include "types/BGSPackageDataList.h"
#include "global_names.h"  // global names
#include "types/Struct_scriptFunctions_el.h"

namespace {
// Struct_AddRef_a0_6: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddRef_a0_6 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1404a7690_ParamValue_obj: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404a7690_ParamValue_obj {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    int unk10;  // 10
};
static_assert(sizeof(Struct_1404a7690_ParamValue_obj) == 0x14, "Struct_1404a7690_ParamValue_obj layout");
}

namespace {
// Struct_1404a7b10_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a7b10_ctx {
    unsigned char _pad_0[0x8];
    char* targetRef;                        // 08  src: GUESS (medium)
    char* quest;                        // 10  src: GUESS (medium)
    char* storyEvent;                        // 18  src: GUESS (medium)
    char* packageOwner;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    char* packageDataList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a7b10_ctx) == 0x38, "Struct_1404a7b10_ctx layout");
}

namespace {
// Struct_1404a7b10_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404a7b10_v8 {
    unsigned char _pad_0[0x104];
    unsigned int combatTarget;  // 104  src: GUESS (low)
};
static_assert(sizeof(Struct_1404a7b10_v8) == 0x108, "Struct_1404a7b10_v8 layout");
}

namespace {
// Struct_1404a7b10_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a7b10_ref {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
};
static_assert(sizeof(Struct_1404a7b10_ref) == 0x1B, "Struct_1404a7b10_ref layout");
}

namespace {
// Struct_1404a7b10_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a7b10_entry {
    unsigned char _pad_0[0x20];
    unsigned char isTargetRequired;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x1F];
    unsigned long long conditionFunction;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404a7b10_entry) == 0x48, "Struct_1404a7b10_entry layout");
}

namespace {
// Struct_1404a7b10_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a7b10_q {
    unsigned char _pad_0[0x4];
    unsigned int eventID;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1404a7b10_q) == 0x8, "Struct_1404a7b10_q layout");
}
extern "C" void TESParameters_Copy(void* src, void* dst);  // 1404a88f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" char* TESObjectREFR_GetLinkedRef(char* a, long long b);  // 140302050
extern "C" long long BGSPackageDataList_GetByUID(long long a, unsigned char b);  // 14044bcd0
extern "C" char TESParameters_GetParamIsTESForm(unsigned short* a1, unsigned a2);  // 1404a8d60
extern "C" bool TESParameters_GetParamIsReference(unsigned short* a1, unsigned a2);  // 1404a8dc0
extern "C" char TESCondition_CheckValue(int op, float a, float b);  // 1404a6eb0
extern "C" void* BGSStoryEventManager_ctor_32f90(char* self);  // 140532f90
extern "C" unsigned BGSStoryEventManager_FindEntryIndex(char* p, unsigned idx, unsigned key);  // 140533280
extern "C" char* BGSStoryEvent_QRef(char* a, unsigned* out, unsigned idx);  // 1405329f0
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void AtExit_BGSStoryEventManager();  // 14174a530
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_1431dfd00[];
extern "C" int DAT_1431dfd68;
extern "C" char DAT_14207ea90[];
extern "C" long long DAT_1431e91a8;
extern "C" long long DAT_1431e9198;
extern "C" long long DAT_1431e91a0;
namespace {
inline void AddRef(char* p) { _InterlockedIncrement((volatile long*)&((Struct_AddRef_a0_6*)p)->unk28[0]); }
inline void Release(char* p) {
    char* rc = (char*)&((Struct_AddRef_a0_6*)p)->unk20[0];
    int old = _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1);
    if (((old - 1) & 0x3ff) == 0) ((NiRefObject*)rc)->DeleteThis();
}
// numeric value of a param object: int (+0x10), float (+0x10, converted to u64), or bool (bit 1 of +8)
inline unsigned long long ParamValue(char* objArg, unsigned long long cur) {
    Struct_1404a7690_ParamValue_obj* obj = (Struct_1404a7690_ParamValue_obj*)objArg;
    long long* t = ((long long* (*)(char*))(*(const IPackageData_vtbl**)obj)->GetTypeName)((char*)obj);  // class: GUESS (confidence: medium) (read, not recorded)
    long long k = *t;
    if (k == kPackageDataIntTypeName) return (unsigned long long)(long long)obj->unk10;
    if (k == kPackageDataFloatTypeName) return *(float*)&obj->unk10;
    if (k == kPackageDataBoolTypeName) return (obj->unk08 >> 1) & 1;
    return cur;
}
}

// sub_1404a7690  name: TESConditionItem::Copy  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404a7690: copy-construct a record (qword +8, dwords +0x10/+0x14, sub-object +0x18 via sub_1404a88f0, bytes +0x30/+0x31)
unsigned char TESConditionItem::Copy(Struct_1404a7690* src /* src: GUESS (high) */) {
    SKD_FN(1404a7690);
    *(unsigned long long*)&this->data = src->unk08;
    this->data.runOnRef = src->unk10;
    this->data.dataID = src->unk14;
    TESParameters_Copy(&src->unk18, &this->data.functionData);
    this->data.flags = src->unk30;
    unsigned char flag = src->unk31;  // src: GUESS (low)
    this->data.object = flag;
    return flag;  // src: GUESS (low)
}

// sub_1404a7a30  name: TESConditionItem::GetComparisonValue  // src: FO4_PDB (order: between 1404a76e0 and 1404a8510; same size, bytes alike, no other candidate close; FO4 size 36, here 36)
// sub_1404a7a30: float value: when flag bit 2 of +0x30 is set it is read through the pointer at +8 (0.0 if null), else it is stored inline at +8.
float TESConditionItem::GetComparisonValue() {
    SKD_FN(1404a7a30);
    if (((signed char)this->data.flags & 4) == 0) return *(float*)&this->data;
    Struct_1404a7a30* target = (Struct_1404a7a30*)*(char**)&this->data;  // src: GUESS (medium) pointer stored at +8 when flag bit 2 is set
    if (target) return target->unk34;
    return 0.0f;
}

// sub_1404a7b10  name: TESConditionItem::IsTrue  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404a7b10: evaluate one condition node (a1) against the condition context (a2). The node's subject/target kinds (byte +0x31)
// pick which refs and params to resolve (handles -> ref-counted pointers, global-variable/quest-alias lookups through the story-event
// table, form/global params through the type check), then the node's condition function (table at 0x14207ea90, +0x40) is called
// and its double result compared against the node's value with the operator in the flag bits (sub_1404a6eb0).
unsigned char TESConditionItem::IsTrue(char* ctx /* src: GUESS (medium) */) {
    SKD_FN(1404a7b10);
    double condResult = 0.0;  // src: GUESS (medium)
    TESObjectREFR* resolved = 0;  // src: GUESS (medium)
    TESObjectREFR* subject = (TESObjectREFR*)*(char**)ctx;  // subject  // src: GUESS (medium) [retyped subject -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    char* target = ((Struct_1404a7b10_ctx*)ctx)->targetRef;  // target  // src: GUESS (medium)
    *(char*)&((TESObjectREFR*)ctx)->_refCount = 0;
    switch (this->data.object) {
    case 1: {
        TESObjectREFR* t = subject;
        subject = (TESObjectREFR*)target;
        target = (char*)t;
        break;
    }
    case 2:
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&this->data.runOnRef, (char**)&resolved);
        subject = resolved;
        break;
    case 3: {
        TESObjectREFR* ref = subject;
        target = (char*)subject;
        Struct_1404a7b10_v8* actorRef = 0;
        if (ref && ref->formType == 0x3e) actorRef = (Struct_1404a7b10_v8*)ref;
        if (actorRef) AddRef((char*)actorRef);
        subject = 0;
        if (actorRef) {
            unsigned h = actorRef->combatTarget;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, (char**)&resolved);
            subject = resolved;
            Release((char*)actorRef);
        }
        break;
    }
    case 4:
        if (subject) subject = (TESObjectREFR*)TESObjectREFR_GetLinkedRef((char*)subject, 0);
        target = 0;
        break;
    case 5: {
        subject = 0;
        target = 0;
        TESQuest* it = (TESQuest*)((Struct_1404a7b10_ctx*)ctx)->quest;  // src: GUESS (confidence: medium) (read off the code: it -> TESQuest)
        if (it) {
            unsigned tmp;
            it->GetAliasedRef(&tmp, this->data.dataID);
            BSPointerHandleManagerInterface_GetSmartPointer(&tmp, (char**)&resolved);
            subject = resolved;
        }
        break;
    }
    case 6: {
        char* heldRef = (char*)subject;
        if (heldRef) AddRef(heldRef);
        subject = 0;
        target = 0;
        BGSPackageDataList* packageList = (BGSPackageDataList*)(((Struct_1404a7b10_ctx*)ctx)->packageDataList);
        if (packageList && heldRef) {
            long long r = BGSPackageDataList_GetByUID((long long)packageList, (*(unsigned char*)&this->data.dataID));
            if (r) {
                char* aiTarget = (char*)(r - 8);
                if (aiTarget) {
                    char* sel = ((Struct_1404a7b10_ctx*)ctx)->packageOwner;
                    if (sel) {
                        AddRef(sel);
                    } else {
                        sel = heldRef;
                        AddRef(heldRef);
                    }
                    Release(sel);
                    char* args[2];  // src: GUESS (low)
                    args[0] = sel;
                    args[1] = ((Struct_1404a7b10_ctx*)ctx)->quest;
                    unsigned tmp;
                    ((IAITarget*)aiTarget)->GetObjectA((void*)&tmp, (void*)args);
                    BSPointerHandleManagerInterface_GetSmartPointer(&tmp, (char**)&resolved);
                    subject = resolved;
                }
            }
        }
        if (heldRef) Release(heldRef);
        break;
    }
    case 7: {
        subject = 0;
        target = 0;
        Struct_1404a7b10_q* q = (Struct_1404a7b10_q*)((Struct_1404a7b10_ctx*)ctx)->storyEvent;
        if (q) {
            unsigned key = q->eventID;
            if (Papyrus_Actor_SetRelationshipRank_guard > _Init_thread_epoch) {
                crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
                if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
                    BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
                    crt_atexit(AtExit_BGSStoryEventManager);
                    crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
                }
            }
            unsigned idx = BGSStoryEventManager_FindEntryIndex(g_BGSStoryEventManager, key, this->data.dataID);
            if (idx != 0xffffffffu) {
                unsigned tmp;
                BGSStoryEvent_QRef(((Struct_1404a7b10_ctx*)ctx)->storyEvent, &tmp, idx);
                BSPointerHandleManagerInterface_GetSmartPointer(&tmp, (char**)&resolved);
                subject = resolved;
            }
        }
        break;
    }
    default:
        break;
    }

    signed char flags = (this->data.flags);
    if (((flags >> 4) & 1) && subject && target) {
        TESObjectREFR* t = subject;
        subject = (TESObjectREFR*)target;
        target = (char*)t;
    }
    unsigned short* condIdx = &this->data.functionData.function;  // src: GUESS (medium)
    unsigned long long lhsVal = (unsigned long long)this->data.functionData.params[0];  // src: GUESS (low)
    unsigned long long rhsVal = (unsigned long long)this->data.functionData.params[1];  // src: GUESS (low)
    if ((flags >> 1) & 1) {
        if (((Struct_1404a7b10_ctx*)ctx)->quest) {
            if (TESParameters_GetParamIsReference(condIdx, 0)) {
                unsigned tmp;
                ((TESQuest*)((Struct_1404a7b10_ctx*)ctx)->quest)->GetAliasedRef(&tmp, lhsVal);
                char* p = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(&tmp, &p);
                lhsVal = (unsigned long long)p;
                if (p) Release(p);
            }
            if (TESParameters_GetParamIsReference(condIdx, 1)) {
                unsigned tmp;
                ((TESQuest*)((Struct_1404a7b10_ctx*)ctx)->quest)->GetAliasedRef(&tmp, rhsVal);
                char* p = 0;
                BSPointerHandleManagerInterface_GetSmartPointer(&tmp, &p);
                rhsVal = (unsigned long long)p;
                if (p) Release(p);
            }
        }
    } else if ((flags >> 3) & 1) {
        unsigned char lhsIdx = lhsVal;  // src: GUESS (low)
        unsigned char rhsIdx = rhsVal;  // src: GUESS (low)
        lhsVal = 0;
        rhsVal = 0;
        BGSPackageDataList* paramList = (BGSPackageDataList*)(((Struct_1404a7b10_ctx*)ctx)->packageDataList);  // src: GUESS (low)
        if (paramList) {
            if (TESParameters_GetParamIsReference(condIdx, 0)) {
                long long o = BGSPackageDataList_GetByUID((long long)paramList, lhsIdx);
                if (o && (o - 8)) {
                    char* it = (char*)(o - 8);
                    char* args[2];  // src: GUESS (low)
                    args[0] = *(char**)ctx;
                    args[1] = ((Struct_1404a7b10_ctx*)ctx)->quest;
                    unsigned tmp;
                    ((IAITarget*)it)->GetObjectA((void*)&tmp, (void*)args);
                    char* p = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&tmp, &p);
                    lhsVal = (unsigned long long)p;
                    if (p) Release(p);
                }
            } else if (!TESParameters_GetParamIsTESForm(condIdx, 0)) {
                long long o = BGSPackageDataList_GetByUID((long long)paramList, lhsIdx);
                if (o) lhsVal = ParamValue((char*)o, lhsVal);
            }
            if (TESParameters_GetParamIsReference(condIdx, 1)) {
                long long o = BGSPackageDataList_GetByUID((long long)paramList, rhsIdx);
                if (o && (o - 8)) {
                    char* it = (char*)(o - 8);
                    char* args[2];  // src: GUESS (low)
                    args[0] = *(char**)ctx;
                    args[1] = ((Struct_1404a7b10_ctx*)ctx)->quest;
                    unsigned tmp;
                    ((IAITarget*)it)->GetObjectA((void*)&tmp, (void*)args);
                    char* p = 0;
                    BSPointerHandleManagerInterface_GetSmartPointer(&tmp, &p);
                    rhsVal = (unsigned long long)p;
                    if (p) Release(p);
                }
            } else if (!TESParameters_GetParamIsTESForm(condIdx, 1)) {
                long long o = BGSPackageDataList_GetByUID((long long)paramList, rhsIdx);
                if (o) rhsVal = ParamValue((char*)o, rhsVal);
            }
        }
    } else if (!lhsVal && TESParameters_GetParamIsReference(condIdx, 0)) {
        lhsVal = (unsigned long long)target;
    }

    typedef bool (*CondFn)(char*, unsigned long long, unsigned long long, double*);
    Struct_1404a7b10_entry* entry = (Struct_1404a7b10_entry*)&((Struct_scriptFunctions_el*)scriptFunctions)[(unsigned long long)*condIdx];
    CondFn fn = (CondFn)entry->conditionFunction;
    unsigned char result = 0;
    if (fn && (!entry->isTargetRequired || subject) && fn((char*)subject, lhsVal, rhsVal, &condResult)) {
        float rhs;
        Struct_1404a7a30* src = (Struct_1404a7a30*)*(char**)&this->data;
        if (!src) {
            rhs = *(float*)&this->data;
        } else if (((signed char)this->data.flags >> 2) & 1) {
            rhs = src->unk34;
        } else {
            rhs = *(float*)&this->data;
        }
        result = TESCondition_CheckValue(this->data.flags >> 5, condResult, rhs);
    }
    if (resolved) Release((char*)resolved);
    return result;
}
