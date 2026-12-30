// JobListManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JobListManager.h
#include "types/JobListManager.h"
#include "polymorphic_object.h"
#include "types/Struct_14060e960.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_140992a70.h"
#include "types/Struct_140ebb1b0.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "types/MemoryManager.h"
#include "types/JobListManager__ServingThread.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_14060e7f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060e7f0_entry {
    unsigned char _pad_0[0x8];
    unsigned char handle[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14060e7f0_entry) == 0x10, "Struct_14060e7f0_entry layout");
}
namespace {
// Struct_14060e7f0_tableEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14060e7f0_tableEntry {
    unsigned char _pad_0[0x8];
    unsigned long long handle;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060e7f0_tableEntry) == 0x10, "Struct_14060e7f0_tableEntry layout");
}
struct FileObj;
extern "C" void sub_1406e4c10();
extern "C" void BSFile_Release(void* pp);  // 140ebae20
extern "C" void sub_140ebb260(void* a);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* DAT_143220a10[];
extern "C" unsigned int DAT_143220a88;
extern "C" void** DAT_143220a78;
extern "C" char* DAT_143220a90;
struct UIMessageQueueNode;
extern "C" int BSThreadStagesManager_SetThreadStage(unsigned int idx);  // 140ec1d30
extern "C" void UI_ProcessMessages(void* p);  // 141169d20
extern "C" void UI_AdvanceMenus(void* p);  // 14116aa10
extern "C" void* GetConsoleCommandQueue();  // 140992740
extern "C" UIMessageQueueNode* Console_ProcessConsoleCommandQueue(void* p);  // 1409928f0
extern "C" char DAT_14219e5f6;
extern "C" void* DAT_14219e5c0;
extern "C" void* DAT_143254a78;
extern "C" void CombatManager_Update(void* obj, int flag);  // 140851910
struct TES;
// Opaque_140ebb1b0_c: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebb1b0_c;
// Opaque_1406e4f20_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e4f20_alloc;
extern "C" char* JobListManager_GetJobList(void* a);  // 14060e940
extern "C" void BSJobs_JobList_Submit(void* a, void* b, void*);  // 140ebb1b0
extern "C" void TaskGroupHandle_Wait(void* a);  // 140ebb1d0
extern "C" char* sub_140ebb430(char* a);
extern "C" void sub_140ebb440();
extern "C" void sub_1402b7960(char v);
extern "C" long long sub_1401a3ea0(TES* a, void* b);
extern "C" TES* DAT_1432303b8;
namespace {
struct InitScope {
    char buf[8];
    ~InitScope() { sub_140ebb440(); }
};
}
extern "C" void ProcessLists_RunActorRagdollAnimationUpdates(void* p);  // 140783ae0
// 140783ae0
struct ProcessLists;
extern "C" ProcessLists* DAT_14219e570;
struct GarbageCollector;
namespace {
// Struct_1406e59c0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406e59c0_tlsBlock {
    unsigned char _pad_0[0x688];
    int tlsBit;  // 688  src: GUESS (medium)
    unsigned char _pad_68C[0x4];
};
static_assert(sizeof(Struct_1406e59c0_tlsBlock) == 0x690, "Struct_1406e59c0_tlsBlock layout");
}
extern "C" volatile long DAT_1420b6ec0;
extern "C" volatile long DAT_143244170;
extern "C" unsigned long DAT_14369a278;
extern "C" GarbageCollector* DAT_14219e5d0;
extern "C" void GarbageCollector_Update(GarbageCollector*);  // 14064e8a0
extern "C" void ProcessDeferredReleaseQueue(void);  // 140eec5f0
extern "C" long long TaskQueueInterface_SetThreadBit(unsigned char);  // 1406e4a90
extern "C" long long DAT_1421a05a8;
extern "C" void NavMeshObstacleManager_Update(__int64) throw(...);  // 1404c9e50
// 1404c9e50
extern "C" __declspec(thread) unsigned int tls_memContext;  // the allocation tag of this thread
namespace {
struct TagScope {
    unsigned int previous;
    __forceinline explicit TagScope(unsigned int tag) : previous(tls_memContext) { tls_memContext = tag; }
    __forceinline ~TagScope() { tls_memContext = previous; }
};
}
extern "C" void* DAT_143230a08;
extern "C" long long MovementAvoidanceManager_Update(void* a);  // 1407935f0
// 1407935f0
namespace {
struct TagScope_1406e5b70 {
    unsigned* p;  // src: GUESS (medium) slot pointer being guarded
    unsigned old;  // src: GUESS (medium) saved tag value
    TagScope_1406e5b70(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : p(s), old(*s) { *s = v; }
    ~TagScope_1406e5b70() { *p = old; }
};
}
struct Main;
extern "C" __declspec(thread) unsigned int tls_taskQueueThreadBit;
extern "C" Main* DAT_143230530;
extern "C" void Main_OnIdle_UpdateMessageBox(void* p);  // 140659d00
extern "C" void sub_1406594f0(void* p);
namespace {
struct ThreadBitScope {
    bool wasSet;
    ThreadBitScope() {
        unsigned int bit = tls_taskQueueThreadBit;
        if (!bit) {
            bit = 1u << _InterlockedIncrement(&g_JobListManager_data);
            tls_taskQueueThreadBit = bit;
        }
        long old = g_JobListManager_index;
        wasSet = (old & bit) != 0;
        while (_InterlockedCompareExchange(&g_JobListManager_index, old | bit, old) != old)
            old = g_JobListManager_index;
    }
    ~ThreadBitScope() { ((void (*)(bool set))TaskQueueInterface_SetThreadBit)(wasSet); }
};
}
// sub_1406e5d20: thunk -- rcx = DAT_143230530 (a global object pointer), tail-jump to sub_14065a210 with the
// remaining argument registers untouched.
struct Opaque_1406e5d20_unusedArg;
// Opaque_1406e5d20_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e5d20_a2;
extern "C" void sub_14065a210(char* self, void* a2);
struct MemoryManager;
struct Opaque_1406e63a0_block;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSSimpleList_Clear_21d10(void* p);  // 140221d10
extern "C" void* sub_140221f00(void* p);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1421a3f80;
namespace {
// Struct_14060eb80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060eb80_self {
    unsigned char _pad_0[0x6C];
    int workState;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14060eb80_self) == 0x70, "Struct_14060eb80_self layout");
}
// Opaque_14060eb80_workDoneEvent: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060eb80_workDoneEvent;
extern "C" void BSThreadStagesManager_WaitOnThreadStage(void* a, void* b);  // 140ec1dd0
struct ProcessLists_1406e5040;
extern "C" void ProcessLists_UpdateHighActors(ProcessLists_1406e5040* a, float b, bool c, void* d);  // 140783130
namespace {
typedef char* (*Ctor2Fn)(char*, char*);
struct Guard {
    char d[8];  // src: GUESS (low) (opaque guard state buffer)
    // RAII: setup in constructor, teardown in destructor
    Guard(char* obj /* src: GUESS (medium) */) { ((char* (*)(void*, void*))sub_140ebb430)(d, obj); }
    ~Guard() { ((void (*)(void* a))sub_140ebb440)(d); }
};
}
extern "C" unsigned int _tls_index;
extern "C" void sub_1407836e0(void* sink /* src: GUESS (low) */, void* job /* src: GUESS (low) */);
namespace {
struct ScopeObj {
    char* p;
    __forceinline ScopeObj(char* value /* src: GUESS (low) */) {
        reinterpret_cast<char* (*)(ScopeObj*, char*)>(&sub_140ebb430)(this, value);
    }
    __forceinline ~ScopeObj() {
        reinterpret_cast<void (*)(ScopeObj*)>(&sub_140ebb440)(this);
    }
};
}
extern "C" void* DAT_1431df418;
struct ProcessLists_1406e5280;
extern "C" void sub_14054aba0(void*);
extern "C" long long sub_1407839c0(void*);
// sub_1406e5420: init sequence on sub_14060e940 result, then sub_140ec1d30(10)/(11) bracketing a global call
struct Struct_140ebb1b0;
// 140ec1d30
struct ProcessLists_1406e5420;
extern "C" void sub_140851f50(void* a, void* b);
extern "C" void ProcessLists_RunActorMagicUpdates(ProcessLists_1406e5420* self);  // 140783a30
extern "C" void* DAT_143243338;
extern "C" void sub_140783c60(void* self, void* a2);
extern "C" void Actor_ProcessPendingImpulses(void* self);  // 1407dbe30
// 140ec1d30
namespace {
struct ScopeObj_1406e55a0 {
    char* p;
    __forceinline ScopeObj_1406e55a0(char* v) {
        reinterpret_cast<char* (*)(ScopeObj_1406e55a0*, char*)>(&sub_140ebb430)(this, v);
    }
    __forceinline ~ScopeObj_1406e55a0() {
        reinterpret_cast<void (*)(ScopeObj_1406e55a0*)>(&sub_140ebb440)(this);
    }
};
}
extern "C" void* DAT_1432309e8;
extern "C" long long sub_141212970(void*);
namespace {
struct TagRestore {
    unsigned int* slot;  // src: GUESS (medium)
    unsigned int saved;  // src: GUESS (medium)
    __forceinline ~TagRestore() { *slot = saved; }
};
}
extern "C" char DAT_143336529;
extern "C" float DAT_143337750;
struct Struct_140ebb1b0_1406e5d40;
extern "C" void BSReadWriteLock_LockForRead_On();  // 140fefbc0
extern "C" void BSReadWriteLock_UnlockForRead_On();  // 140fefbe0
extern "C" unsigned int sub_14065b340(void* a);
namespace {
struct Guard_1406e5d40 {
    char d[1];  // src: GUESS (low) inline storage passed to the guard init/teardown calls
    __forceinline Guard_1406e5d40(char* p /* src: GUESS (medium) handle being guarded */) { ((char* (*)(void*, void*))sub_140ebb430)(d, p); }
    __forceinline ~Guard_1406e5d40() { ((void (*)(void* self))sub_140ebb440)(d); }
};
}
extern "C" void Main_OnIdle_UpdatePathingAndNavMesh(Main* self, void* arg);  // 140659a50
namespace {
struct Guard_1406e5fc0 {
    char buf[8];  // src: GUESS (low)
    Guard_1406e5fc0(char* target /* src: GUESS (medium) */) { ((char* (*)(void* a, void* b))sub_140ebb430)(buf, target); }
    ~Guard_1406e5fc0() { ((void (*)(void* a))sub_140ebb440)(buf); }
};
}
// Opaque_1406e6050_task: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e6050_task;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" float DAT_141b5be14;
extern "C" void Main_OnIdle_PostThreadsProcess(Main* p);  // 14065a3c0
// 140ec1d30
namespace {
struct ThreadBitScope_1406e6050 {
    bool wasSet;  // src: GUESS (medium) previous state of this thread's bit
    ThreadBitScope_1406e6050() {
        unsigned int bit = tls_taskQueueThreadBit;  // src: GUESS (medium) this thread's bit, allocated once
        if (!bit) {
            bit = 1u << _InterlockedIncrement(&g_JobListManager_data);
            tls_taskQueueThreadBit = bit;
        }
        long old = g_JobListManager_index;  // src: GUESS (medium) snapshot of the shared bitmask for the CAS loop
        wasSet = (old & bit) != 0;
        while (_InterlockedCompareExchange(&g_JobListManager_index, old | bit, old) != old)
            old = g_JobListManager_index;
    }
    ~ThreadBitScope_1406e6050() { ((void (*)(bool set))TaskQueueInterface_SetThreadBit)(wasSet); }
};

}
extern "C" void BSFaceGenNiNode_ReleaseAllNodes(char* a);  // 14043a3b0
namespace {
struct Guard_1406e6250 {
    char v[8];
    __forceinline Guard_1406e6250(char* o) { ((char* (*)(void* a, void* b))sub_140ebb430)(v, o); }
    __forceinline ~Guard_1406e6250() { ((void (*)(void* a))sub_140ebb440)(v); }
};
}
// Opaque_1406e6310_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e6310_newObj;
// Opaque_1406e6310_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406e6310_self;
extern "C" void sub_14066c250(char* a);
struct Struct_140ebb1b0_1406e6310;
extern "C" void BSDeferredRefQueue_FlushPendingReleases(char* a);  // 14066c370
extern "C" void TES_UpdateDeferredCellAnimationTransforms(void* a);  // 1401a18a0
extern "C" char DAT_1420b64b0;

