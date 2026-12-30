// name: BSPathManager::GetRayCastPath  // src: LE_MAP (matched by reading the code, confidence: high: finds the request's PathingTaskData under the lock and forwards to its GetRayCastPath; LE map signature agrees)
// sub_1411f3580: TLS-tagged locked hash lookup of key *a2, then call sub_1411f4b40 on the found entry
// (held by a refcounted smart pointer) while the table lock is held.
#include "polymorphic_object.h"
#include "types/Struct_1411f3580.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_1411f6c20.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_RefHolder_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHolder_p {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1411f3580_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3580_entry {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3580_entry) == 0x2C, "Struct_1411f3580_entry layout");
}

namespace {
// Struct_1411f3580_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f3580_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long entry;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f3580_node) == 0x18, "Struct_1411f3580_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned int PathingTaskData_GetRayCastPath(void* obj, void* key0, void* key1, void* a5);  // 1411f4b40
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* slot;
    int saved;
    TagScope(int* s, int v) : slot(s) {
        saved = *s;
        *s = v;
    }
    ~TagScope() { *slot = saved; }
};
struct RefHolder {
    char* p;
    ~RefHolder() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefHolder_p*)p)->unk28[0], -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct LockHolder {
    char* p;
    ~LockHolder() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// Parameter names are placeholders for the call's arguments; the last three are passed through unchanged.
extern "C" unsigned int sub_1411f3580(long long* ownerPtr /* src: GUESS (medium) */,
                                      u64* keyPtr /* src: GUESS (medium) */,
                                      long long rayOrigin /* src: GUESS (low) */,
                                      long long rayDirection /* src: GUESS (low) */,
                                      Struct_1411f6c20* rayResult /* src: GUESS (low) */) {
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    TagScope tag((int*)(((char**)__readgsqword(0x58))[tlsIndex] + 0x768), 0x4E);  // src: GUESS (medium) scoped TLS flag override
    Struct_1411f3580* owner = (Struct_1411f3580*)*ownerPtr;  // src: GUESS (medium)
    RefHolder entryRef = {0};  // src: GUESS (medium) holds a refcounted entry
    unsigned int result = 2;  // src: GUESS (medium) default return value
    LockHolder tableLock = {(char*)&owner->unk1090};  // src: GUESS (medium) table lock
    BSReadWriteLock_LockForRead(tableLock.p);
    unsigned long long keyValue = *keyPtr;  // src: GUESS (medium)
    unsigned int keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, keyValue);
    char* table = (char*)owner->unk10C0;  // src: GUESS (medium) bucket array
    if (table) {
        Struct_1411f3580_node* node = &((Struct_1411f3580_node*)table)[((unsigned long long)keyHash & (unsigned long long)(owner->unk10A4 - 1))];  // src: GUESS (medium) current chain node
        bool done = node->next == 0;  // src: GUESS (low)
        for (; !done; done = ((unsigned long long*)node == (unsigned long long*)owner->unk10B0)) {
            if (node->key == keyValue) {
                Struct_1411f3580_entry* entry = (Struct_1411f3580_entry*)node->entry;  // src: GUESS (medium)
                if (entry) {
                    _InterlockedIncrement((volatile long*)&entry->refCount);  // take a reference before the lock is dropped
                    entryRef.p = (char*)entry;
                }
                result = PathingTaskData_GetRayCastPath(entryRef.p, (void*)rayOrigin, (void*)rayDirection, rayResult);
                break;
            }
            node = (Struct_1411f3580_node*)node->next;
        }
    }
    return result;
}
