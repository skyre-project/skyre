// AIProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AIProcess.h
#include "types/Struct_14072a2c0.h"
#include "types/BSHandleRefObject.h"
#include "types/HighProcessData.h"
#include "types/AIProcess.h"
#include "types/MiddleHighProcessData.h"
#include <windows.h>
#include "types/Struct_1404a5b20.h"
#include "types/AIPackageListNode.h"
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESPackage.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14072a6a0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072a6a0_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072a6a0_form) == 0x1B, "Struct_14072a6a0_form layout");
}

namespace {
// Struct_14072a6a0_acquireObject: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14072a6a0_acquireObject {
    unsigned char _pad_0[0x20];
    unsigned int acquireType;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14072a6a0_acquireObject) == 0x24, "Struct_14072a6a0_acquireObject layout");
}

// Opaque_14072a6a0_v34: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14072a6a0_v34;
extern "C" char DAT_141b5be28[];
namespace {
// Struct_14072a2c0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072a2c0_record {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14072a2c0_record) == 0x18, "Struct_14072a2c0_record layout");
}
namespace {
// Struct_14072a2c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072a2c0_entry {
    unsigned char _pad_0[0x8];
    long long handle;                    // 08  src: GUESS (low)
    unsigned int useCount;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int recordField;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14072a2c0_entry) == 0x20, "Struct_14072a2c0_entry layout");
}
extern "C" long long ReturnObjectArrayToPool(char* self, char flag);  // 1406bd610
extern "C" void sub_140703bf0(AIProcess* self);
namespace {
// Struct_14072a6a0_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14072a6a0_listHead {
    void* nextNode;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14072a6a0_listHead) == 0x10, "Struct_14072a6a0_listHead layout");
}
struct ScrapArray {
    void* data;
    void* allocator;
    unsigned int size;
    unsigned int pad;
    char inline_storage[16];
};
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" unsigned int TESObjectREFR_GetFirstFreeMarkerIndex(long long self, Actor* targetRef, char param_3);  // 1402ff700
extern "C" void* TESObjectREFR_GetOwner(char* self);  // 140300440
extern "C" char* TESObjectREFR_GetLinkedRef(char* a, unsigned int b);  // 140302050
extern "C" char* BGSListForm_GetItemAtFormListIndex(char* self, int idx);  // 1403202d0
extern "C" bool TESPackage_GetIsCreated(char* a);  // 140497360
extern "C" bool TESPackage_GetShouldReserveTarget(char* self);  // 14049d1c0
extern "C" char* PackageLocation_GetLocReference(char* self);  // 1404a3550
extern "C" unsigned int PackageTarget_GetTargType(char* a);  // 1404a5b10
extern "C" char* PackageTarget_GetTargObject(char* a);  // 1404a5b20
extern "C" unsigned int PackageTarget_GetTargObjectType(char* a);  // 1404a5b40
extern "C" unsigned* PackageTarget_GetTargReference(char* a, unsigned* out);  // 1404a6610
extern "C" void Actor_FindASpellToUse(Actor* a, int b, int c, void* d);  // 1406d4650
extern "C" void AIProcess_BuildMultiTargetObjectList(AIProcess* self, Actor* actor, char* container, unsigned int itemType);  // 1406eb9f0
extern "C" void AIProcessPriv_EvaluateReferenceforAcquire(void* a, void* b);  // 1406ef320
extern "C" void AIProcess_EvaluateOrderAcquireList_MiddleHigh(AIProcess* self, void* data);  // 140729df0
extern "C" void* BSSimpleList_delete_35990(long long* self, unsigned flags);  // 140735990
extern "C" unsigned* ProcessLists_GetActorRefInHigh_7fb90(char* self, unsigned* out, long long target, long long r9);  // 14077fb90
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isRef);  // 1415a97da
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(char* self, char* cell, float* pos, float radius, float* center, float radius2, void* cb, void* data);  // 1401ba6c0
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14209f878;
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420dba60[];
extern "C" char* DAT_14219ded8;
extern "C" char* DAT_14219e570;
extern "C" char* DAT_143230778;
namespace {

__forceinline void ReleaseRef(char* p) {
    if (p) {
        volatile long* rc = (volatile long*)(p + 0x28);
        if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
            void* sub = p + 0x20;
            ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)sub)->DeleteThis)(sub);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
}

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        ReleaseRef(p);
    }
};