// sub_14060e7f0  name: JobListManager::Kill  // src: FO4_PDB (?Kill@JobListManager@@YAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 6.8)
// Worker subsystem shutdown: drains init table and handle table, signals and waits on worker object, frees entries.
// static
void JobListManager::Kill() {
    SKD_FN(14060e7f0);
    sub_1406e4c10();
    void** initTable = g_MainLoop_SetupJobs_data_8;  // src: GUESS (medium)
    // First pass: release each of the 13 init-table entries.
    for (unsigned i = 0; i < 0xD; ++i)
        sub_140ebb260(g_MainLoop_SetupJobs_data_8[i]);
    if (g_ReinitStaticHolders_BSTArrayBase) {
        void** handleSlot = g_MainLoop_SetupJobs_BSTArrayHeapAllocator;  // src: GUESS (medium)
        void** handleEnd = handleSlot + g_ReinitStaticHolders_BSTArrayBase;  // src: GUESS (medium)
        if (handleSlot != handleEnd) {
            do {
                Struct_14060e7f0_entry* entry = (Struct_14060e7f0_entry*)*handleSlot;  // src: GUESS (medium)
                if (entry) {
                    CloseHandle(*(HANDLE*)&entry->handle);
                    BSFile_Release(entry);
                    reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)(entry, 0x18);
                    *handleSlot = 0;
                }
                ++handleSlot;
            } while (handleSlot != handleEnd);
        }
    }
    Struct_14060e960* worker = (Struct_14060e960*)g_pJobListManager_ServingThread;  // src: GUESS (medium)
    // Wait for the worker thread, then signal it to stop and spin until it acknowledges.
    WaitForSingleObjectEx((HANDLE)worker->unk60, 0xFFFFFFFF, 0);
    void* eventHandle = worker->unk58;  // src: GUESS (medium)
    worker->unk70 = 1;
    SetEvent(eventHandle);
    while (worker->unk72)
        Sleep(0);
    if (g_pJobListManager_ServingThread) {
        ((PolymorphicObject*)g_pJobListManager_ServingThread)->DeletingDtor(0);
        g_pJobListManager_ServingThread = 0;
    }
    int remaining = 0xD;  // src: GUESS (medium)
    // Second pass: clear and free each init-table slot.
    do {
        Struct_14060e7f0_tableEntry* tableEntry = (Struct_14060e7f0_tableEntry*)*initTable;  // src: GUESS (medium)
        *initTable = 0;
        if (tableEntry) {
            CloseHandle((HANDLE)tableEntry->handle);
            BSFile_Release(tableEntry);
            reinterpret_cast<void (*)(void*, unsigned)>(operator_delete_sized)(tableEntry, 0x18);
        }
        ++initTable;
        --remaining;
    } while (remaining);
}

