// name: ExtraDataList::Revert  // src: LE_MAP (?Revert@ExtraDataList@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401793e0 -- strip the extra-data entries of `list` that no longer apply when its reference changes
// state (`state` carries two flag words at +0x40/+0x44). Under the list write lock and TLS alloc-tag 0x61:
//   * with a current reference (sub_1406374d0): detach linked data (0x58, 0x55, 0x38 owner link -> remove the
//     back-link 0x39 from the owner, 0x2c, 0x53, 0x8c, 0xa9 handle swap, 0xae, 0xaf), then
//   * walk the 0xb6-entry type mask table (DAT_142076db0): every type whose mask intersects state+0x44 (and, unless
//     the reference allows it, isn't flagged bit 30) is removed from the list -- except 0x2c/0x2d/0x48/0x53/0x5c/0x8c.
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/ExtraItemDropper.h"
#include "types/BSExtraData.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLoadGameBuffer.h"
#include "extra_list_compare_helpers.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401793e0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401793e0_arr {
    unsigned char _pad_0[0x10];
    unsigned char droppedItems[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401793e0_arr) == 0x18, "Struct_1401793e0_arr layout");
}
struct TESDataHandler;

extern "C" {
void BSReadWriteLock_LockForWrite(void* lock);  // write-lock enter
void BSReadWriteLock_UnlockForWrite(void* lock);  // write-lock leave
void* BGSLoadFormData_GetReference(void* p);  // current reference of the state (state+0x28)
void* BaseExtraList_GetExtraByType(void* list, unsigned type);  // find extra of a type
extern "C" void TESObjectREFR_TrySet3D(TESObjectREFR* ref, void*, int b);  // 14017fcd0
void BGSDestructibleObjectForm_SetSelfDamage(void* ref, int a);
void BSPointerHandleManagerInterface_GetSmartPointer(void* handle, long long* refOut);  // handle -> ref (refcounted)
void BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(void* arr, void* idPtr, int a, int b);
void ExtraDataList_RemoveExtra(void* list, void* extra, int flag);  // remove extra from list
char TESObjectREFR_GetTemporarilyPersistent(void* ref);
void TESObjectREFR_SetRefPersists(void* ref, int a);
void BaseExtraList_RemoveExtraByType(void* list, unsigned type);  // remove extra of a type
void RefrInteraction_Revert(void* p);
void sub_14018c860(void* extra, void* ref);
void ExtraScriptedAnimDependence_Revert(void* extra, void* ref);
char TESDataHandler_IsFormIDCreated(void* singleton, unsigned id);
extern TESDataHandler* DAT_14219ded8;
extern unsigned DAT_142076db0[0xb6];  // per-extra-type state masks
}

