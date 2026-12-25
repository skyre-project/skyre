// name: BSFile::Release  // src: GUESS (confidence: medium) (closes async state and OS handle, removes slot from global open-handle array under spin lock, then f)
// sub_140ebae20 -- release a file handle slot: `pp` points at the BSFile pointer. First closes the
// file's async state (sub_140ebc070) when flag 2 is clear, then, under the global spin lock
// (0x1433018ac), removes the first occurrence of `pp` from the global open-handle array
// (data 0x1433018b0, count 0x1433018c0). Finally tears down the BSFile itself: close the OS
// handle (+0x68), destroy the +0x60 member, the four bookkeeping arrays (+0x48/+0x30/
// +0x18/+0x00) and free the 0xd8-byte object.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" volatile long DAT_1433018ac;
extern "C" char** DAT_1433018b0;
extern "C" unsigned DAT_1433018c0;
extern "C" void BSJobs_JobListLocal_Wait(void*);  // 140ebc070
extern "C" void BSTArrayBase_MoveItems(void*, void*, int, int, int, int);  // 140ce0980
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct Arr {
    void* data;  // src: GUESS (medium)
    char pad[8];  // src: GUESS (low)
    unsigned size;  // src: GUESS (medium)
    char pad2[4];  // src: GUESS (low)
    __forceinline ~Arr() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(this);
            size = 0;
        } else {
            BSTArrayBase_dtor_e0ca0(&size);
        }
        BSTArrayHeapAllocator_dtor(this);
    }
};
struct SpinGuard {
    __forceinline SpinGuard() {
        while (_InterlockedCompareExchange(&g_CreateTaskGroup_data, 1, 0)) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~SpinGuard() {
        g_CreateTaskGroup_data = 0;
        _mm_mfence();
    }
};
struct Obj60 {
    char d[8];  // src: GUESS (low)
    __forceinline ~Obj60() { BSFixedString_Release(this); }
};
struct FileObj {
    Arr a0, a1, a2, a3;                 // +0x00 +0x18 +0x30 +0x48 // src: GUESS (low)
    Obj60 o60;                          // +0x60 // src: GUESS (low)
    HANDLE h;                           // +0x68 // src: GUESS (medium)
    char pad70[0xd0 - 0x70];  // src: GUESS (low)
    unsigned flags;  // +0xd0 // src: GUESS (medium)
    char padd4[4];  // src: GUESS (low)
    __forceinline ~FileObj() {
        if ((flags & 2) == 0) BSJobs_JobListLocal_Wait(this);
        CloseHandle(h);
    }
};
}

extern "C" void sub_140ebae20(FileObj** slot /* src: GUESS (medium) */) {
    unsigned r = 0;  // src: GUESS (low)
    if (slot) {
        FileObj* openFile = *slot;  // src: GUESS (medium)
        if ((openFile->flags & 2) == 0 && openFile) BSJobs_JobListLocal_Wait(openFile);
        SpinGuard lock;  // src: GUESS (low)
        char** arr = g_CreateTaskGroup_data_2;  // src: GUESS (medium)
        char** cur = arr;  // src: GUESS (medium)
        unsigned count = g_BSFile_Release_BSTArrayBase;  // src: GUESS (medium)
        if (!count) cur = 0;
        bool searching = true;  // src: GUESS (low)
        for (;;) {
            char** last = count ? arr + count : 0;  // src: GUESS (low)
            if (cur == last || !searching) break;
            searching = (FileObj**)*cur != slot;
            if ((FileObj**)*cur == slot) {
                unsigned index = cur - arr;  // src: GUESS (medium)
                unsigned tailFlag = (count - index != 1);  // src: GUESS (low)
                BSTArrayBase_MoveItems(&g_BSFile_Release_BSTArrayBase, arr, index, count - tailFlag, tailFlag, 8);
                arr = g_CreateTaskGroup_data_2;
                count = --g_BSFile_Release_BSTArrayBase;
                if (count == 0)
                    cur = 0;
                else
                    cur = g_CreateTaskGroup_data_2 + index;  // src: GUESS (low)
            } else {
                ++cur;
            }
        }
        (void)r;
    }
    FileObj* file = *slot;  // src: GUESS (medium)
    if (file) {
        file->FileObj::~FileObj();
        operator_delete_sized(file, 0xd8);
    }
}