struct SearchContext {
    char* actor;
    char* unk8;
    unsigned int type;
    unsigned int pad14;
    char* targetForm;
    char* targetBase;
    ScrapArray results;

    __forceinline SearchContext(char* a) : actor(nullptr), unk8(nullptr), type(0), pad14(0), targetForm(nullptr), targetBase(nullptr) {
        results.data = nullptr;
        results.allocator = nullptr;
        results.size = 0;
        BSTArrayBase_ctor(results.inline_storage);
        actor = a;
    }

    __forceinline ~SearchContext() {
        if (results.allocator) {
            BSScrapArrayAllocator_Deallocate(&results);
            *(unsigned int*)results.inline_storage = 0;
        }
        BSTArrayBase_dtor_e0ca0(results.inline_storage);
    }
};

}

// sub_1407029b0  name: AIProcess::QMaxAlpha  // src: FO4_PDB (order: between 1407025a0 and 140707c70; same size, bytes alike, no other candidate close; FO4 size 27, here 27)
// sub_1407029b0: returns *(float*)(*(this+0x10) + 0x2a0), or 1.0 when the pointer at +0x10 is null
float AIProcess::QMaxAlpha() {
    SKD_FN(1407029b0);
    HighProcessData* high = this->high;
    if (high)
        return high->maxAlpha;
    return *(float*)kFloat_1_copy10;
}

// sub_14072a2c0  name: AIProcess::SwapMiddleHighEntry  // src: GUESS (confidence: medium) (swaps fields of a 0x20-byte table entry at middleHigh+0x1b8 with the record; idx 3 refresh; fallback)
// sub_14072a2c0: swap entry (idx) of self->table with a3 record; fallback tail-calls sub_1406bd610(a3,1)
long long AIProcess::SwapMiddleHighEntry(unsigned int idx, Struct_14072a2c0* record__p) {
    SKD_FN(14072a2c0);
    Struct_14072a2c0* record /* src: GUESS (medium) */ = record__p;
    MiddleHighProcessData* middleHigh = this->middleHigh;  // src: GUESS (medium)
    if (middleHigh) {
        MiddleHighProcessData* tableBase = middleHigh;  // src: GUESS (low)
        u64 entryIndex = idx;  // src: GUESS (medium)
        if (idx == 3) {
            // entry 3 has a live sub-object; refresh middleHigh after the call below
            if (((void**)middleHigh->subGraphHandles.data)[12]) {
                sub_140703bf0(this);
                tableBase = this->middleHigh;
            }
        }
        unsigned int savedRecordField = record->unk10;  // src: GUESS (low)
        Struct_14072a2c0_entry* entry = (Struct_14072a2c0_entry*)tableBase->subGraphHandles.data + entryIndex;  // src: GUESS (medium) [retyped member Struct_14072a2c0_entry*: GUESS (confidence: low), read off the code]
        record->unk10 = entry->recordField;
        entry->recordField = savedRecordField;
        unsigned int savedField8 = record->unk08;  // src: GUESS (low)
        record->unk08 = entry->useCount;
        entry->useCount = savedField8;
        long long firstValue = entry->handle;  // src: GUESS (low)
        s64 savedQword = record->unk00;  // src: GUESS (low)
        record->unk00 = firstValue;
        entry->handle = savedQword;
        return firstValue;  // src: GUESS (low)
    }
    return ReturnObjectArrayToPool((char*)record, 1);
}