// sub_1406e4e80  name: JobListManager::UIJob  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::UIJob: the exe's job table gives this function the text "UI"; processes the menu messages and the script commands)
// sub_1406e4e80: one-time guarded init (DAT_14219e5f6 flag), then tail-call sub_140ec1d30(2)
// static
int JobListManager::UIJob() {
    SKD_FN(1406e4e80);
    // Init runs once; the flag is set elsewhere once it has completed.
    if (!TES_bLoadingMenuOpen) {
        UI_ProcessMessages(UI_pInstance);  // MenuManager::ProcessMessages
        UI_AdvanceMenus(UI_pInstance);  // BSTaskPool::Update
        Struct_140992a70* setupObj = (Struct_140992a70*)GetConsoleCommandQueue();  // GetThreadLocalStaticInstance  // src: GUESS (low)
        Console_ProcessConsoleCommandQueue(setupObj);  // Script::FlushQueuedCommands
    }
    return BSThreadStagesManager_SetThreadStage(2);
}

// sub_1406e4ef0  name: JobListManager::CombatManager  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::CombatManager: the exe's job table gives this function the text "Combat manager")
// static
int JobListManager::CombatManager_1406e4ef0() {
    SKD_FN(1406e4ef0);
    CombatManager_Update(pCombatManager, 0);
    return ((int (*)(unsigned idx))BSThreadStagesManager_SetThreadStage)(3);
}

