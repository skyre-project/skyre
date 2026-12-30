// BSRagdollContactListenerModifierInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRagdollContactListenerModifierInterface.h
#include "types/BSRagdollContactListenerModifierInterface.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407dc990_entryOff: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407dc990_entryOff {
    unsigned char _pad_0[0x58];
    char* unk58;  // 58
};
}

namespace {
// Struct_1407dc990_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1407dc990_base {
    unsigned char _pad_0[0x50];
    void* modifier;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    signed char isAttach;  // 60  src: GUESS (medium)
};
}
struct BSIRagdollContactListenerModifierSingleton;
extern "C" BSIRagdollContactListenerModifierSingleton* BSIRagdollContactListenerModifierSingleton_ctor(void* a);  // 140bb1c90
extern "C" char DAT_14193bf18[];
extern "C" unsigned long long DAT_1421a05d8;
extern "C" void BSIRagdollContactListenerModifierSingleton_dtor(void* a);  // 140bb1cb0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BSRagdollContactListenerModifier;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" void bhkWorld_LockForWrite(void*);
extern "C" void bhkWorld_UnlockForRead(bhkWorld*);
extern "C" void bhkWorld_UnlockForWrite(void*);
extern "C" void BSRagdollContactListenerModifier_attachListener(void*, void*);
extern "C" void BSRagdollContactListenerModifier_detachListener(BSRagdollContactListenerModifier*);
extern "C" void sub_1407dcff0(void*, bool);
extern "C" unsigned DAT_1420b8bc0;
extern "C" char* DAT_1420b8bc8;
extern "C" unsigned DAT_1420b93e8;
extern "C" volatile unsigned DAT_1432528e8;
extern "C" volatile long DAT_1432528ec;
namespace {
struct LockGuard {
    LockGuard() {
        unsigned tid = GetCurrentThreadId();  // src: GUESS (medium)
        _mm_lfence();
        if (g_BSRagdollContactListenerModifierInterface_pSpinLock == tid) {
            _InterlockedIncrement(&g_BSRagdollContactListenerModifierInterface_int);
        } else {
            unsigned spins = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange(&g_BSRagdollContactListenerModifierInterface_int, 1, 0) != 0) {
                _mm_pause();
                if (_InterlockedCompareExchange(&g_BSRagdollContactListenerModifierInterface_int, 1, 0) != 0) {
                    for (;;) {
                        ++spins;
                        unsigned long ms = 0;  // src: GUESS (medium)
                        for (;;) {
                            Sleep(ms);
                            if (_InterlockedCompareExchange(&g_BSRagdollContactListenerModifierInterface_int, 1, 0) == 0) goto got;
                            if (spins < 10000) break;
                            ms = 1;
                        }
                    }
                }
            got:
                _mm_lfence();
            }
            g_BSRagdollContactListenerModifierInterface_pSpinLock = tid;
            _mm_sfence();
        }
    }
    ~LockGuard() {
        _mm_lfence();
        if (g_BSRagdollContactListenerModifierInterface_pSpinLock == GetCurrentThreadId()) {
            if (g_BSRagdollContactListenerModifierInterface_int == 1) {
                g_BSRagdollContactListenerModifierInterface_pSpinLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_BSRagdollContactListenerModifierInterface_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_BSRagdollContactListenerModifierInterface_int);
            }
        }
    }
};

// Holds an object whose +0x430 handle was lock-acquired; mode 2 = empty, 1 = held, 0 = shared-held.
struct HeldObj {
    char* obj;
    int mode;
    HeldObj() : obj(0), mode(2) {}
    void acquire(char* object /* src: GUESS (high) */) {
        obj = object;
        mode = 1;
        if (object) {
            void* handle = ((ahkpWorld*)object)->userData;  // src: GUESS (medium)
            if (handle) bhkWorld_LockForWrite(handle);
        }
    }
    ~HeldObj() {
        if (obj) {
            void* handle = ((ahkpWorld*)obj)->userData;  // src: GUESS (medium)
            if (mode) {
                if (handle) bhkWorld_UnlockForWrite(handle);
            } else if (handle) {
                bhkWorld_UnlockForRead((bhkWorld*)handle);
            }
        }
    }
};