struct WLock {
    void* lock;
    WLock(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~WLock() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
typedef void (*DelFn)(void*, int);

// drop one reference of an intrusive-counted object (count at +0x28 in 10-bit units, owner vtable at +0x20)
static __forceinline void DropRef(char* o) {
    int old = _InterlockedExchangeAdd((volatile long*)(o + 0x28), -1);
    if (((old - 1u) & 0x3ff) == 0)
        ((NiRefObject*)(o + 0x20))->DeleteThis();
}

// presence bit of the list under the read lock
static __forceinline unsigned char PresenceByte(ExtraList* l, unsigned byteIdx) {
    BSReadWriteLock_LockForRead(l->lock);
    unsigned char b = 0;
    if (l->presence != 0) b = l->presence[byteIdx];
    if (l->lock) BSReadWriteLock_UnlockForRead(l->lock);
    return b;
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401793e0(ExtraList* list, BGSLoadGameBuffer* state) {
    AutoMemContext outerTag(MC_GAME_EXTRADATA);
    WLock outer(list->lock);
    TESObjectREFR* cur = (TESObjectREFR*)BGSLoadFormData_GetReference(&static_cast<BGSLoadFormBuffer*>(state)->formID);
    char hasRef;
    if (cur == 0) {
        hasRef = 0;
    } else {
        BSExtraData* extra58 = (BSExtraData*)BaseExtraList_GetExtraByType(list, 0x58);  // src: GUESS (medium)
        if (extra58 != 0 && FLD<long long>(extra58, 0x10) != 0)
            TESObjectREFR_TrySet3D(cur, 0, 1);
        if (BaseExtraList_GetExtraByType(list, 0x55) != 0)
            BGSDestructibleObjectForm_SetSelfDamage(cur, 0);

        long long link = 0;
        ExtraItemDropper* extra38 = (ExtraItemDropper*)BaseExtraList_GetExtraByType(list, 0x38);  // src: GUESS (medium)
        long long owner = 0;
        if (extra38 != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer(&extra38->dropper, &link);
            owner = link;
        }
        long long ownerRaw = 0;
        if (owner != 0) {
            DropRef((char*)owner);
            ownerRaw = link;
        }
        if (ownerRaw != 0) {
            char tmp[4];
            void* handle = cur->GetHandle((unsigned*)tmp);
            AutoMemContext tag(MC_GAME_EXTRADATA);
            char* ow = (char*)ownerRaw;
            WLock lk(ow + 0x88);
            long long back = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(handle, &back);
            if (back != 0)
                DropRef((char*)back);
            Struct_1401793e0_arr* arr;
            if (back != 0 && (arr = (Struct_1401793e0_arr*)BaseExtraList_GetExtraByType(ow + 0x70, 0x39)) != 0) {
                BSSimpleList_BSPointerHandle_TESObjectREFR_Remove(&arr->droppedItems, handle, 0, 0);
                if (FLD<long long>(arr, 0x18) == 0 && FLD<int>(arr, 0x10) == 0)
                    ExtraDataList_RemoveExtra(ow + 0x70, arr, 1);
            }
        }
        BSExtraData* extra2c = (BSExtraData*)BaseExtraList_GetExtraByType(list, 0x2c);  // src: GUESS (medium)
        if (extra2c != 0) {
            char* p = FLD<char*>(extra2c, 0x10);
            if (p != 0)
                FLD<char>(p, 0x10) = FLD<char>(p, 0x11);
        }
        if (((FLD<unsigned>(state, 0x44) >> 0x1a) & 1) != 0) {
            BSExtraData* extra53 = (BSExtraData*)BaseExtraList_GetExtraByType(list, 0x53);  // src: GUESS (medium)
            if (extra53 != 0)
                FLD<unsigned>(extra53, 0x20) = 0;
        }
        unsigned char isTemporarilyPersistent = 0;
        {
            BSReadWriteLock_LockForRead(list->lock);
            if (list->presence != 0) isTemporarilyPersistent = (list->presence[0x11] >> 4) & 1;
            if (list->lock) BSReadWriteLock_UnlockForRead(list->lock);
        }
        if (isTemporarilyPersistent != 0 && ((FLD<unsigned>(state, 0x44) >> 0x19) & 1) != 0 &&
            ((FLD<unsigned>(state, 0x40) >> 0x19) & 1) == 0) {
            if (TESObjectREFR_GetTemporarilyPersistent(cur) != 0)
                TESObjectREFR_SetRefPersists(cur, 0);
            BaseExtraList_RemoveExtraByType(list, 0x8c);
        }
        TESObjectREFR* asRef = 0;
        if (FLD<char>(cur, 0x1a) == '>')
            asRef = cur;
        BSExtraData* extraA9 = (BSExtraData*)BaseExtraList_GetExtraByType(list, 0xa9);  // src: GUESS (medium)
        if (asRef != 0 && extraA9 != 0) {
            char* p = FLD<char*>(extraA9, 0x10);
            if (p != 0) {
                _InterlockedIncrement((volatile long*)(p + 8));
                int expect = FLD<int>(p, 0x14);
                char tmp[4];
                int* got = (int*)((Actor*)asRef)->GetActorHandle((unsigned*)tmp);
                if (*got == expect)
                    RefrInteraction_Revert(p);
            }
            if (p != 0) {
                if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
                    (*(void (**)(void*, int, int)) * (void**)p)(p, 1, 1);
            }
        }
        unsigned char hasRevertData = 0;
        {
            BSReadWriteLock_LockForRead(list->lock);
            if (list->presence != 0) hasRevertData = (list->presence[0x15] >> 6) & 1;
            if (list->lock) BSReadWriteLock_UnlockForRead(list->lock);
        }
        if (hasRevertData != 0) {
            BSExtraData* extraAE = (BSExtraData*)BaseExtraList_GetExtraByType(list, 0xae);  // src: GUESS (medium)
            if (extraAE != 0)
                sub_14018c860(extraAE, cur);
            BaseExtraList_RemoveExtraByType(list, 0xae);
        }
        unsigned char hasAnimDependence = 0;
        {
            BSReadWriteLock_LockForRead(list->lock);
            if (list->presence != 0) hasAnimDependence = list->presence[0x15] >> 7;
            if (list->lock) BSReadWriteLock_UnlockForRead(list->lock);
        }
        if (hasAnimDependence != 0) {
            BSExtraData* extraAF = (BSExtraData*)BaseExtraList_GetExtraByType(list, 0xaf);  // src: GUESS (medium)
            if (extraAF != 0)
                ExtraScriptedAnimDependence_Revert(extraAF, cur);
            BaseExtraList_RemoveExtraByType(list, 0xaf);
        }
        hasRef = TESDataHandler_IsFormIDCreated(g_pTESDataHandler, FLD<unsigned>(cur, 0x14));
    }

    unsigned char idx = 0;
    const unsigned* maskp = iExtraChangeFlags;
    do {
        bool hit = false;
        unsigned mask = *maskp;
        if (mask != 0 && (FLD<unsigned>(state, 0x44) & mask) != 0)
            hit = true;
        if ((hasRef != 0 || (hit && ((mask >> 0x1e) & 1) == 0)) && hit) {
            switch (idx) {
            case 0x2c:
            case 0x2d:
            case 0x48:
            case 0x53:
            case 0x5c:
            case 0x8c:
                break;
            default: {
                WLock inner(list->lock);
                if (list->presence != 0) {
                    unsigned char byteIdx = idx >> 3;
                    if (byteIdx < 0x17) {
                        int bit = 1 << (idx & 7);
                        if ((list->presence[byteIdx] & bit) != 0) {
                            AutoMemContext tag(MC_GAME_EXTRADATA);
                            ExtraCache& c = h8_tlsExtraCache;
                            ExtraNode* prev = 0;
                            ExtraNode* n = list->head;
                            while (n != 0) {
                                if (n->vt->type(n) == idx) {
                                    if (prev == 0)
                                        list->head = n->next;
                                    else
                                        prev->next = n->next;
                                    GlobalStateCounter = GlobalStateCounter + 1;
                                    c.gen = c.gen + 1;
                                    if (list == c.owner && idx < 0xb6)
                                        c.byType[idx] = 0;
                                    ((PolymorphicObject*)n)->DeletingDtor(1);
                                    break;
                                }
                                prev = n;
                                n = n->next;
                            }
                            if (byteIdx < 0x17 && list->presence != 0)
                                list->presence[byteIdx] = ~bit & list->presence[byteIdx];
                        }
                    }
                }
            }
            }
        }
        idx++;
        maskp++;
    } while (idx < 0xb6);
}