// sub_14072a6a0  name: AIProcess::SetTargetData  // src: FO4_PDB (order: between 14072a660 and 14072af70; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2089, here 2237)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14072a6a0: evaluates package target / search criteria and resolves the target reference
char* AIProcess::SetTargetData(Actor* target /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (medium) */, char* criteria /* src: GUESS (medium) */) {
    SKD_FN(14072a6a0);
    Actor* curTarget = target;  // src: GUESS (medium) current search target, may be re-pointed
    char* result = nullptr;  // src: GUESS (medium) value returned to caller
    unsigned int guardFlags = 0;  // src: GUESS (low) bit 0 = acquired-ref guard held

    if (!this->middleHigh || !package || !criteria)
        return nullptr;

    RefGuard targetGuard;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->target, &targetGuard.p);

    TESObjectREFR* searchFrom;  // src: GUESS (medium) origin for package search
    if (package->packData.packType == 2 || package->packLoc == nullptr) {
        searchFrom = curTarget;
    } else {
        searchFrom = (TESObjectREFR*)PackageLocation_GetLocReference((char*)package->packLoc);
    }

    if (PackageTarget_GetTargType(criteria) == 0) {
        unsigned int refBuf = 0;
        unsigned* h = PackageTarget_GetTargReference(criteria, &refBuf);
        RefGuard resolvedRef;  // src: GUESS (low)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &resolvedRef.p);  // src: GUESS (low)
        char* resolved = resolvedRef.p;  // src: GUESS (medium) resolved handle target
        if (resolved && ((TESObjectREFR*)resolved)->IsDead(true) && !TESPackage_GetIsCreated((char*)package)) {
            package->SetNeverRun((long long)resolved, 1);
        } else {
            result = resolved;
        }
        return result;
    }

    if (PackageTarget_GetTargType(criteria) == 3) {
        TESObjectREFR* linkedRef = (TESObjectREFR*)TESObjectREFR_GetLinkedRef((char*)curTarget, 0);
        if (linkedRef && linkedRef->IsDead(true) && !TESPackage_GetIsCreated((char*)package)) {
            package->SetNeverRun((long long)linkedRef, 1);
        } else {
            result = (char*)linkedRef;
        }
        return result;
    }

    bool emptyPass = false;  // src: GUESS (medium) set once the list-empty branch ran
    Struct_14072a6a0_listHead* listHead = (Struct_14072a6a0_listHead*)&this->objects;  // src: GUESS (medium) head slot of the acquire list
    AIPackageListNode* listNode = (AIPackageListNode*)this->objects.next;  // src: GUESS (medium) current list node

    for (;;) {
        TESPackage* packRef;  // src: GUESS (medium) package-owning reference
        bool empty = (listNode == nullptr && listHead->nextNode == nullptr);
        if (empty) {
            emptyPass = true;
            TESObjectCELL* targetCell = curTarget->parentCell;  // src: GUESS (medium) parent cell of target
            float* targetPosPtr = &curTarget->data.location.x;  // src: GUESS (medium) target position
            float pos[3];  // src: GUESS (medium) search position copy
            pos[0] = targetPosPtr[0];
            pos[1] = targetPosPtr[1];
            pos[2] = targetPosPtr[2];

            unsigned int critType = PackageTarget_GetTargType(criteria);  // src: GUESS (medium) criteria kind
            SearchContext ctx((char*)target);
            Struct_1404a5b20* criteriaCopy = (Struct_1404a5b20*)criteria;  // src: GUESS (low) criteria passed to lookups

            if (critType == 1) {
                char* form = PackageTarget_GetTargObject(criteria);  // src: GUESS (medium) criteria form
                unsigned char formType = ((Struct_14072a6a0_form*)form)->formType;
                if (formType == 0x5B) {
                    char* cur = (char*)this->targetFormList;  // src: GUESS (low) cached search cursor
                    short idx;  // src: GUESS (low) cursor index
                    if (cur) {
                        idx = ++*(short*)&this->formListNumb;
                        form = cur;
                    } else {
                        *(char**)&this->targetFormList = form;
                        this->formListNumb = 0;
                        idx = 0;
                    }
                    TESForm* sel = (TESForm*)BGSListForm_GetItemAtFormListIndex(form, idx);  // src: GUESS (low) selected entry
                    char* keep = ctx.targetForm;  // src: GUESS (low)
                    if (sel)
                        keep = (char*)sel;
                    ctx.targetForm = keep;
                    ctx.type = 0;
                } else if (formType == 0xB) {
                    ctx.targetBase = form;
                    ctx.type = 0x19;
                } else {
                    if (PackageTarget_GetTargObject(criteria)) {
                        TESForm* boundForm = (TESForm*)PackageTarget_GetTargObject(criteria);  // src: GUESS (low) bound form candidate
                        if (boundForm->IsBoundObject()) {
                            ctx.targetForm = PackageTarget_GetTargObject(criteria);
                            ctx.type = 0;
                        }
                    }
                }
            } else if (critType == 2) {
                ctx.targetForm = nullptr;
                unsigned int t = PackageTarget_GetTargObjectType(criteria);  // src: GUESS (low) search type code
                ctx.type = t;
                this->middleHigh->useItem = t;
            }

            unsigned int searchType = ctx.type;  // src: GUESS (medium) search type
            bool doSearch = true;  // src: GUESS (medium) run the search pass
            if (!ctx.targetForm) {
                switch (searchType) {
                case 0: {
                    TESForm* objForm = (TESForm*)PackageTarget_GetTargObject((char*)criteriaCopy);
                    Opaque_14072a6a0_v34* spellPtr = (Opaque_14072a6a0_v34*)RTDynamicCast_a97da(objForm, 0, desc_1420db9f8, desc_1420dba60, 0);
                    curTarget = target;
                    if (spellPtr)
                        *(void**)&this->middleHigh->currentPackageSpell = spellPtr;
                    doSearch = false;
                    break;
                }
                case 0xB:
                case 0x10:
                case 0x11:
                case 0x13:
                case 0x14:
                    curTarget = target;
                    if (!target->IsInCombat()) {
                        AIProcess_BuildMultiTargetObjectList(this, target, (char*)searchFrom, ctx.type);
                        this->middleHigh->useItem = ctx.type;
                        doSearch = false;
                    }
                    break;
                case 0x15:
                case 0x16:
                case 0x17:
                case 0x18:
                    curTarget = target;
                    Actor_FindASpellToUse(target, searchType, 0, nullptr);
                    this->middleHigh->useItem = ctx.type;
                    doSearch = false;
                    break;
                default:
                    curTarget = target;
                    break;
                }
            } else {
                curTarget = target;
            }

            if (doSearch) {
                float radiusOut = 0.0f;  // src: GUESS (medium) out radius
                if (package->GetPackageSearchLocation()) {
                    int locRadius = package->GetSearchLocationRadius(curTarget);
                    TESObjectCELL* searchCell = package->GetSearchLocationCell(target);
                    if (searchCell)
                        targetCell = searchCell;
                    unsigned int coordBuf[3];
                    unsigned* coordPtr = package->GetSearchLocationCoord(coordBuf, target);
                    pos[0] = *(float*)&coordPtr[0];
                    pos[1] = *(float*)&coordPtr[1];
                    pos[2] = *(float*)&coordPtr[2];

                    float radiusFloat;
                    if (locRadius) {
                        radiusFloat = locRadius;
                        radiusOut = radiusFloat;
                    } else if (targetCell && (*(unsigned char*)&targetCell->cellFlags & 1) != 0) {
                        radiusFloat = kFloat_Max;
                        radiusOut = radiusFloat;
                    } else {
                        radiusFloat = fAIAcquireObjectDistance;
                        radiusOut = radiusFloat;
                    }
                    TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, (char*)targetCell, pos, radiusFloat, pos, radiusFloat, (void*)AIProcessPriv_EvaluateReferenceforAcquire, &ctx);
                } else {
                    TESPackage* currentPkg = this->currentPackage.package;
                    float acquireRadius;
                    if (currentPkg && currentPkg->GetAcquireRadius(curTarget, &radiusOut)) {
                        acquireRadius = radiusOut;
                    } else {
                        acquireRadius = fAIAcquireObjectDistance;
                        radiusOut = acquireRadius;
                    }
                    TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, (char*)targetCell, pos, acquireRadius, targetPosPtr, acquireRadius, (void*)AIProcessPriv_EvaluateReferenceforAcquire, &ctx);
                }
                ctx.type = 0;
                ctx.targetForm = nullptr;
                ctx.targetBase = nullptr;
                AIProcess_EvaluateOrderAcquireList_MiddleHigh(this, &ctx);
                curTarget = target;
            }
            packRef = package;
            this->numberItemsActivate = package->GetInitialTargetCount();
        } else {
            packRef = package;
        }

        bool canSearch = ((char*)curTarget != g_pPlayer) && TESPackage_GetShouldReserveTarget((char*)packRef);  // src: GUESS (medium) allowed to continue search
        bool canSearchKeep = canSearch;  // src: GUESS (low) saved copy of canSearch

        for (;;) {
            listNode = (AIPackageListNode*)this->objects.next;
            if (!listNode && !listHead->nextNode)
                break;

            char* nextNode = (char*)listHead->nextNode;  // src: GUESS (medium) next acquire candidate
            *(char**)&this->acquireObject = nextNode;
            if (nextNode) {
                AIPackageListNode* listNext = (AIPackageListNode*)this->objects.next;  // src: GUESS (low)
                Struct_14072a6a0_listHead* cursor = listHead;  // src: GUESS (low)
                Struct_14072a6a0_listHead* prevCursor = listHead;  // src: GUESS (low)
                while ((char*)cursor->nextNode != nextNode) {
                    prevCursor = cursor;
                    cursor = (Struct_14072a6a0_listHead*)cursor->next;
                    if (!cursor)
                        goto label_93;
                }
                if (cursor != listHead) {
                    prevCursor->next = cursor->next;
                    cursor->next = nullptr;
                    BSSimpleList_delete_35990((long long*)cursor, 1);  // src: GUESS (low)
                } else if (listNext) {
                    *(char**)&this->objects.next = (char*)listNext->next;
                    listHead->nextNode = listNext->item;
                    listNext->next = nullptr;
                    BSSimpleList_delete_35990((long long*)listNext, 1);  // src: GUESS (low)
                } else {
                    listHead->nextNode = nullptr;
                }
            }
        label_93:
            char* refOut = nullptr;  // src: GUESS (medium) resolved reference out-param
            BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)this->acquireObject, &refOut);
            char* ref = refOut;  // src: GUESS (medium) candidate reference
            if (ref && ((Struct_14072a6a0_acquireObject*)this->acquireObject)->acquireType == 3) {
                char* nonActorRef = (((Struct_14072a6a0_form*)ref)->formType == 0x3E) ? ref : nullptr;
                if (!nonActorRef) {
                    TESForm* npc = (TESForm*)TESObjectREFR_GetOwner(ref);  // src: GUESS (medium) owner form
                    if (npc && npc->formType == FormType::kNPC) {
                        unsigned int npcFormId = 0;
                        unsigned* actorHandleOut = ProcessLists_GetActorRefInHigh_7fb90(ProcessLists_pInstance, &npcFormId, (long long)npc, 0);
                        RefGuard candidateGuard;
                        BSPointerHandleManagerInterface_GetSmartPointer_676c0(actorHandleOut, &candidateGuard.p);
                        char* candidateRef = candidateGuard.p;
                        if (ref != candidateRef) {
                            char* oldRef = ref;
                            if (candidateRef) {
                                _InterlockedIncrement((volatile long*)(candidateRef + 0x28));
                                candidateRef = candidateGuard.p;
                            }
                            ref = candidateRef;
                            refOut = candidateRef;
                            ReleaseRef(oldRef);
                        }
                    } else {
                        ReleaseRef(ref);
                        continue;
                    }
                }
            }

            char* heldRef = nullptr;  // src: GUESS (low) reference held by middleHigh slot
            bool swapped = false;  // src: GUESS (low) held ref differs from candidate
            if (canSearch && ref) {
                BSPointerHandleManagerInterface_GetSmartPointer(&this->middleHigh->occupiedFurniture, &heldRef);
                guardFlags |= 1u;
                if (heldRef != ref)
                    swapped = true;
            }
            if (guardFlags & 1) {
                guardFlags &= ~1u;
                ReleaseRef(heldRef);
            }

            if (!swapped || !(canSearch = canSearchKeep) || !ref || targetGuard.p == ref || (int)TESObjectREFR_GetFirstFreeMarkerIndex((long long)ref, target, 0) >= 0) {
                result = ref;
                ReleaseRef(ref);
                return result;
            }
            ReleaseRef(ref);
        }

        if (!targetGuard.p && !emptyPass) {
            curTarget = target;
            continue;
        }
        break;
    }

    return nullptr;
}
