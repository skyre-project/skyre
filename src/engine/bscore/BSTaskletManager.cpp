// BSTaskletManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskletManager.h
#include "types/BSTaskletManager.h"
#include "types/BSWin32TaskletManager.h"
#include "types/Struct_140ec39f0.h"
#include "types/BSTaskletGroupData.h"
#include "types/Struct_140ec3aa0.h"
#include <windows.h>
#include "skd_ints.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/BSTaskletManagerCallback.h"
extern "C" char vtbl_141a42fc0[];
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" void __cdecl _Init_thread_abort(int* guard);
extern "C" int atexit(void(__cdecl*)(void));
extern "C" void BSWin32TaskletManager_AtExitDtor(void);
extern "C" extern BSWin32TaskletManager DAT_14331a840;  // the singleton
extern "C" extern int DAT_14331b2f0;  // thread-safe static guard
namespace {
// Struct_140ec3aa0_held: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ec3aa0_held {
    unsigned char _pad_0[0x8];
    signed char isComplete;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140ec3aa0_held) == 0x9, "Struct_140ec3aa0_held layout");
}
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);
extern "C" int DAT_14331b300;
extern "C" char DAT_14331b310[];
// Opaque_140ec3b60_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ec3b60_entry;
extern "C" void* DAT_14331b390[];
extern "C" int DAT_14331b304;

// sub_140ec3d80  name: BSTaskletManager::~BSTaskletManager  // src: GUESS (confidence: medium) (installs vtable, closes handle at +0x10 via CloseHandle, frees 0x20-byte object when flags bit 0 set)
// sub_140ec3d80 -- BSTaskletManager destructor (scalar deleting): install the vtable, close the owned
// event/thread handle at +0x10 (kernel32 CloseHandle via the IAT), free the object when bit 0 of
// `flags` is set. Returns self.
BSTaskletManager* BSTaskletManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ec3d80);
    (*(const BSTaskletManager_vtbl**)this) = (const BSTaskletManager_vtbl*)vtbl_141a42fc0;
    CloseHandle(this->instanceSema);
    if (flags & 1) operator_delete_sized(this, 0x20);
    return this;
}

// sub_140ec3870  name: BSTaskletManager::QInstance  // src: FO4_PDB (creates the BSWin32TaskletManager on first use and returns it; it is no random generator)
// sub_140ec3870 -- function-local-static getter: on first use (thread-safe-static guard DAT_14331b2f0)
// constructs the object at DAT_14331a840 with sub_140ec4f30(obj, 6) and registers its atexit destructor
// (sub_1417b1ae0).  Retail's unwind action (state 0) is _Init_thread_abort(&guard), modelled with
// try/catch(...){abort;throw;} around ctor+atexit.  Returns the object.
// static
BSWin32TaskletManager* BSTaskletManager::QInstance() {
    SKD_FN(140ec3870);
    if (BSTaskletManager_QInstance_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSTaskletManager_QInstance_guard);
        if (BSTaskletManager_QInstance_guard == -1) {
            BSWin32TaskletManager* singleton = &g_BSWin32TaskletManager;  // src: GUESS (medium) -- the object this getter constructs
            try {
                singleton->Construct(6);  // src: GUESS (low)
                atexit(BSWin32TaskletManager_AtExitDtor);
            } catch (...) {
                _Init_thread_abort(&BSTaskletManager_QInstance_guard);
                throw;
            }
            _Init_thread_footer(&BSTaskletManager_QInstance_guard);
            return singleton;  // src: GUESS (low)
        }
    }
    return &g_BSWin32TaskletManager;
}

// sub_140ec39f0  name: BSTaskletManager::CreateTaskGroup  // src: FO4_PDB (BSTaskletManager::CreateTaskGroup, exact hash of the masked bytes, unique on both sides)
// sub_140ec39f0 -- BSResource: ask an interface object (byte flag at +8 = "valid") for a handle through vtable slot 4
// (+0x20); the handle is written to *out. Returns the vcall's status byte, or 0 (and a null handle) when the flag is clear.
char BSTaskletManager::CreateTaskGroup(Struct_140ec39f0* out /* src: GUESS (medium) handle out-pointer */) {
    SKD_FN(140ec39f0);
    BSWin32TaskletManager* self = (BSWin32TaskletManager*)this;
    if (self->available) {
        void* handle;  // src: GUESS (medium) handle returned through the vcall's out-pointer
        char status = ((char (*)(char*, void**))(*(const BSWin32TaskletManager_vtbl**)(self))->CreateTaskGroupData)((char*)self, &handle);  // src: GUESS (medium) vcall status byte
        out->unk00 = handle;
        return status;  // src: GUESS (low)
    }
    out->unk00 = 0;
    return 0;
}

