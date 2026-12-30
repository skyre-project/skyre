// SubtitleManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SubtitleManager.h
#include "types/SubtitleManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_140378e80.h"
#include "types/UIMessageQueue.h"
#include "types/AIProcess.h"
#include "types/IUIMessageData.h"
#include "types/HUDData.h"
#include "types/_enums.h"
#include "types/TESObjectREFR.h"
#include "types/MenuTopicManager.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "types/Struct_140985840.h"
#include <stddef.h>
#include <string.h>
#include "types/Struct_1409843b0.h"
#include "types/MemoryManager.h"
#include "types/ExtraTextDisplayData.h"
#include "types/TESNPC.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
// Struct_140984080_resolvedRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140984080_resolvedRef {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1409843b0_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409843b0_unk08_el {
    unsigned char unk00[0x20];  // 00
};
}
struct HUDData;
struct TESObjectREFR;
struct InterfaceStrings;
namespace {
// Struct_140984080_lockOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140984080_lockOwner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140984080_lockOwner) == 0x8, "Struct_140984080_lockOwner layout");
}
namespace {
// Struct_140984080_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140984080_refObj {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140984080_refObj) == 0x28, "Struct_140984080_refObj layout");
}
namespace {
// Struct_140984080_handleArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of SubtitleManager at the same offsets
struct Struct_140984080_handleArray {
    unsigned char _pad_0[0x8];
    void* subtitlePriorityArray;  // 08
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned char lock[0x8];  // +20  src: GUESS (low) (field of SubtitleManager)
    int currentSpeakerHandle;  // 28  // src: FO4_PDB (confidence: medium) (SubtitleManager::hCurrentSpeaker)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140984080_handleArray) == 0x30, "Struct_140984080_handleArray layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14219e55c;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void sub_1406f4050(char* a, int b);
extern "C" HUDData* HUDData_CreateHUDData_8dab0(unsigned int id, const char* name);  // 14098dab0
extern "C" void sub_14098e3a0();
extern "C" void* BSTArray_EraseIter(void* a, void* b, void* c);  // 140984de0
namespace {
// Struct_140984290_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140984290_list {
    unsigned char _pad_0[0x8];
    unsigned char subtitleText[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140984290_list) == 0x10, "Struct_140984290_list layout");
}
namespace {
// Struct_140984290_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140984290_owner {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    unsigned int lockCount;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140984290_owner) == 0x8, "Struct_140984290_owner layout");
}
namespace {
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x46; }
    ~TagScope() { *slot = old; }
};
}
namespace {
// Struct_1409843b0_guard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409843b0_guard {
    unsigned int ownerThread;                 // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409843b0_guard) == 0x8, "Struct_1409843b0_guard layout");
}
extern "C" void SubtitleManager_ApplyDistanceCheck(Struct_1409843b0* self);  // 1409847c0
extern "C" void QuickSortEntries_84aa0(char* self, char* base, int zero, unsigned n);  // 140984aa0
extern "C" unsigned char SubtitleManager_DisplayNextSubtitle(Struct_1409843b0* self);  // 140984530
namespace {
// Struct_140984530_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140984530_ref {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140984530_ref) == 0x78, "Struct_140984530_ref layout");
}
namespace {
// Struct_140984530_asChar2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140984530_asChar2 {
    unsigned char _pad_0[0x40];
    char* baseForm;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140984530_asChar2) == 0x48, "Struct_140984530_asChar2 layout");
}
namespace {
// Struct_140984530_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140984530_entry {
    unsigned int currentSpeakerHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* text;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    float distanceSquared;                        // 18  src: GUESS (medium)
    unsigned char isForced;                // 1C  src: GUESS (low)
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140984530_entry) == 0x20, "Struct_140984530_entry layout");
}
namespace {
struct BSStr {
    char* data;
    unsigned int sizeAndCap;

    __forceinline BSStr() : data(nullptr), sizeAndCap(0) {}
    __forceinline ~BSStr();
};
}
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(void* self);  // 140162e90
extern "C" long long TESObjectREFR_GetDisplayFullName(long long self);  // 1402f08d0
extern "C" unsigned long long DialogueMenuUtils_ShowDialogueText(char* a1);  // 14098e280
extern "C" char IsStringBlank(const unsigned char* p);  // 140ce7690
extern "C" char DAT_141b58020[];
extern "C" unsigned char DAT_1420bb990;
extern "C" unsigned char DAT_1420bb9a8;
extern "C" float DAT_1420bb9c0;
extern "C" unsigned char DAT_1420bb9d8;
extern "C" unsigned int DAT_1420bb9f0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
BSStr::~BSStr() {
    char* p = data;  // src: GUESS (medium)
    if (p) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
}

