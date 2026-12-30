// bhkOnExitCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkOnExitCallback.h
#include "types/Struct_1410a1030.h"
#include <windows.h>
#include "types/bhkOnExitCallback.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410487f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410487f0_entry {
    unsigned long threadID;  // 00
    unsigned char _pad_4[0x4];
    void* havokThread;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410487f0_entry) == 0x10, "Struct_1410487f0_entry layout");
}
extern "C" char DAT_143336550[];
extern "C" char DAT_143336578[];
extern "C" long long DAT_143336690;
extern "C" int DAT_143336678;
extern "C" void HavokThread_QuitMemory(void*) throw(...);  // 1410a1140
extern "C" void HavokThread_dtor(void*) throw(...);  // 1410a0ea0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
namespace {
struct CSGuard {
    explicit CSGuard(CRITICAL_SECTION& a_section) : section(a_section) { EnterCriticalSection(&section); }
    ~CSGuard() { LeaveCriticalSection(&section); }

    CRITICAL_SECTION& section;
};
}
extern "C" void BSTaskletManagerCallback_dtor(void* a);  // 140ec39b0
extern "C" char DAT_141a7c340[];

// sub_1410487f0  name: bhkOnExitCallback::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTaskletManagerCallback; the LE vtable of the class has the same number of slots and this function there)
// Locks a global critical section, finds the calling thread's table entry, and frees its object.
// body: MUDCRAB (unmapped/support/bhkOnExitCallback_10487f0.cpp)
void bhkOnExitCallback::operator()() {
    SKD_FN(1410487f0);
    CSGuard guard(*(CRITICAL_SECTION*)g_InitStaticCriticalSectionAndTable_data);  // src: GUESS (medium)
    if (g_pbhkMemorySystem != 0) {
        // Table entries are 0x10 bytes: thread id at +0, object pointer at +8.
        Struct_1410487f0_entry* entry = (Struct_1410487f0_entry*)g_InitStaticCriticalSectionAndTable_data_2;  // src: GUESS (medium)
        for (int index = 0; index < g_InitStaticCriticalSectionAndTable_count; ++index, ++entry) {  // src: GUESS (high)
            if (GetCurrentThreadId() == entry->threadID) {
                HavokThread_QuitMemory(entry->havokThread);
                Struct_1410a1030* obj = (Struct_1410a1030*)entry->havokThread;  // src: GUESS (medium)
                if (obj) {
                    HavokThread_dtor(obj);
                    operator_delete_sized(obj, 0x258);
                }
                break;
            }
        }
    }
}

// sub_1410488a0  name: bhkOnExitCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTaskletManagerCallback; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
bhkOnExitCallback* bhkOnExitCallback::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1410488a0);
    *((void**)this) = bhkTaskletManagerCallback_vftable;
    BSTaskletManagerCallback_dtor(this);  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