// sub_1406e4f20  name: JobListManager::TESAnimations  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::TESAnimations: the exe's job table gives this function the text "TES animation"; goes over the loaded cells with a job list)
// sub_1406e4f20: init thunk; allocates 0x7 object, runs scoped init, tail-calls sub_140ec1d30(0x18)
// static
int JobListManager::TESAnimations() {
    SKD_FN(1406e4f20);
    Opaque_1406e4f20_alloc* alloc = (Opaque_1406e4f20_alloc*)JobListManager_GetJobList((char*)(uintptr_t)7);  // src: GUESS (low)
    {
        InitScope g;
        sub_140ebb430(g.buf);
        sub_1401a3ea0(g_tes, alloc);
    }
    BSJobs_JobList_Submit(alloc, 0, 0);
    TaskGroupHandle_Wait(alloc);
    sub_140ebb260(alloc);
    sub_1402b7960(0);
    return BSThreadStagesManager_SetThreadStage(0x18);
}

// sub_1406e53f0  name: JobListManager::RagdollAnim  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::RagdollAnim: the exe's job table gives this function the text "Ragdoll animation")
// Calls sub_140783ae0 on a global pointer, then tail-calls sub_140ec1d30(9).
// static
int JobListManager::RagdollAnim() {
    SKD_FN(1406e53f0);
    ProcessLists_RunActorRagdollAnimationUpdates(ProcessLists_pInstance);
    return ((int (*)(unsigned idx))BSThreadStagesManager_SetThreadStage)(9);
}

// sub_1406e59c0  name: JobListManager::Garbage  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::Garbage: the exe's job table gives this function the text "Garbage")
// Lazily allocates a per-thread TLS bit, CAS-ORs it into the global mask, then runs teardown calls and tail-returns sub_1406e4a90.
// static
long long JobListManager::Garbage() {
    SKD_FN(1406e59c0);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB thread-local storage array
    Struct_1406e59c0_tlsBlock* tlsBlock = (Struct_1406e59c0_tlsBlock*)tlsSlots[g_tls_index];  // src: GUESS (medium) per-thread block for this module
    int tlsBit = tlsBlock->tlsBit;  // src: GUESS (medium) cached per-thread bit mask
    unsigned char wasSet;  // src: GUESS (medium) whether our bit was already in the global mask
    long expected;  // src: GUESS (high) CAS comparand, reloaded each attempt
    // Allocate a bit index once per thread and cache it in the TLS block.
    if (tlsBit == 0) {
        tlsBit = 1 << (int)_InterlockedIncrement(&g_JobListManager_data);
        tlsBlock->tlsBit = tlsBit;
    }
    wasSet = (g_JobListManager_index & tlsBit) != 0;
    if (tlsBit == 0) {
        tlsBit = 1 << (int)_InterlockedIncrement(&g_JobListManager_data);
        tlsBlock->tlsBit = tlsBit;
    }
    // Atomically OR our bit into the global mask.
    do {
        expected = g_JobListManager_index;
    } while (_InterlockedCompareExchange(&g_JobListManager_index, expected | tlsBit, expected) != expected);
    GarbageCollector_Update(g_pGarbageCollector);
    ProcessDeferredReleaseQueue();
    BSThreadStagesManager_SetThreadStage(0x10);
    return TaskQueueInterface_SetThreadBit(wasSet);
}

