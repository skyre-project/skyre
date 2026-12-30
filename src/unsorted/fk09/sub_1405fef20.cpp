// name: ProcessTaskCompletion  // src: GUESS (confidence: medium) (looks up a task entry by key in a global table, sets its status, invokes its callback, then releases)
// Reconstruct sub_1405fef20: dispatches an async/HTTP task completion callback and cleans up the request entry.
#include <stdint.h>
struct Opaque_1405fef20_a2;
struct Opaque_1405fef20_a4;
struct Opaque_1405fef20_a5;

extern "C" void FileStreamRequests_Remove(void* requestHandle);  // 1405fee70
extern "C" void BSPlatform_ModDownload_ReceiveData(void* self, const char* data, void* size);  // 1405ff9e0
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* a, void* b);  // 141257f70
extern "C" __declspec(noreturn) void std_Xbad_function_call();

extern "C" char* DAT_1431e0138;
extern "C" void** DAT_143211b00;
extern "C" unsigned int DAT_143211b10;

namespace {

struct TaskEntry {
    void* key;
    char pad08[0x48];
    void* funcTarget;
    int status;
    char pad5C[0x14];
    char embeddedArr[0x18];
};

struct AllocBase {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline AllocBase() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct SizeBase {
    unsigned int size;
    unsigned int pad;
    __forceinline SizeBase() { BSTArrayBase_ctor(this); }
    __forceinline ~SizeBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct TempArray : AllocBase, SizeBase {
    __forceinline TempArray() {}
    __forceinline ~TempArray() {
        char** p = (char**)this->data;
        if (p) {
            unsigned int n = this->size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    BSFixedString_Release(p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

__forceinline void InvokeFunc(void* target, int arg1, void* arg2, void* arg3) {
    if (!target) {
        std_Xbad_function_call();
    }
    (*(void (**)(void*, int*, void**, void*))(*(uintptr_t*)target + 0x10))(target, &arg1, &arg2, arg3);
}

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405fef20(int code /* src: GUESS (low) */, Opaque_1405fef20_a2* request /* src: GUESS (low) */, int result /* src: GUESS (low) */, Opaque_1405fef20_a4* payload /* src: GUESS (medium) */, Opaque_1405fef20_a5* size /* src: GUESS (medium) */) {
    unsigned int i = 0;
    unsigned int count = g_FileStreamRequests_DestroyAll_BSTArrayBase;
    if (!count) {
        return;
    }
    TaskEntry** table = (TaskEntry**)g_FileStreamRequests_DestroyAll_BSTArrayHeapAllocator;
    TaskEntry* entry;
    while (true) {
        entry = table[i];
        if (entry->key == request) {
            break;
        }
        if (++i >= count) {
            return;
        }
    }
    if (!entry) {
        return;
    }

    TempArray temp;
    if (code == 0) {
        if (result == 0) {
            entry->status = 0;
            BSPlatform_ModDownload_ReceiveData(entry, (const char*)payload, size);
        } else if (result == 1) {
            entry->status = 1;
        } else if (result == 2) {
            entry->status = 2;
        } else {
            entry->status = -1;
        }

        int st = entry->status;
        if (st == 1) {
            InvokeFunc(entry->funcTarget, 0, request, entry->embeddedArr);
            FileStreamRequests_Remove(request);
        } else if (st == 2) {
            InvokeFunc(entry->funcTarget, 0, request, &temp);
            FileStreamRequests_Remove(request);
        } else if (st == 3) {
            InvokeFunc(entry->funcTarget, 0x18, request, &temp);
            BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, request);
            FileStreamRequests_Remove(request);
        } else if (st == 4) {
            InvokeFunc(entry->funcTarget, 0x19, request, &temp);
            BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, request);
            FileStreamRequests_Remove(request);
        }
    } else {
        if (code != 0x33) {
            InvokeFunc(entry->funcTarget, code, request, &temp);
        }
        FileStreamRequests_Remove(request);
    }
}
