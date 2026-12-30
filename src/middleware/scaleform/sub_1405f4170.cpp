// name: BNETRequester::StartRequest_1405f4170  // src: GUESS (confidence: medium) (calls a platform function with a callback and notes the request; without a connection queues error 0x30 and returns -1)
// sub_1405f4170: invokes virtual platform callback with std::function wrapper and registers result under critical section
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405f4170_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4170_entry {
    unsigned char _pad_0[0x18];
    unsigned char entryTag[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4170_entry) == 0x20, "Struct_1405f4170_entry layout");
}

namespace {
// Struct_1405f4170_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405f4170_subObj {
    unsigned char _pad_0[0x10];
    unsigned char lock[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pendingCount[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405f4170_subObj) == 0x40, "Struct_1405f4170_subObj layout");
}

extern "C" void BNETRequester_QueueRequestResponse(long long p1, unsigned requestCode, unsigned char* srcName, unsigned p4);  // 1405f6f50
extern "C" void BNETRequester_OnRequestDone(int a1, void* key);  // 1405f9ea0
extern "C" char* BNETRequestList_AppendRequest(int id, const char* name, void* a3, char** head);  // 1405fcf60
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" char vtbl_1418efac8[];
extern "C" long long DAT_1431e0138;

namespace {
struct CritSecLock {
    CRITICAL_SECTION* cs;
    explicit CritSecLock(CRITICAL_SECTION* c) : cs(c) {
        EnterCriticalSection(c);
    }
    ~CritSecLock() {
        if (cs) {
            LeaveCriticalSection(cs);
        }
    }
};

struct MethodPtr {
    long long (*fn)(long long, unsigned int, void*);
    int adj;
};
}  // namespace

extern "C" unsigned long long sub_1405f4170(long long requesterBase /* src: GUESS (low) */, unsigned int requestCode /* src: GUESS (medium) */, unsigned int entryTag /* src: GUESS (low) */, MethodPtr* requestMethod /* src: GUESS (low) */, unsigned char* srcName /* src: GUESS (medium) */) {
    char* mgr = static_cast<char*>(BSWin32SystemUtility_func());
    if (mgr[0x11f] == 0) {
        BNETRequester_QueueRequestResponse(requesterBase, requestCode, srcName, 0x30);
        return 0xFFFFFFFFFFFFFFFFULL;
    }

    void* fnObj[8];
    fnObj[0] = vtbl_1418efac8;
    fnObj[1] = reinterpret_cast<void*>(&BNETRequester_OnRequestDone);
    fnObj[7] = fnObj;

    long long res = requestMethod->fn(g_pBSPlatform_BSBethesdaPlatform + requestMethod->adj, entryTag, fnObj);
    if (res == -1) {
        BNETRequester_QueueRequestResponse(requesterBase, requestCode, srcName, 2);
    } else {
        Struct_1405f4170_subObj* subObj = (Struct_1405f4170_subObj*)(requesterBase + 8);
        Struct_1405f4170_entry* entry;
        {
            CritSecLock lock(reinterpret_cast<CRITICAL_SECTION*>((char*)&subObj->lock));
            entry = (Struct_1405f4170_entry*)BNETRequestList_AppendRequest(requestCode, reinterpret_cast<const char*>(srcName), reinterpret_cast<void*>(res), reinterpret_cast<char**>(subObj));
            ++(*(unsigned int*)&subObj->pendingCount);
        }
        if (entry) {
            *(unsigned int*)&entry->entryTag = entryTag;
        }
    }
    return res;
}
