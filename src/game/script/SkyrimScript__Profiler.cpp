// SkyrimScript__Profiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Profiler.h
#include "types/_nested.h"
#include "types/SkyrimScript__Profiler.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

// Opaque_1409c3f30_oldValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c3f30_oldValue;
namespace {
// Struct_1409c3f30_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c3f30_entry {
    unsigned long long handle;           // 00  src: GUESS (medium)
    void* log;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c3f30_entry) == 0x18, "Struct_1409c3f30_entry layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" bool BSTScatterTable_u64_u64_InsertOrAssign_c5050(void* a, const void* b, const void* c, void* d);  // 1409c5050
extern "C" unsigned int BSTHashMap_Remove_c6150(void* a, void* b);  // 1409c6150
namespace {
struct LockGuard {
    void* p;
    long long st;
    ~LockGuard() {
        void* q = p;
        if (q) {
            _mm_lfence();
            if (((clib::BSSpinLock*)q)->owningThread == (int)GetCurrentThreadId()) {
                if (((clib::BSSpinLock*)q)->lockCount == 1) {
                    ((clib::BSSpinLock*)q)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)q)->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)q)->lockCount);
                }
            }
        }
    }
};
}

// sub_1409c3f30  name: SkyrimScript__Profiler::MoveEntryAndErase  // src: GUESS (confidence: low) (takes spin lock, finds key in table at +0x70, copies old value into second table at +0x78, then eras)
// sub_1409c3f30: locked hash-table lookup and erase (key a2, value a3), guard released in dtor.
int SkyrimScript__Profiler::MoveEntryAndErase(unsigned long long key /* src: GUESS (high) */, unsigned long long value /* src: GUESS (high) */) {
    SKD_FN(1409c3f30);
    // guard holds the table spin lock for the whole lookup
    LockGuard guard;  // src: GUESS (medium)
    unsigned bucket;  // src: GUESS (medium)
    unsigned long long keyCopy = key;  // src: GUESS (medium)
    u64 valueCopy = value;  // src: GUESS (medium)
    char discard;  // src: GUESS (low)
    int result = 0;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard.p, &this->lock);
    BSCRC32_CRC_8Bytes(&bucket, key);
    char* entries = (char*)this->objectLogs.entries;  // src: GUESS (medium)
    if (entries) {
        Struct_1409c3f30_entry* entry = &((Struct_1409c3f30_entry*)entries)[(bucket & (unsigned)(this->objectLogs.capacity - 1))];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            for (;;) {
                if (entry->handle == key) {
                    Opaque_1409c3f30_oldValue* oldValue = (Opaque_1409c3f30_oldValue*)entry->log;  // src: GUESS (medium)
                    if (oldValue)
                        BSTScatterTable_u64_u64_InsertOrAssign_c5050((char*)SCATTER_BODY(&this->objectLogs), &valueCopy, &oldValue, &discard);
                    result = BSTHashMap_Remove_c6150(&this->objectLogs, &keyCopy);
                    break;
                }
                entry = (Struct_1409c3f30_entry*)entry->next;
                if ((char*)entry == (char*)this->objectLogs.sentinel) break;
            }
        }
    }
    return result;
}
