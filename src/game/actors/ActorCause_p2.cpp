// ActorCause: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorCause.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorCause.cpp.
#include "types/ActorCause.h"
#include "types/BGSSaveLoadGame.h"
#include "types/Struct_140441930.h"
#include "ref_counted_inc_dec_release.h"
#include "global_names.h"  // global names
#include "types/TESObjectREFR.h"
#include "types/BGSSaveGameBuffer.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140441af0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140441af0_prev {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}
namespace {
}
struct BGSSaveLoadGame;
namespace {
// Struct_140441af0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140441af0_cur {
    unsigned long long cause;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140441af0_cur) == 0x10, "Struct_140441af0_cur layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSSimpleList_Clear_42c60(void*);  // 140442c60
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" BGSSaveLoadGame* DAT_143223e18;
extern "C" volatile unsigned DAT_1431e7750;
extern "C" volatile long DAT_1431e7754;
extern "C" unsigned long long DAT_1431e7740;
extern "C" unsigned long long DAT_1431e7748;
namespace {
static __forceinline bool TryAcq() {
    bool ok = _InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0) == 0;
    _ReadWriteBarrier();
    return ok;
}
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
// BGSSaveGameBuffer::SaveFormID
// BGSSaveGameBuffer::SaveDataEndian
namespace {
// src: SHAPE (record saved by sub_140442290: handle key, 12-byte block, 4-byte tail)
struct Struct_140442290_source {
    int handle;
    unsigned char unk04[12];
    unsigned char unk10[4];
};
}

// sub_140441af0  name: ActorCause::~ActorCause  // src: FO4_PDB (??1ActorCause@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 3.0 above the next one)
// sub_140441af0 -- remove a node from a global lock-protected singly-linked free list (head at 0x1431e7740, cached
// tail 0x1431e7748). Takes a recursive spin lock (owner tid 0x1431e7750, count 0x1431e7754) unless a thread-state
// flag says we may skip, unlinks `a1` if present, runs its dtor (sub_140442c60) and frees it (16 bytes), then leaves
// the lock. No-op early-out when the global state byte bit says the list is quiescent and a1->+0x10 == -1.
long ActorCause::Destruct_140441af0() noexcept {
    SKD_FN(140441af0);
    ActorCause* node /* src: GUESS (medium) */ = this;
    if (pSaveLoadGame) {
        long flags = (long)(((BGSSaveLoadGame*)pSaveLoadGame)->globalFlags >> 1);  // src: GUESS (medium)
        if ((flags & 1) && node->actorCauseID == -1) return flags;
    }
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (g_RegisterTrackedRecord_data == tid) {
        _InterlockedIncrement(&g_RegisterTrackedRecord_int);
    } else {
        unsigned spins = 0;  // src: GUESS (medium)
        if (!TryAcq()) {
            _mm_pause();
            if (!TryAcq()) {
            L8:
                ++spins;
                for (unsigned long backoff = 0;; backoff = 1) {  // src: GUESS (low)
                    Sleep(backoff);
                    if (TryAcq()) break;
                    if (spins < 0x2710) goto L8;
                }
            }
            _mm_lfence();
        }
        g_RegisterTrackedRecord_data = tid;
        _mm_sfence();
    }
    if (node) {
        Struct_140441930* tailNode = (Struct_140441930*)g_RegisterTrackedRecord_pNode;  // src: GUESS (medium)
        if (g_RegisterTrackedRecord_pNode || g_pRecord) {
            Struct_140441af0_cur* cur = (Struct_140441af0_cur*)&g_pRecord;  // src: GUESS (medium)
            unsigned long long* prev = &g_pRecord;  // src: GUESS (medium)
            while ((char*)cur->cause != (char*)node) {
                prev = (unsigned long long*)cur;
                cur = (Struct_140441af0_cur*)cur->next;
                if (!cur) goto L27;
            }
            void* freed;  // src: GUESS (medium)
            if ((unsigned long long*)cur == &g_pRecord) {
                if (!g_RegisterTrackedRecord_pNode) {
                    g_pRecord = 0;
                    goto L27;
                }
                g_RegisterTrackedRecord_pNode = (unsigned long long)tailNode->unk08;
                g_pRecord = (unsigned long long)tailNode->unk00;
                tailNode->unk08 = 0;
                BSSimpleList_Clear_42c60(tailNode);
                freed = tailNode;
            } else {
                ((Struct_140441af0_prev*)prev)->next = cur->next;
                cur->next = 0;
                BSSimpleList_Clear_42c60(cur);
                freed = cur;
            }
            operator_delete_sized(freed, 0x10);
        }
    }
L27:
    _mm_lfence();
    long result = GetCurrentThreadId();  // src: GUESS (low)
    if (g_RegisterTrackedRecord_data == (unsigned)result) {
        if (g_RegisterTrackedRecord_int == 1) {
            g_RegisterTrackedRecord_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_RegisterTrackedRecord_int);
        }
    }
    return result;
}

// sub_140442290  name: ActorCause::SaveGame  // src: FO4_PDB (?SaveGame@ActorCause@@QEAAXPEAVBGSSaveGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.2, 2.8 above the next one)
// Copies two fields from *source into dest, looks up a ref-counted object, and releases it.
long long ActorCause::SaveGame(BGSSaveGameBuffer* dest /* src: GUESS (medium) */) {
    SKD_FN(140442290);
    Struct_140442290_source* source /* src: GUESS (medium) */ = (Struct_140442290_source*)this;
    TESObjectREFR* ptrOut = 0;  // src: GUESS (medium) out-param of GetSmartPointer
    try {
        dest->SaveDataEndian(source->unk04, 12);
        dest->SaveDataEndian(source->unk10, 4);
        int handle = source->handle;  // src: GUESS (medium) handle key read from *source
        ptrOut = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &ptrOut);
        TESObjectREFR* refObj = ptrOut;  // src: GUESS (medium) object returned by the lookup
        dest->WriteTag3((unsigned long long)ptrOut);
        if (refObj) {
            long refCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) - 1;  // src: GUESS (medium) refcount after release
            if ((refCount & 0x3FF) == 0) {
                // Last release every 1024 refs: run the object's release slot.
                (*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*refObj))->DeleteThis(&static_cast<BSHandleRefObject&>(*refObj));
            }
        }
    } catch (...) {
        throw;
    }
    return 0;
}
