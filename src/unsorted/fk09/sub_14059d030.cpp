// name: QueuedTask::Dispatch  // src: GUESS (confidence: low) (status 0 builds a SourceEntry from task name and id, else reports error 14 via DispatchListenerEvent)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14059d030: dispatches source entry or logs error 0xE on shared task state
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct BSStr {
    void* data;
    unsigned int size;
};

struct SourceEntry {
    BSStr str;
    bool flag;
    int f14;
    int f18;
    ~SourceEntry();
};

struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* rep;
    ~SharedPtr() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                rep->vtbl[0](rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    rep->vtbl[1](rep);
                }
            }
        }
    }
};

struct TaskObj {
    char pad0[0x8];
    const char* name;
    char pad10[0x8];
    int status;
    char pad1C[0x1C];
    void* targetPtr;
    RefBlock* targetRep;
    unsigned int id;
};

struct TaskSharedPtr {
    TaskObj* ptr;
    RefBlock* rep;
    ~TaskSharedPtr() {
        if (rep) {
            if (_InterlockedExchangeAdd(&rep->uses, -1) == 1) {
                rep->vtbl[0](rep);
                if (_InterlockedExchangeAdd(&rep->weaks, -1) == 1) {
                    rep->vtbl[1](rep);
                }
            }
        }
    }
};
}

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void ImageCreationThread_Queue(void* sharedRef, unsigned int imageIndex, const void* entryRef);  // 14059ef30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b58020[];

namespace {
SourceEntry::~SourceEntry() {
    FreeBlockAndNull(&str.data);
}

struct Vec {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
    __forceinline Vec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~Vec() {
        if (first) {
            size_t bytes = ((char*)end - (char*)first) >> 3 << 3;
            void* p = first;
            if (bytes >= 0x1000) {
                p = *((void**)first - 1);
                if ((uintptr_t)((char*)first - (char*)p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)p);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }
};
}

extern "C" bool sub_14059d030(TaskSharedPtr taskRef /* src: GUESS (low) */, bool forceFlag /* src: GUESS (low) */) {
    bool res = false;
    Vec vec;
    TaskObj* ptr = taskRef.ptr;
    int status = ptr->status;
    if (status == 0) {
        unsigned int id = ptr->id;
        const char* name = ptr->name ? ptr->name : str_Empty_19;
        SourceEntry entry;
        entry.str.data = nullptr;
        entry.str.size = 0;
        BSString_Set_0d710(&entry.str, name, 0);
        entry.flag = forceFlag;
        entry.f14 = 900;
        entry.f18 = 507;

        SharedPtr sp;
        sp.ptr = nullptr;
        sp.rep = nullptr;
        if (ptr->targetRep) {
            _InterlockedIncrement(&ptr->targetRep->uses);
        }
        sp.ptr = ptr->targetPtr;
        sp.rep = ptr->targetRep;
        ImageCreationThread_Queue(&sp, id, &entry);
        return true;
    }

    if (status == 2 || status == 23) {
        res = true;
    }
    BSPlatform_DispatchListenerEvent(14, &vec, 0xFFFFFFFF);
    return res;
}