struct SpinLockGuard {
    volatile unsigned long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile unsigned long* p = lock;  // src: GUESS (medium)
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct RefGuard {
    char* p;

    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rcObj = p + 0x20;  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rcObj)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};
}
namespace {
// Struct_1409847c0_it: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1409847c0_it {
    unsigned char _pad_0[0x18];
    float distanceSquared;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409847c0_it) == 0x20, "Struct_1409847c0_it layout");
}
// Opaque_1409847c0_outIt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409847c0_outIt;
namespace {
// Struct_1409847c0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409847c0_cur {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x14];
    float distanceSquared;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409847c0_cur) == 0x20, "Struct_1409847c0_cur layout");
}
extern "C" float BGSWorldLocation_GetDistanceSquared(const void* self, const void* pos2);  // 1402a0ef0
extern "C" char* DAT_143230778;
namespace {

struct SpinLock {
    volatile unsigned long threadId;
    volatile long lockCount;
};

struct SpinLockGuard_1409847c0 {
    SpinLock* lock;
    __forceinline SpinLockGuard_1409847c0(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~SpinLockGuard_1409847c0() {
        SpinLock* b = lock;
        if (b) {
            _mm_lfence();
            if (b->threadId == GetCurrentThreadId()) {
                if (b->lockCount == 1) {
                    b->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&b->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&b->lockCount);
                }
            }
        }
    }
};

struct RefGuard_1409847c0 {
    char* p;
    __forceinline ~RefGuard_1409847c0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline bool test_bit(unsigned int val, int shift) {
    return ((unsigned char)(val >> shift) & 1) != 0;
}

}

// sub_140984080  name: SubtitleManager::HideSubtitle  // src: LE_MAP (?HideSubtitle@SubtitleManager@@QAEXPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 9.5)
// Reconstructed from sub_140984080: TLS-tagged call that drains a lock-guarded array of handles and updates the owner's stamp.
__int64 SubtitleManager::HideSubtitle(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(140984080);
    Struct_140984080_handleArray* handleArray /* src: GUESS (medium) */ = (Struct_140984080_handleArray*)this;
    unsigned int* tlsSlot;  // src: GUESS (low)
    Actor* charActor;  // src: GUESS (medium)
    int* cursor;  // src: GUESS (low)
    __int64 count;  // src: GUESS (low)
    __int64 endCursor;  // src: GUESS (low)
    Struct_140984080_refObj* refObj;  // src: GUESS (low)
    Struct_140984080_lockOwner* lockOwner;  // src: GUESS (low)
    int stamp;  // src: GUESS (low)
    UIMessageQueue* uiQueue;  // src: GUESS (medium)
    Struct_140378e80* msgSource;  // src: GUESS (low)
    HUDData* hudData;  // src: GUESS (medium)
    s64 result;
    void* lockGuard[2];  // src: GUESS (low)
    char scratchBuf[80];  // src: GUESS (low)
    int ownerHandle;  // src: GUESS (medium)
    unsigned int savedSlot;  // src: GUESS (low)
    Struct_140984080_refObj* resolvedRef;  // src: GUESS (low)
    int* cursorArg;  // src: GUESS (low)

    lockGuard[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    tlsSlot = (unsigned int*)(*(char**)((char*)__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8) + 0x768);
    savedSlot = *tlsSlot;
    *tlsSlot = 0x46;
    if (!actor || (actor->_refCount & 0x3FF) != 0)
        CreateRefHandle(&ownerHandle, actor);
    else
        ownerHandle = BSUntypedPointerHandle_16_10_hNull;
    BSAutoLock_BSSpinLock_ctor(lockGuard, (void*)&handleArray->lock[0]);
    charActor = 0;
    cursor = nullptr;
    if (handleArray->count)
        cursor = (int*)handleArray->subtitlePriorityArray;
    while (1) {
        count = handleArray->count;
        endCursor = (unsigned int)count ? (long long)handleArray->subtitlePriorityArray + 0x20 * count : 0;
        if (cursor == (int*)endCursor)
            break;
        resolvedRef = 0;
        BSPointerHandleManagerInterface_GetSmartPointer(cursor, &resolvedRef);
        refObj = resolvedRef;
        if (!refObj || *cursor == ownerHandle) {
            cursorArg = cursor;
            cursor = *(int**)BSTArray_EraseIter(&handleArray->subtitlePriorityArray, scratchBuf, &cursorArg);
        } else {
            cursor += 8;
        }
        if (refObj) {
            if ((_InterlockedDecrement((volatile long*)&((Struct_140984080_resolvedRef*)refObj)->refCount[0]) & 0x3FF) == 0)
                ((NiRefObject*)&refObj->unk20)->DeleteThis();
        }
    }
    lockOwner = (Struct_140984080_lockOwner*)lockGuard[0];
    if (lockOwner) {
        _mm_lfence();
        if (lockOwner->ownerThread == GetCurrentThreadId()) {
            if (lockOwner->lockCount == 1) {
                lockOwner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&lockOwner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockOwner->lockCount);
            }
        }
    }
    stamp = handleArray->currentSpeakerHandle;
    if (stamp == ownerHandle) {
        if (*(char*)&MenuTopicManager_pInstance->menuOpen && MenuTopicManager_pInstance->speaker == stamp)
            sub_14098e3a0();
        uiQueue = g_pUIMessageQueue;
        if (uiQueue) {
            msgSource = (Struct_140378e80*)g_pInterfaceStrings;
            hudData = HUDData_CreateHUDData_8dab0(6, nullptr);
            uiQueue->AddMessage(&msgSource->unkA0, 0, hudData);
        }
        if (actor->formType == FormType::kActorCharacter)
            charActor = actor;
        if (charActor) {
            AIProcess* process = actor->currentProcess;  // src: GUESS (low)
            if (process)
                sub_1406f4050((char*)process, 0);  // src: GUESS (low)
        }
        handleArray->currentSpeakerHandle = BSUntypedPointerHandle_16_10_hNull;
    }
    result = savedSlot;
    *tlsSlot = savedSlot;
    return result;
}

// sub_140984290  name: SubtitleManager::KillSubtitles  // src: COMMONLIB (CommonLibSSE-po3)
// Scoped TLS tag (0x46) with restore on exit; cleanup of list at self+8 and owner-lock release.
unsigned int SubtitleManager::KillSubtitles() {
    SKD_FN(140984290);
    SubtitleManager* self /* src: GUESS (high) */ = this;
    unsigned* tlsTagSlot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tag(tlsTagSlot);
    if (g_pUIMessageQueue) {
        InterfaceStrings* srcBase = g_pInterfaceStrings;  // src: GUESS (low)
        IUIMessageData* msgData = HUDData_CreateHUDData_8dab0(6, 0);  // src: GUESS (medium)
        g_pUIMessageQueue->AddMessage(&*(uint64_t*)&srcBase->hudMenu.data, 0, msgData);
    }
    Struct_140984290_owner* lockHolder;  // src: GUESS (low)
    BSAutoLock_BSSpinLock_ctor(&lockHolder, &self->lock);
    Struct_140984290_list* list = (Struct_140984290_list*)self->subtitlePriorityArray.data;  // src: GUESS (medium)
    if (list) {
        unsigned count = self->subtitlePriorityArray.size;  // src: GUESS (medium)
        if (count) {
            void** entry = (void**)&list->subtitleText;  // src: GUESS (medium)
            ptrdiff_t remaining = count;  // src: GUESS (medium)
            do {
                FreeBlockAndNull(entry);
                entry += 4;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&self->subtitlePriorityArray);
        self->subtitlePriorityArray.size = 0;
    }
    Struct_140984290_owner* owner = lockHolder;  // src: GUESS (medium)
    if (owner) {
        _mm_lfence();
        if (owner->ownerThread == GetCurrentThreadId()) {
            if (owner->lockCount == 1) {
                owner->ownerThread = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&owner->lockCount);
            }
        }
    }
    self->currentSpeakerHandle = BSUntypedPointerHandle_16_10_hNull;
    return tag.old;
}

// sub_1409843b0  name: SubtitleManager::UpdateSubtitles  // src: LE_MAP (?UpdateSubtitles@SubtitleManager@@QAEXXZ, matched by call graph: the one unmatched caller of a matched callee)
// sub_1409843b0: lock-guarded conditional update with inline spin-lock release (size 248).
unsigned int SubtitleManager::UpdateSubtitles() {
    SKD_FN(1409843b0);
    Struct_1409843b0* self /* src: GUESS (high) */ = (Struct_1409843b0*)this;
    unsigned int ret;  // src: GUESS (medium) (return value carried through the function)
    unsigned int prevValue;  // src: GUESS (medium) (snapshot of field +0x28 before the update)
    Struct_1409843b0_guard* guard = 0;  // src: GUESS (medium) (lock guard object filled by BSAutoLock)
    try {
        ret = (unsigned int)(size_t)((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&guard, (volatile unsigned long*)&self->lock[0]);  // src: GUESS (low)
        if (self->subtitleCount) {
            prevValue = self->currentSpeakerHandle;
            SubtitleManager_ApplyDistanceCheck(self);
            unsigned int count = self->subtitleCount;  // src: GUESS (medium) (element count at +0x18)
            if (count > 1)
                QuickSortEntries_84aa0((char*)&self->subtitles, (char*)self, 0, count - 1);
            ret = SubtitleManager_DisplayNextSubtitle(self);  // src: GUESS (low)
            if (!(unsigned char)ret) {
                UIMessageQueue* target = g_pUIMessageQueue;  // src: GUESS (low) (global message target)
                if (target) {
                    ret = BSUntypedPointerHandle_16_10_hNull;
                    if (prevValue != ret || self->currentSpeakerHandle != ret) {
                        InterfaceStrings* base = g_pInterfaceStrings;  // src: GUESS (low) (global whose +0xa0 is passed as data)
                        IUIMessageData* entry = ((HUDData * (*)(unsigned id, const char* name)) HUDData_CreateHUDData_8dab0)(6, 0);  // src: GUESS (low) (message data built from id 6)
                        target->AddMessage(&*(uint64_t*)&base->hudMenu.data, 0, entry);
                    }
                }
            }
        }
        Struct_1409843b0_guard* owner = guard;  // src: GUESS (medium) (spin-lock owner record)
        if (owner) {
            // inline release of the BSAutoLock spin-lock (owner tid + recursion count)
            _mm_lfence();
            ret = GetCurrentThreadId();
            if (owner->ownerThread == ret) {
                if (owner->lockCount == 1) {
                    owner->ownerThread = 0;
                    _mm_mfence();
                    return _InterlockedCompareExchange((volatile long*)&owner->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&owner->lockCount);
                }
            }
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140984530  name: SubtitleManager::DisplayNextSubtitle  // src: LE_MAP (?DisplayNextSubtitle@SubtitleManager@@IAE_NXZ, matched by unique string "<font color='#%.6X'>%s</font>: %s")
// sub_140984530: updates subtitle / dialogue HUD notification for an entry
bool SubtitleManager::DisplayNextSubtitle() {
    SKD_FN(140984530);
    Struct_1409843b0* notifier /* src: GUESS (low) */ = (Struct_1409843b0*)this;
    bool res = true;  // src: GUESS (medium)
    SpinLockGuard lockGuard((volatile unsigned long*)&notifier->lock[0]);  // src: GUESS (medium)

    if (notifier->subtitleCount != 0) {
        Struct_140984530_entry* entry = (Struct_140984530_entry*)notifier->subtitles;  // src: GUESS (medium)
        RefGuard refGuard;  // src: GUESS (medium)
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned int*)entry, &refGuard.p);
        TESForm* ref = (TESForm*)(refGuard.p);  // src: GUESS (medium)

        if (!ref || (entry->isForced == 0 && (fMaxSubtitleDistance_Interface * fMaxSubtitleDistance_Interface) < entry->distanceSquared)) {
            unsigned int fallbackId = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
            res = false;
            notifier->currentSpeakerHandle = fallbackId;
        } else if (entry->currentSpeakerHandle != notifier->currentSpeakerHandle) {
            const char* defStr = str_Empty_19;  // src: GUESS (medium)
            if (bGeneralSubtitles_Interface != 0) {
                BSStr str;  // src: GUESS (medium)
                const char* src = (const char*)entry->text;  // src: GUESS (medium)
                BSString_Set_0d710(&str, src ? src : defStr, 0);

                if (bShowSubtitleSpeakerName_Interface != 0) {
                    const char* speakerName = nullptr;  // src: GUESS (medium)
                    TESForm* asChar = (TESForm*)((ref->formType == FormType::kActorCharacter) ? ((char*)ref) : nullptr);  // src: GUESS (low)
                    if (!asChar || ExtraDataList_GetTextData(((Struct_140984530_ref*)ref)->extraList) != nullptr) {
                        speakerName = (const char*)TESObjectREFR_GetDisplayFullName((long long)ref);
                    } else {
                        Struct_140984530_asChar2* asChar2 = (Struct_140984530_asChar2*)((ref->formType == FormType::kActorCharacter) ? ((char*)ref) : nullptr);  // src: GUESS (low)
                        TESNPC* baseForm = (TESNPC*)asChar2->baseForm;  // src: GUESS (low)
                        if (baseForm) {
                            speakerName = baseForm->GetShortName();
                        }
                    }

                    if (!IsStringBlank((const unsigned char*)speakerName)) {
                        const char* text = (const char*)entry->text;  // src: GUESS (medium)
                        FormatString_27190(&str, "<font color='#%.6X'>%s</font>: %s", iSubtitleSpeakerNameColor_Interface, speakerName, text ? text : defStr);
                    }
                }

                char* textPtr = str.data;  // src: GUESS (medium)
                UIMessageQueue* uiMsgMgr = g_pUIMessageQueue;  // src: GUESS (medium)
                if (uiMsgMgr) {
                    const char* msgText = textPtr ? textPtr : defStr;  // src: GUESS (medium)
                    InterfaceStrings* uiStrHolder = g_pInterfaceStrings;  // src: GUESS (low)
                    IUIMessageData* msgData = ((HUDData * (*)(unsigned id, const char* name)) HUDData_CreateHUDData_8dab0)(5, msgText);  // src: GUESS (low)
                    uiMsgMgr->AddMessage(&*(uint64_t*)&uiStrHolder->hudMenu.data, 0, msgData);
                }
            }

            if (bDialogueSubtitles_Interface != 0) {
                MenuTopicManager* unkGlobal = MenuTopicManager_pInstance;  // src: GUESS (medium)
                if (*(unsigned char*)&unkGlobal->menuOpen != 0 && unkGlobal->speaker == entry->currentSpeakerHandle) {
                    char* s = (char*)entry->text;  // src: GUESS (low)
                    DialogueMenuUtils_ShowDialogueText(s ? s : (char*)defStr);
                }
            }

            notifier->currentSpeakerHandle = entry->currentSpeakerHandle;
        }
    }

    return res;
}

// sub_1409847c0  name: SubtitleManager::ApplyDistanceCheck  // src: FO4_PDB (?ApplyDistanceCheck@SubtitleManager@@IEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 16.8, gap 15.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409847c0: updates distances or removes expired/disabled entries from a tracked actor handle array
void SubtitleManager::ApplyDistanceCheck() {
    SKD_FN(1409847c0);
    Struct_1409843b0* subtitles = (Struct_1409843b0*)this;
    SpinLockGuard_1409847c0 lockGuard((volatile unsigned long*)&subtitles->lock);  // src: GUESS (confidence: low) (read off the code: member none)

    Struct_1409847c0_it* it = 0;
    if (subtitles->subtitleCount != 0) {
        it = (Struct_1409847c0_it*)subtitles->subtitles;
    }

    while (true) {
        unsigned int count = subtitles->subtitleCount;
        char* end = count ? ((char*)&((Struct_1409843b0_unk08_el*)subtitles->subtitles)[(uint64_t)count]) : 0;
        if ((char*)it == end) {
            break;
        }

        RefGuard_1409847c0 ref;
        TESObjectREFR* ptr = 0;  // src: GUESS (confidence: low) (read off the code: ptr -> TESObjectREFR)
        BSPointerHandleManagerInterface_GetSmartPointer(it, &ptr);
        ref.p = (char*)ptr;

        if (ptr && (test_bit(ptr->formFlags, 11) || test_bit(ptr->formFlags, 5))) {
            if (*(unsigned int*)it == subtitles->currentSpeakerHandle) {
                InterfaceStrings* rsi_val = g_pInterfaceStrings;
                UIMessageQueue* rbp_val = g_pUIMessageQueue;
                HUDData* ev = HUDData_CreateHUDData_8dab0(6, 0);
                rbp_val->AddMessage(&rsi_val->hudMenu, 0, ev);
                subtitles->currentSpeakerHandle = BSUntypedPointerHandle_16_10_hNull;
            }
            Struct_1409847c0_cur* cur = (Struct_1409847c0_cur*)it;
            Opaque_1409847c0_outIt* outIt;
            it = (Struct_1409847c0_it*)*((char** (*)(void* arr, char** out, char** it))BSTArray_EraseIter)(&subtitles->subtitles, (char**)&outIt, (char**)&cur);
        } else {
            if (ptr) {
                union {
                    unsigned pos1[4];
                    char pos1_room[0x20];
                };  // stackobj: retail rsp0-0x70 next 0x18 room 0x38; sub_1402f0b70 touches 0x18 through it
                union {
                    unsigned pos2[4];
                    char pos2_room[0x20];
                };  // stackobj: retail rsp0-0x70 next 0x18 room 0x38; sub_1402f0b70 touches 0x18 through it
                const float* playerPos = (const float*)((TESObjectREFR*)g_pPlayer)->GetWorldLocation(pos1);
                const float* speakerPos = (const float*)ptr->GetWorldLocation(pos2);
                it->distanceSquared = BGSWorldLocation_GetDistanceSquared(speakerPos, playerPos);
            } else {
                *(unsigned int*)&it->distanceSquared = 0x7F7FFFFF;
            }
            ++it;
        }
    }
}
