// bhkOnStartupCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkOnStartupCallback.h
#include "types/Struct_1410a1030.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/bhkOnStartupCallback.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1410486a0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410486a0_slot {
    unsigned int threadId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* havokThread;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410486a0_slot) == 0x10, "Struct_1410486a0_slot layout");
}
extern "C" char DAT_143336550[];
extern "C" int DAT_143336678;
extern "C" char DAT_143336578[];
extern "C" char DAT_143336548[];
extern "C" int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* HavokThread_ctor(void* a, void* b, unsigned int c, bool d, int e);  // 1410a0d10
extern "C" void hkThreadMemory_InitThreadState(void* p);  // 1410a1030
namespace {
struct LockGuard {
    LockGuard() { EnterCriticalSection((LPCRITICAL_SECTION)g_InitStaticCriticalSectionAndTable_data); }
    ~LockGuard() { LeaveCriticalSection((LPCRITICAL_SECTION)g_InitStaticCriticalSectionAndTable_data); }
};
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BSTaskletManagerCallback_dtor(void* a);  // 140ec39b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a7c340[];

// sub_1410486a0  name: bhkOnStartupCallback::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTaskletManagerCallback; the LE vtable of the class has the same number of slots and this function there)
// Locked per-thread slot init: enter CS, tag TLS word, alloc+init slot, record thread id, leave CS.
void bhkOnStartupCallback::operator()() {
    SKD_FN(1410486a0);
    LockGuard csLock;  // src: GUESS (medium)
    int slotIndex = g_InitStaticCriticalSectionAndTable_count;  // src: GUESS (medium)
    if (slotIndex < 0x10) {
        // TLS word for this thread's slot table, tagged while the slot is set up
        int* tlsWord = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        TagScope tagGuard(tlsWord, 0x2f);  // src: GUESS (medium)
        Struct_1410486a0_slot* slot = &((Struct_1410486a0_slot*)g_InitStaticCriticalSectionAndTable_data_2)[(long long)slotIndex];  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_1410a1030* block = (Struct_1410a1030*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x258, 0, 0);  // src: GUESS (medium)
        if (block) {
            block = (Struct_1410a1030*)HavokThread_ctor(block, HavokThreadNameSC, 0x5000, true, 3);
        }
        slot->havokThread = block;
        hkThreadMemory_InitThreadState(block);
        slot->threadId = GetCurrentThreadId();
        ++g_InitStaticCriticalSectionAndTable_count;
    }
}

// sub_1410487b0  name: bhkOnStartupCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTaskletManagerCallback; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// bhkTaskletManagerCallback scalar deleting dtor: set vptr, base dtor, optional free(size 8).
bhkOnStartupCallback* bhkOnStartupCallback::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410487b0);
    // Install the bhkTaskletManagerCallback vtable before the base dtor runs.
    *((void**)this) = bhkTaskletManagerCallback_vftable;
    BSTaskletManagerCallback_dtor(this);  // src: GUESS (low)
    // Bit 0 of flags requests freeing the 8-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
