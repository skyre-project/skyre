// name: ProcessHandleListCallbacks  // src: GUESS (confidence: low) (locks g+0x88, iterates handle array via GetSmartPointer, invokes per-entry callbacks, releases refco)
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "types/Struct_1406e8240.h"
#include "global_names.h"  // global names
struct AIProcess;
struct Actor;

namespace {
// Struct_1407556a0_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407556a0_entryRef {
    unsigned char _pad_0[0x20];
    char* handleRefObject;                        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407556a0_entryRef) == 0x30, "Struct_1407556a0_entryRef layout");
}

namespace {
// Struct_1407556a0_handleList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407556a0_handleList {
    unsigned char _pad_0[0x10];
    void* entries;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int count;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1407556a0_handleList) == 0x28, "Struct_1407556a0_handleList layout");
}
// Locks g+0x88, walks the handle array at g+0x70 invoking callbacks, releases refcounts, unlocks.
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" void ExtraDataList_GetFollowerExtra(void* owner /* src: GUESS (low) */);  // 140162d00
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* handle, void* out);  // 14018ff80
extern "C" bool AIProcess_CheckforNewPackage(AIProcess* self, Actor* a, unsigned char force);  // 1406e8240
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
typedef char* (*GetFn)(char*);
struct Unlock {
    char* p;
    ~Unlock() {
        if (p) BSReadWriteLock_UnlockForWrite(p);
    }
};
}

extern "C" int sub_1407556a0() {
    Unlock handleLock = {(char*)&g_pPlayer->extraList._lock};  // src: GUESS (medium) lock guard over the g+0x88 lock
    BSReadWriteLock_LockForWrite(handleLock.p);
    Struct_1407556a0_handleList* handleList = (Struct_1407556a0_handleList*)((GetFn)ExtraDataList_GetFollowerExtra)((char*)&(g_pPlayer)->extraList);  // src: GUESS (medium) handle array owner
    char result = 0;  // src: GUESS (high) return value of last handle lookup
    if (handleList) {
        unsigned count = handleList->count;  // src: GUESS (medium) entry count
        unsigned index = 0;  // src: GUESS (medium) loop index
        if (count) {
            do {
                char** entries = (char**)handleList->entries;  // src: GUESS (medium) entry array
                Actor* entry = 0;  // src: GUESS (medium) object resolved from handle [retyped entry -> Actor: GUESS (confidence: medium), read off the code]
                result = BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&entries[index], &entry);  // src: GUESS (low)
                Struct_1407556a0_entryRef* entryRef = (Struct_1407556a0_entryRef*)entry;  // src: GUESS (medium) keeps refcount target after callbacks
                if (entry) {
                    Struct_1406e8240* target = (Struct_1406e8240*)entry->currentProcess;  // src: GUESS (low) callback target
                    if (target) {
                        AIProcess_CheckforNewPackage((AIProcess*)target, entry, 1);
                        unsigned newCount = handleList->count;  // src: GUESS (low) re-read count
                        if (count > newCount) {
                            count = newCount;
                            if (index)
                                --index;  // array shrank under us; keep index in range
                            else
                                index = 0;  // src: GUESS (low)
                        }
                    }
                }
                if (entryRef) {
                    long refCount = _InterlockedDecrement((volatile long*)&entryRef->refCount);  // src: GUESS (medium) refcount release
                    if ((refCount & 0x3FF) == 0)
                        ((NiRefObject*)&entryRef->handleRefObject)->DeleteThis();
                }
                ++index;
            } while (index < handleList->count);
        }
    }
    return result;
}