// sub_1406e5ab0  name: JobListManager::PathUpdates  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::PathUpdates: the exe's job table gives this function the text "Path update")
// sub_1406e5ab0: TLS tag scope (set 0x4F at module TLS+0x768), call sub_1404c9e50(DAT_1421a05a8), restore tag.
// static
// body: MUDCRAB (unmapped/support/Owner6e5ab0_6e5ab0.cpp)
void JobListManager::PathUpdates() throw(...) {
    SKD_FN(1406e5ab0);
    TagScope scope(0x4F);
    NavMeshObstacleManager_Update(NavMeshObstacleManager_pInstance);
}

// sub_1406e5b70  name: JobListManager::AvoidanceManager  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::AvoidanceManager: the exe's job table gives this function the text "Avoidance manager")
// static
long long JobListManager::AvoidanceManager() {
    SKD_FN(1406e5b70);
    unsigned* slot = (unsigned*)(((char**)__readgsqword(0x58))[(*(unsigned*)&g_tls_index)] + 0x768);  // src: GUESS (medium) tag slot in TLS block
    TagScope_1406e5b70 g(slot, 0x50);  // src: GUESS (medium) RAII tag guard
    return MovementAvoidanceManager_Update(g_pMovementAvoidanceManager);
}

// sub_1406e5c00  name: JobListManager::IO  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::IO: the exe's job table gives this function the text "IO")
// sub_1406e5c00: scoped "thread-bit" section (see sub_1406e54d0): calls the nullsub sub_140659d00(DAT_143230530),
// atomically ORs the calling thread's bit (TLS +0x688) into DAT_143244170, runs sub_1406594f0(DAT_143230530);
// the scope's destructor tail-calls sub_1406e4a90(wasSet) to restore the bit.
// static
void JobListManager::IO() {
    SKD_FN(1406e5c00);
    Main_OnIdle_UpdateMessageBox(appMain);
    ThreadBitScope scope;
    sub_1406594f0(appMain);
}

// sub_1406e5d20  name: JobListManager::SkyUD  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::SkyUD: the exe's job table gives this function the text "Sky")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1406e5d20: thunk -- rcx = DAT_143230530 (a global object pointer), tail-jump to sub_14065a210 with the
// remaining argument registers untouched.
// static
void JobListManager::SkyUD(Opaque_1406e5d20_unusedArg* /*unused rcx*/, void* a2__p) {
    SKD_FN(1406e5d20);
    Opaque_1406e5d20_a2* jobArg = (Opaque_1406e5d20_a2*)a2__p;
    sub_14065a210((*(char**)&appMain), jobArg);
}

// sub_1406e63a0  name: JobListManager::ClonePools  // src: FO4_PDB (matched by hand, confidence: high: text in the exe's job table; JobListManager::ClonePools: the exe's job table gives this function the text "ClonePools Update")
// sub_1406e63a0: lazily allocates a 0x18-byte block from MM singleton and tail-calls sub_140221f00 on it.
// static
void* JobListManager::ClonePools() {
    SKD_FN(1406e63a0);
    Opaque_1406e63a0_block* block = (Opaque_1406e63a0_block*)(g_GetOrCreateGlobalList_pList);  // src: GUESS (medium) cached singleton block, allocated on first use
    if (!block) {
        // one-time init of the memory manager singleton (state 2 = ready)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        block = (Opaque_1406e63a0_block*)(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false));
        if (block)
            // known name sub_140221d10 = BSSimpleList::Clear, applied to the fresh block
            block = (Opaque_1406e63a0_block*)(BSSimpleList_Clear_21d10(block));
        g_GetOrCreateGlobalList_pList = block;
    }
    return sub_140221f00(block);
}

// sub_14060eb80  name: JobListManager::WaitForJobCompletion  // src: GUESS (confidence: medium) (waits on workDone event of global serving thread object, then clears state flags)
// sub_14060eb80: if global obj state==1, clear flag, WaitForSingleObjectEx(obj->handle, INFINITE, FALSE), clear state; returns wait result.
// static
unsigned long JobListManager::WaitForJobCompletion() {
    SKD_FN(14060eb80);
    JobListManager__ServingThread* self = (JobListManager__ServingThread*)g_pJobListManager_ServingThread;
    DWORD waitResult;  // src: GUESS (high)
    if (self) {
        // states[] starts at 0x68; the int at 0x6c is the state word checked here.
        if (((Struct_14060eb80_self*)self)->workState == 1) {
            Opaque_14060eb80_workDoneEvent* workDoneEvent = (Opaque_14060eb80_workDoneEvent*)self->workDone.event;  // src: GUESS (medium)
            *(int*)&self->states = 0;
            waitResult = WaitForSingleObjectEx(workDoneEvent, 0xFFFFFFFF, 0);
            ((Struct_14060eb80_self*)self)->workState = 0;
        }
    }
    return waitResult;  // src: GUESS (low)
}