// sub_140ec3aa0  name: BSTaskletManager::DestroyTaskGroup  // src: FO4_PDB (BSTaskletManager::DestroyTaskGroup, Diaphora partial match (Same rare KOKA hash, ratio 0.875), agrees with candidate rank 1)
// sub_140ec3aa0: release *a2 via vfuncs (+0x10, then +0x8 if byte[+8]==0), call a1->vf[+0x40](*a2), null *a2.
BSWin32TaskletManager* BSTaskletManager::DestroyTaskGroup(Struct_140ec3aa0* aGroup /* name src: FO4_PDB */, unsigned char abPoll /* name src: FO4_PDB */) {
    SKD_FN(140ec3aa0);
    BSWin32TaskletManager* self /* src: GUESS (medium) */ = (BSWin32TaskletManager*)this;
    BSWin32TaskletManager* vfResult;  // src: GUESS (low)
    if (aGroup->taskletGroupData) {
        aGroup->taskletGroupData->Cancel();
        BSTaskletGroupData* held = aGroup->taskletGroupData;  // src: GUESS (medium)
        if (held) {
            if (!((Struct_140ec3aa0_held*)held)->isComplete) {
                ((void (*)(void*, unsigned char))(*(BSTaskletGroupData_vtbl**)held)->WaitForCompletion)(held, abPoll);
            }
        }
        BSTaskletGroupData* heldAgain = aGroup->taskletGroupData;  // src: GUESS (medium)
        vfResult = (BSWin32TaskletManager*)((__int64 (*)(void*, void*))(*(const BSWin32TaskletManager_vtbl**)(self))->DestroyTaskGroupData)(self, heldAgain);
        aGroup->taskletGroupData = 0;
    }
    return vfResult;  // src: GUESS (low)
}

// sub_140ec3b10  name: BSTaskletManager::RegisterOnStartupCallback  // src: FO4_PDB (BSTaskletManager::RegisterOnStartupCallback, Diaphora partial match (Local affinity, ratio 0.889), agrees with candidate rank 1)
// sub_140ec3b10: if sub_140ec3870()->+0x18 is zero and the 16-slot pointer table has room, append a1 and return 1; else return 0.
// static
char BSTaskletManager::RegisterOnStartupCallback(s64 apCallback /* name src: FO4_PDB */) {
    SKD_FN(140ec3b10);
    int index;  // src: GUESS (medium)
    // Bail out if the guard field at +0x18 is set.
    if (*(int*)((char*)BSTaskletManager_QInstance() + 0x18))
        return 0;
    index = BSTaskletManager_siNumStartup;
    // DAT_14331b300 is the element count; DAT_14331b310 holds 16 pointer-sized slots.
    if (BSTaskletManager_siNumStartup >= 0x10)
        return 0;
    ((long long*)BSTaskletManager_spOnStartup)[index] = apCallback;
    BSTaskletManager_siNumStartup = index + 1;
    return 1;
}

// sub_140ec3b60  name: BSTaskletManager::RegisterOnExitCallback  // src: FO4_PDB (BSTaskletManager::RegisterOnExitCallback, Diaphora partial match (Local affinity, ratio 0.889), agrees with candidate rank 1)
// sub_140ec3b60: if sub_140ec3870()->[+0x18]==0 and count<16, append a1 to DAT_14331b390 and return 1; else 0.
// static
char BSTaskletManager::RegisterOnExitCallback(void* apCallback__p) {
    SKD_FN(140ec3b60);
    Opaque_140ec3b60_entry* apCallback /* name src: FO4_PDB */ = (Opaque_140ec3b60_entry*)apCallback__p;
    // singleton flag at +0x18 gates whether new entries are accepted
    if (*(int*)((char*)BSTaskletManager_QInstance() + 0x18))
        return 0;
    int count = BSTaskletManager_siNumExit;  // src: GUESS (medium)
    if (count >= 0x10)
        return 0;
    BSTaskletManager_spOnExit[count] = apCallback;
    BSTaskletManager_siNumExit = count + 1;
    return 1;
}

// sub_140ec3bb0  name: BSTaskletManager::SignalInstanceAvailable  // src: FO4_PDB (BSTaskletManager::SignalInstanceAvailable, exact hash of the masked bytes, unique on both sides)
// Releases the semaphore at +0x10 (bumping the counter at +0x18 on success), sets flag +0x9, tail-calls vslot 0x48.
__int64 BSTaskletManager::SignalInstanceAvailable() {
    SKD_FN(140ec3bb0);
    BSWin32TaskletManager* self /* src: GUESS (medium) semaphore-owning object */ = (BSWin32TaskletManager*)this;  // src: GUESS (confidence: medium) (read off the code: self -> BSWin32TaskletManager)
    __int64 vtable;  // src: GUESS (medium) first qword is the vtable pointer
    // Count is only bumped when the release succeeds.
    if (ReleaseSemaphore(*((HANDLE*)self + 2), 1, nullptr))
        _InterlockedIncrement((volatile long*)self + 6);
    vtable = *(__int64*)self;
    self->signaled = 1;
    return ((long long (*)(volatile long*))(*(const BSTaskletManager_vtbl**)self)->InstanceAvailable)((volatile long*)self);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140ec3c50  name: BSTaskletManager::OnExit  // src: FO4_PDB (BSTaskletManager::OnExit, tufill sim 1.00)
// sub_140ec3c50 -- walk the array of 14331b304 object pointers at 14331b390 and call virtual slot 1 (+8) on
// each non-null one (re-reading the count after every call). Returns the count.
unsigned BSTaskletManager::OnExit() {
    SKD_FN(140ec3c50);
    int count = BSTaskletManager_siNumExit;  // src: GUESS (medium)
    int index = 0;  // src: GUESS (high)
    if (count > 0) {
        void** entry = BSTaskletManager_spOnExit;  // src: GUESS (medium)
        do {
            if (*entry) {
                // slot 1 (+8) is called on each live entry; count may change during the call
                ((void (*)(void*))(*(const BSTaskletManagerCallback_vtbl**)(*entry))->operator__)(*entry);  // class: RECORDED (receiver seen in the original game)
                count = BSTaskletManager_siNumExit;
            }
            ++index;
            ++entry;
        } while (index < count);
    }
    return count;  // src: GUESS (low)
}