__forceinline char* tableBase() {
    return (g_BSRagdollContactListenerModifierInterface_data & 0x80000000u) ? (char*)&g_BSRagdollContactListenerModifierInterface_data_2 : g_BSRagdollContactListenerModifierInterface_data_2;
}
}

// sub_1407dc930  name: BSRagdollContactListenerModifierInterface::BSRagdollContactListenerModifierInterface  // src: FO4_PDB (??0BSRagdollContactListenerModifierInterface@@QEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.2, gap 16.2)
// Constructor thunk: calls base ctor, stores (this != -8 ? this : 0) into DAT_1421a05d8, sets vtable at [this], returns this.
BSRagdollContactListenerModifierInterface* BSRagdollContactListenerModifierInterface::Construct() {
    SKD_FN(1407dc930);
    BSIRagdollContactListenerModifierSingleton_ctor(this);  // src: GUESS (low)
    unsigned long long thisOrNull = (unsigned long long)this + 8;  // src: GUESS (medium) (offset by 8 so the -8 sentinel maps to 0)
    if (thisOrNull != 0)
        thisOrNull -= 8;
    BSRagdollContactListenerModifier_pInstance = thisOrNull;
    *((void**)this) = BSRagdollContactListenerModifierInterface_vftable;
    return this;  // src: GUESS (low)
}

// sub_1407dcf90  name: BSRagdollContactListenerModifierInterface::`scalar deleting destructor'  // src: LE_MAP (??_GBSRagdollContactListenerModifierInterface@@UAEPAXI@Z, matched by vtable slot 0x0 of BSRagdollContactListenerModifierInterface)
BSRagdollContactListenerModifierInterface* BSRagdollContactListenerModifierInterface::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407dcf90);
    *((void**)this) = BSRagdollContactListenerModifierInterface_vftable;
    (*(void**)&BSRagdollContactListenerModifier_pInstance) = 0;
    BSIRagdollContactListenerModifierSingleton_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_1407dc990  name: BSRagdollContactListenerModifierInterface::ProcessQueue  // src: LE_MAP (?ProcessQueue@BSRagdollContactListenerModifierInterface@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 8.7 above the next one)
// sub_1407dc990 -- under a global recursive spin-lock (owner tid 1432528e8, depth 1432528ec), walks the entry table
// at 1420b8bc0 (stride 0x68; storage inline or heap by sign bit). For each entry: lock-acquire the object's
// +0x430 handle (sub_14104fce0), keep the most recent distinct object held across iterations (releasing the
// previous), then dispatch on the entry's flag byte (sub_140bb2500 / sub_140bb26c0). Finally calls
// sub_1407dcff0(table, true) and releases the held object and the lock.
void BSRagdollContactListenerModifierInterface::ProcessQueue() {
    SKD_FN(1407dc990);
    LockGuard lock;  // src: GUESS (high) RAII guard for the global recursive spin-lock
    HeldObj held;  // src: GUESS (high) most recent distinct object kept across iterations
    for (unsigned entryIndex = 0; entryIndex < g_BSRagdollContactListenerModifierInterface_ModifyListenerAttachmentImpl_BSTArrayBase; ++entryIndex) {  // src: GUESS (high)
        HeldObj cur;  // src: GUESS (medium) object acquired for this entry
        unsigned long long entryOff = (unsigned long long)entryIndex * 0x68;  // src: GUESS (medium)
        cur.acquire(((Struct_1407dc990_entryOff*)((char*)(tableBase()) + entryOff))->unk58);
        if (held.obj != cur.obj) {
            held.~HeldObj();
            held.obj = cur.obj;
            held.mode = cur.mode;
            cur.obj = 0;
            cur.mode = 2;
        }
        char* base = tableBase();  // src: GUESS (medium)
        if (((Struct_1407dc990_base*)((char*)base + entryOff))->isAttach) {
            BSRagdollContactListenerModifier_attachListener(((Struct_1407dc990_base*)((char*)base + entryOff))->modifier, base + entryOff);
        } else {
            BSRagdollContactListenerModifier_detachListener((BSRagdollContactListenerModifier*)((Struct_1407dc990_base*)((char*)base + entryOff))->modifier);
        }
    }
    sub_1407dcff0(&g_BSRagdollContactListenerModifierInterface_data, true);
}