// sub_1406e5010  name: JobListManager::WaitPlayerUpdate1  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Wait Player Update 1"; the class is Fallout 4's name for these jobs)
// sub_1406e5010: calls sub_140ec1dd0(0,3) then tail-calls sub_140ec1dd0(1,2)
// static
void JobListManager::WaitPlayerUpdate1() {
    SKD_FN(1406e5010);
    BSThreadStagesManager_WaitOnThreadStage(nullptr, (char*)3);
    return BSThreadStagesManager_WaitOnThreadStage((char*)1, (char*)2);
}

// sub_1406e5040  name: JobListManager::ActorUpdate  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Actor update"; the class is Fallout 4's name for these jobs)
// static
int JobListManager::ActorUpdate() {
    SKD_FN(1406e5040);
    char* manager = JobListManager_GetJobList((char*)3);  // src: GUESS (medium)
    {
        Guard g(manager);  // src: GUESS (low) (scope guard for the setup call)
        ProcessLists_UpdateHighActors((*(ProcessLists_1406e5040**)&ProcessLists_pInstance), 0.0f, 0, manager);
    }
    BSJobs_JobList_Submit(manager, 0, 0);
    TaskGroupHandle_Wait(manager);
    sub_140ebb260(manager);
    return BSThreadStagesManager_SetThreadStage(4);
}

// sub_1406e5170  name: JobListManager::ActorAnimation  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Actor animation"; the class is Fallout 4's name for these jobs)
// Job task runner acquiring thread bitmask lock and executing task 7.
// static
__int64 JobListManager::ActorAnimation() {
    SKD_FN(1406e5170);
    // per-thread block; slot at +0x688 caches this thread's bit
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
    int* slot = (int*)&tls->taskQueueThreadBit;  // src: GUESS (medium)
    int threadBit = *slot;  // src: GUESS (medium)
    if (!threadBit) {
        // first use on this thread: claim the next free bit
        threadBit = 1 << _InterlockedIncrement(&g_JobListManager_data);
        *slot = threadBit;
    }
    long lockWord = g_JobListManager_index;  // src: GUESS (medium)
    bool alreadyHeld = (lockWord & threadBit) != 0;  // src: GUESS (medium)
    if (threadBit) {
        goto LABEL_6;
    }
    threadBit = 1 << _InterlockedIncrement(&g_JobListManager_data);
    *slot = threadBit;
    do {
        lockWord = g_JobListManager_index;
    LABEL_6:;
    } while (_InterlockedCompareExchange(&g_JobListManager_index, lockWord | threadBit, lockWord) != lockWord);

    char* task = ((char* (*)(void* count /* src: GUESS (low) */))JobListManager_GetJobList)((char*)5);  // src: GUESS (low)
    {
        ScopeObj scope(task);  // src: GUESS (low)
        sub_1407836e0((*(char**)&ProcessLists_pInstance), task);
    }
    BSJobs_JobList_Submit(task, nullptr, 0);
    ((void (*)(void* obj /* src: GUESS (low) */))TaskGroupHandle_Wait)(task);
    ((void (*)(void* obj /* src: GUESS (low) */))sub_140ebb260)(task);
    ((int (*)(unsigned int idx /* src: GUESS (low) */))BSThreadStagesManager_SetThreadStage)(7);
    return ((__int64 (*)(bool wasHeld /* src: GUESS (medium) */))TaskQueueInterface_SetThreadBit)(alreadyHeld);
}

// sub_1406e5280  name: JobListManager::PlayerAnimation  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Player animation"; the class is Fallout 4's name for these jobs)
// sub_1406e5280: calls sub_14054aba0(DAT_1431df418), then tail-jumps sub_1407839c0(DAT_14219e570).
// static
long long JobListManager::PlayerAnimation() {
    SKD_FN(1406e5280);
    sub_14054aba0(BGSFootIkRaycastInterfaceDB_pInstance);
    return sub_1407839c0((*(ProcessLists_1406e5280**)&ProcessLists_pInstance));
}

// sub_1406e5420  name: JobListManager::CombatAndMagic  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Combat and magic"; the class is Fallout 4's name for these jobs)
// sub_1406e5420: init sequence on sub_14060e940 result, then sub_140ec1d30(10)/(11) bracketing a global call
// static
int JobListManager::CombatAndMagic() {
    SKD_FN(1406e5420);
    char* handle;  // src: GUESS (low)
    char scope[8];  // src: GUESS (low)
    try {
        handle = JobListManager_GetJobList((char*)2);
        ((char* (*)(void*, void*))sub_140ebb430)(scope, handle);
        sub_140851f50((*(char**)&pCombatManager), handle);
        ((void (*)(void* self))sub_140ebb440)(scope);
        BSJobs_JobList_Submit(handle, 0, 0);
        TaskGroupHandle_Wait(handle);
        sub_140ebb260(handle);
        // bracket the global call with state 10 and state 11
        BSThreadStagesManager_SetThreadStage(10);
        ProcessLists_RunActorMagicUpdates((*(ProcessLists_1406e5420**)&ProcessLists_pInstance));
        return BSThreadStagesManager_SetThreadStage(11);
    } catch (...) {
        throw;
    }
}

