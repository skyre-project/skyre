// name: BSGameDataSystemUtility_ReleaseRegisteredHandles  // src: GUESS (confidence: low) (drains a global pointer table, locks and releases a ref-counted object, called only from PreReleaseA)
// Drains the global pointer table, looks up a ref-counted object, lowercases a cached key, and releases the object.
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"

struct RCObj;

namespace {
struct RcL {
    void** vt;
    unsigned cnt;
    unsigned pad;
    volatile long flags;
};
}

extern "C" void* DAT_143699bd0;
extern "C" unsigned DAT_143699be0;
extern "C" void* DAT_1420d9758;
extern "C" char DAT_1418024a0[];
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int _strlwr_s(char*, long long);

extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* context);  // 140eceac0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void Tokenize_f53b0(char* s, const char* name, void* holder, int flag);  // 1401f53b0

extern "C" char sub_14159a6c0() {
    if (g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator) {
        u64 remaining = g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase;  // src: GUESS (medium) loop counter
        if ((unsigned)remaining) {
            char* entry = (char*)g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator;  // src: GUESS (medium) walks the pointer table
            do {
                // each table entry is released via sub_140eb1100 (BSFixedString::Release)
                BSFixedString_Release((clib::BSFixedString*)entry);
                entry += 8;
                --remaining;
            } while (remaining);
        }
        // frees the table buffer (BSTArrayBase::FreeBuffer) and clears the count
        BSTArrayHeapAllocator_Deallocate(&g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator);
        g_BSGameDataSystemUtility_ReleaseRegisteredHandles_BSTArrayBase = 0;
    }
    BSResource__Stream* refObj = 0;  // src: GUESS (medium) ref-counted object looked up below
    int result = BSResource_OpenFileAtLocation(g_pszSkyrimCcc, (RCObj**)&refObj, false, 0);  // src: GUESS (medium) status code
    if (!result) {
        BSResource__Stream* obj = refObj;  // src: GUESS (medium) object being locked
        _m_prefetchw((volatile long*)&obj->flags);  // src: GUESS (confidence: medium) (read off the code: member none)
        long expected;  // src: GUESS (low) flags snapshot for CAS loop
        do {
            expected = obj->flags;
        } while (_InterlockedCompareExchange((volatile long*)&obj->flags, expected | 0xE, expected) != expected);
        result = ((unsigned int (*)(void*))(*(const BSResource__Stream_vtbl**)obj)->DoOpen)(obj);
        if (!result) {
            RcL* cachedObj = (RcL*)refObj;  // src: GUESS (medium) object whose cached key is read
            unsigned long long nameLen = cachedObj->cnt;  // src: GUESS (medium) length of cached key
            if ((unsigned)nameLen) {
                unsigned bufSize = (unsigned)nameLen + 1;  // src: GUESS (medium) key length plus terminator
                char* buf;  // src: GUESS (medium) allocated key buffer
                MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&buf, bufSize, 8);
                char* key = buf;  // src: GUESS (medium) key copy to lowercase
                unsigned long long outLen = 0;  // src: GUESS (medium) length reported by callee
                if (!(*(volatile long*)&refObj->flags & 1)) {
                    int rc = ((int (*)(void*, char*, unsigned int, unsigned long long*))(*(const BSResource__Stream_vtbl**)refObj)->DoRead)(refObj, key, nameLen, &outLen);  // src: GUESS (medium) callee return code
                    if (!rc && outLen == nameLen) {
                        key[nameLen] = rc;
                        _strlwr_s(key, (long long)(int)bufSize);
                        Tokenize_f53b0(key, Table_bnet_WebSocket_BuildHandshakeRequest, &g_BSGameDataSystemUtility_RegisterUniqueFixedString_BSTArrayHeapAllocator, 0);
                    }
                }
                MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&buf);  // frees the key buffer (MemoryManager::FreeBlockSlot)
            }
            result = result;
        }
        goto release;
    }
release: {
    RcL* relObj = (RcL*)refObj;  // src: GUESS (medium) object to release
    if (relObj) {
        int prev, next;  // src: GUESS (low) flag values around the CAS loop
        result = relObj->flags;
        do {
            prev = result;
            next = result - 0x1000;
            result = _InterlockedCompareExchange(&relObj->flags, result - 0x1000, result);
        } while (result != prev);
        if ((next & 0xFFFFF000) == 0)
            result = (int)((PolymorphicObject*)relObj)->DeletingDtor(1);
    }
}
    return result;
}