// sub_1406e55a0  name: JobListManager::RagdollPostPhysics  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Ragdoll post physics"; the class is Fallout 4's name for these jobs)
// Job task runner waiting on event 13, acquiring thread bitmask lock, and executing task 15.
// static
int JobListManager::RagdollPostPhysics() {
    SKD_FN(1406e55a0);
    BSThreadStagesManager_WaitOnThreadStage(nullptr, (char*)0xD);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (low) per-thread TLS block
    int* threadSlot = (int*)&tlsBlock->taskQueueThreadBit;  // src: GUESS (medium) per-thread lock bit slot
    int threadBit = *threadSlot;  // src: GUESS (medium) one-hot thread bit
    if (!threadBit) {
        threadBit = 1 << _InterlockedIncrement(&g_JobListManager_data);
        *threadSlot = threadBit;
    }
    long lockState = g_JobListManager_index;  // src: GUESS (medium) current lock bitmask
    bool wasLocked = (lockState & threadBit) != 0;  // src: GUESS (medium) thread already held the lock
    if (threadBit) {
        goto LABEL_6;
    }
    threadBit = 1 << _InterlockedIncrement(&g_JobListManager_data);
    *threadSlot = threadBit;
    do {
        lockState = g_JobListManager_index;
    LABEL_6:;
    } while (_InterlockedCompareExchange(&g_JobListManager_index, lockState | threadBit, lockState) != lockState);

    char* task = JobListManager_GetJobList((char*)8);  // src: GUESS (medium) job task object
    {
        ScopeObj_1406e55a0 scope(task);  // src: GUESS (medium) RAII guard around task execution
        sub_140783c60((*(char**)&ProcessLists_pInstance), task);  // ProcessLists::ForEachValidHandle (known name, comment only)
    }
    BSJobs_JobList_Submit(task, nullptr, 0);
    TaskGroupHandle_Wait(task);
    sub_140ebb260(task);
    Actor_ProcessPendingImpulses(g_BGSAnimationSystemUtils_InitSDM_ptr);  // Actor::ProcessPendingImpulses (known name, comment only)
    ((void (*)(bool a1))TaskQueueInterface_SetThreadBit)(wasLocked);
    return BSThreadStagesManager_SetThreadStage(0xF);
}

// sub_1406e5b10  name: JobListManager::BoundsManager  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Bounds manager"; the class is Fallout 4's name for these jobs)
// sub_1406e5b10: set TLS tag word (+0x768) to 0x50 around sub_141212970 call, restore after.
// static
long long JobListManager::BoundsManager() {
    SKD_FN(1406e5b10);
    // TLS block for the current thread, indexed by (*(unsigned int*)&DAT_14369a278); tag word at +0x768.
    unsigned int* tagWord = (unsigned int*)((char*)((void**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagRestore g = {tagWord, *tagWord};
    *tagWord = 0x50;
    return sub_141212970(MovementNavmeshBoundsManager_pInstance);
}

// sub_1406e5cd0  name: JobListManager::HavokReset  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Havok reset"; the class is Fallout 4's name for these jobs)
// sub_1406e5cd0: clears global byte DAT_143336529 and float DAT_143337750, then tail-calls sub_140ec1d30(0x12).
// static
int JobListManager::HavokReset() {
    SKD_FN(1406e5cd0);
    g_Main_OnIdle_flag_3 = 0;
    g_Main_OnIdle_float_2 = 0.0f;
    return ((int (*)(unsigned idx))BSThreadStagesManager_SetThreadStage)(0x12);
}

// sub_1406e5d40  name: JobListManager::Particles  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Particles"; the class is Fallout 4's name for these jobs)
// sub_1406e5d40: allocate handle (0xA), guarded init/teardown sequence, tail-call finalizer.
// static
long long JobListManager::Particles() {
    SKD_FN(1406e5d40);
    char* handle = JobListManager_GetJobList((char*)0xA);  // src: GUESS (medium) handle allocated with id 0xA
    {
        Guard_1406e5d40 g(handle);  // src: GUESS (low) RAII scope around the guarded init
        BSReadWriteLock_LockForRead_On();
        sub_14065b340(handle);  // src: GUESS (low) ProcessWithGlobalState per known name
    }
    BSJobs_JobList_Submit(handle, 0, 0);
    TaskGroupHandle_Wait(handle);
    sub_140ebb260(handle);
    return ((long long (*)())BSReadWriteLock_UnlockForRead_On)();
}

// sub_1406e5fc0  name: JobListManager::PathingAndNavMesh  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Pathing and nav-mesh"; the class is Fallout 4's name for these jobs)
// static
void JobListManager::PathingAndNavMesh() {
    SKD_FN(1406e5fc0);
    char* obj = JobListManager_GetJobList((char*)0xB);  // src: GUESS (low)
    {
        Guard_1406e5fc0 g(obj);  // src: GUESS (low) // RAII scope: registration is released before finalize
        Main_OnIdle_UpdatePathingAndNavMesh(appMain, obj);
    }
    BSJobs_JobList_Submit(obj, 0, 0);
    TaskGroupHandle_Wait(obj);
    sub_140ebb260(obj);
}

// sub_1406e6050  name: JobListManager::PostProcess  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Post process"; the class is Fallout 4's name for these jobs)
// sub_1406e6050: runs sub_140ec1dd0(0, 0x14); inside a "thread-bit" scope (calling thread's bit TLS +0x688 ORed into
// DAT_143244170, restored by sub_1406e4a90(wasSet) at scope end) calls sub_14065a3c0(DAT_143230530); then
// sub_1409d8520(DAT_1421a36e0, DAT_141b5be14) and a vfunc +0x90 call on the refcounted object at
// DAT_1421a36e0+0x210 (retail derefs it even when null), finally tail-calls sub_140ec1d30(0x16).
// static
int JobListManager::PostProcess() {
    SKD_FN(1406e6050);
    BSThreadStagesManager_WaitOnThreadStage(0, (char*)0x14);
    {
        ThreadBitScope_1406e6050 scope;  // src: GUESS (medium)
        Main_OnIdle_PostThreadsProcess(appMain);
    }
    GameVM_pInstance->DispatchPostRenderCalls(kFloat_0p5_copy3);
    BSScript__IVirtualMachine* held = 0;  // src: GUESS (medium) refcounted object at +0x210
    BSScript__IVirtualMachine* heldCopy = 0;  // src: GUESS (low) second copy of held, used for release
    BSScript__IVirtualMachine* refObj = GameVM_pInstance->impl;  // src: GUESS (low)
    if (refObj) {
        held = refObj;
        _InterlockedIncrement((volatile long*)&refObj->_refCount);
        heldCopy = refObj;
    }
    Opaque_1406e6050_task* task = (Opaque_1406e6050_task*)JobListManager_GetJobList((char*)1);  // src: GUESS (low)
    {
        char guard[8];  // src: GUESS (medium) scope guard for task
        ((char* (*)(void* a, void* b))sub_140ebb430)(guard, task);
        held->TasksToJobs(task);
        ((void (*)(void* a))sub_140ebb440)(guard);
    }
    BSJobs_JobList_Submit(task, 0, 0);
    TaskGroupHandle_Wait(task);
    sub_140ebb260(task);
    if (_InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
        ((void (*)(char*, int))(*(const BSScript__IVirtualMachine_vtbl**)heldCopy)->__vecDelDtor)((char*)heldCopy, 1);
    return BSThreadStagesManager_SetThreadStage(0x16);
}

// sub_1406e6250  name: JobListManager::FaceMorphing  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Face morphing"; the class is Fallout 4's name for these jobs)
// sub_1406e6250: allocates 0xC object, constructs guard buffer, runs teardown chain, tail-calls sub_140ebb260.
// static
void JobListManager::FaceMorphing() {
    SKD_FN(1406e6250);
    char* obj = JobListManager_GetJobList((char*)0xC);  // src: GUESS (medium)
    {
        // Scoped guard; sub_14043a3b0 is BSFaceGenNiNode::ReleaseAllNodes
        Guard_1406e6250 g(obj);
        BSFaceGenNiNode_ReleaseAllNodes(obj);
    }
    BSJobs_JobList_Submit(obj, 0, 0);
    TaskGroupHandle_Wait(obj);
    sub_140ebb260(obj);
}

// sub_1406e6310  name: JobListManager::AnimatedCellObjectUpdate  // src: GUESS (confidence: high) (the exe's job table gives this function the text "Animated cell object update"; the class is Fallout 4's name for these jobs)
// Calls init/helper chain on a new object, then tail-calls sub_1401a18a0 unless DAT_1420b64b0 is set.
// static
void JobListManager::AnimatedCellObjectUpdate(void* self__p) {
    SKD_FN(1406e6310);
    Opaque_1406e6310_self* self /* src: GUESS (medium) */ = (Opaque_1406e6310_self*)self__p;
    char outBuf[8];  // src: GUESS (low) out-param filled by sub_140ebb430
    try {
        // sub_14066c250 = UpdateAndReleaseGlobalObjects
        sub_14066c250((char*)self);
        Opaque_1406e6310_newObj* newObj = (Opaque_1406e6310_newObj*)JobListManager_GetJobList((char*)6);  // src: GUESS (medium) object created by helper
        ((char* (*)(void*, void*))sub_140ebb430)(outBuf, newObj);
        // sub_14066c370 = BSDeferredRefQueue::FlushPendingReleases
        BSDeferredRefQueue_FlushPendingReleases((char*)newObj);
        ((void (*)(void* self))sub_140ebb440)(outBuf);
        BSJobs_JobList_Submit(newObj, nullptr, nullptr);
        TaskGroupHandle_Wait(newObj);
        sub_140ebb260(newObj);
        // sub_1401a18a0 = TESForm::GetRelevantCell
        if (!bTaskletCellTransformsUpdate_General)
            TES_UpdateDeferredCellAnimationTransforms(g_tes);
    } catch (...) {
        throw;
    }
}
