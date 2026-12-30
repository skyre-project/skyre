// name: BSFixedStringCS::Set  // src: GUESS (confidence: high) (existing file comment names it)
// sub_140eb1430 - BSFixedStringCS::Set: intern a C string (param_2) into the
// case-insensitive string pool and store the interned pointer in *param_1.
// Computes the case-sensitive (uVar17) and case-folded (uVar7) CRC hashes over
// DAT_141a41960, looks the entry up in the pool table (sub_140eb2af0) under its
// bucket lock, bumps its saturating 15-bit refcount, or creates a new entry
// (sub_140eb27d0/sub_140eb28a0). Releases the previous value (sub_140eb2360).
#include "types/BucketTable.h"
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_140eb1430_PathFollowerStatePlayIdle_LoadGame_static_BSFixedString: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eb1430_PathFollowerStatePlayIdle_LoadGame_static_BSFixedString {
    unsigned int refCount;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_140eb1430_pool: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eb1430_pool {
    unsigned char refCount[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140eb1430_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb1430_entry {
    unsigned char _pad_0[0x8];
    unsigned int crcCS;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb1430_entry) == 0xC, "Struct_140eb1430_entry layout");
}

namespace {
// Struct_140eb1430_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb1430_found {
    unsigned char _pad_0[0x8];
    unsigned int crcCS;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb1430_found) == 0xC, "Struct_140eb1430_found layout");
}

// Opaque_140eb1430_pDVar16_set: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb1430_pDVar16_set;

namespace {
// Struct_140eb1430_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb1430_cur {
    long long next;                    // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140eb1430_cur) == 0x10, "Struct_140eb1430_cur layout");
}

namespace {
// Struct_140eb1430_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb1430_p {
    unsigned char firstChar;                // 00  src: GUESS (medium)
    unsigned char nextChar;                // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140eb1430_p) == 0x8, "Struct_140eb1430_p layout");
}

extern "C" long _tls_index;
extern "C" void BSStringPool_CreateEntry_b28a0(long long**, char*, long long*, long long*, unsigned int, int);  // 140eb28a0
extern "C" void BSStringPool_CreateEntry_b27d0(long long**, char*, unsigned, long long*, int, int);  // 140eb27d0
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, long long);  // 140199fa0
extern "C" void BucketTable_FindOrInsertString(long long*, void*, int, int);  // 140eb2bb0
extern "C" int _stricmp(const char*, const char*);
extern "C" void BSStringPool_Entry_release8(long long*);  // 140eb2360
extern "C" void _Init_thread_header(int*);
extern "C" void _Init_thread_footer(int*);
extern "C" int atexit(void (*)());
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);

extern "C" int DAT_14219e548;
extern "C" long long DAT_14219e540;
extern "C" char DAT_141b58020[];
extern "C" unsigned short DAT_141a41960[];
extern "C" void AtExitDestroy_BSFixedStringCS_Static();  // 14173dc40

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140eb1430(s64* dst /* src: GUESS (high) */, Struct_140eb1430_p* str /* src: GUESS (medium) */) {
    long long oldValue[3];  // src: GUESS (medium)
    Struct_140eb1430_entry* entry;  // src: GUESS (medium)
    s64 poolBlock;  // src: GUESS (low)
    unsigned long* lockA;  // src: GUESS (low)
    unsigned long* lockB;  // src: GUESS (low)
    unsigned long* lockC;  // src: GUESS (low)
    unsigned crcCS;  // src: GUESS (medium)
    unsigned exchResult;  // src: GUESS (low)
    unsigned crcCI;  // src: GUESS (medium)
    bool casRetry;  // src: GUESS (low)

    oldValue[0] = *dst;
    if (str == 0) {
        *dst = 0;
        goto LAB_18b8;
    }
    if ((char)str->firstChar == '\0') {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8);
        if (tls->initThreadEpoch < PathFollowerStatePlayIdle_LoadGame_guard &&
            (_Init_thread_header(&PathFollowerStatePlayIdle_LoadGame_guard), PathFollowerStatePlayIdle_LoadGame_guard == -1)) {
            PathFollowerStatePlayIdle_LoadGame_static_BSFixedString = 0;
            poolBlock = 0;
            BucketTable_FindOrInsertString(&poolBlock, &str_Empty_19, 0, 0);
            PathFollowerStatePlayIdle_LoadGame_static_BSFixedString = poolBlock + 0x18;
            atexit(AtExitDestroy_BSFixedStringCS_Static);
            _Init_thread_footer(&PathFollowerStatePlayIdle_LoadGame_guard);
        }
        long long pool = PathFollowerStatePlayIdle_LoadGame_static_BSFixedString;
        entry = (Struct_140eb1430_entry*)(PathFollowerStatePlayIdle_LoadGame_static_BSFixedString + -0x18);
        crcCS = *(unsigned*)&((Struct_140eb1430_PathFollowerStatePlayIdle_LoadGame_static_BSFixedString*)PathFollowerStatePlayIdle_LoadGame_static_BSFixedString)[-1].refCount;
        do {
            if (0x7ffe < (crcCS & 0x7fff))
                goto LAB_18a1;
            exchResult = _InterlockedCompareExchange((long*)&((Struct_140eb1430_pool*)pool)[-1].refCount[0], crcCS + 1, crcCS);
            casRetry = exchResult != crcCS;
            crcCS = exchResult;
        } while (casRetry);
        *dst = pool;
        goto LAB_18b8;
    }

    // case-sensitive hash + length
    unsigned h = 0;
    int strLen = 0;  // src: GUESS (low)
    const unsigned char* p = (const unsigned char*)str;
    unsigned cc = *p;
    while (true) {
        h = (h >> 8) ^ Table_TokenizeAndHash[(cc ^ h) & 0xff];
        strLen++;
        cc = p[1];
        p++;
        if (cc == 0)
            break;
    }
    crcCS = h;

    // case-folded hash
    unsigned foldedHash = 0;
    const unsigned char* foldedCursor = (const unsigned char*)str;
    unsigned u = *foldedCursor;
    while (u != 0) {
        unsigned cu = ((unsigned)((int)u - 0x61) <= 0x19) ? (u - 0x20) : u;
        u = foldedCursor[1];
        foldedHash = (foldedHash >> 8) ^ Table_TokenizeAndHash[(cu ^ foldedHash) & 0xff];
        foldedCursor++;
    }
    crcCI = foldedHash;

    long long tbl = (long long)BucketTable::GetSingleton();
    long long lockaddr = tbl + ((unsigned long long)(crcCI & 0x1f) + 0x10000) * 8;
    int lenPlus1 = strLen;  // src: GUESS (low)
    Opaque_140eb1430_pDVar16_set* pDVar16_set = 0;
    unsigned long* lockPtr = 0;  // src: GUESS (low)

    if (crcCS == crcCI) {
        BSAutoLock_BSSpinLock_ctor(&lockA, lockaddr);
        casRetry = false;
        long long t = (long long)BucketTable::GetSingleton();
        entry = (Struct_140eb1430_entry*)((long long**)t)[(unsigned long long)crcCI];
        Struct_140eb1430_cur* prevMatch = 0;
        if (entry == 0) {
        LAB_166b:
            BSStringPool_CreateEntry_b27d0((long long**)&entry, (char*)str, crcCI, (long long*)(long long)strLen, lenPlus1 + 1, 0);  // src: GUESS (low)
            lockPtr = lockA;
        } else {
            do {
                Struct_140eb1430_cur* cur = (Struct_140eb1430_cur*)entry;
                if (casRetry)
                    break;
                if ((entry->crcCS >> 0xf & 1) == 0) {
                    long long* entryStr = (long long*)entry + 3;
                    long long* q = entryStr;
                    long long diff = (long long)str - (long long)entryStr;
                    char cv;
                    long long lv;
                    do {
                        lv = *q;
                        cv = *(char*)((long long)q + diff);
                        if ((char)lv != cv)
                            break;
                        q = (long long*)((long long)q + 1);
                    } while (cv != '\0');
                    if ((char)lv == cv) {
                        casRetry = true;
                        prevMatch = 0;
                    } else {
                        if (prevMatch == 0 && _stricmp((char*)entryStr, (char*)str) == 0)
                            prevMatch = cur;
                        entry = (Struct_140eb1430_entry*)cur->next;
                    }
                } else {
                    entry = (Struct_140eb1430_entry*)*(long long*)entry;
                }
            } while (entry != 0);

            if (prevMatch == 0) {
                if (entry == 0)
                    goto LAB_166b;
                crcCS = entry->crcCS;
                do {
                    lockPtr = lockA;
                    if (0x7ffe < (crcCS & 0x7fff))
                        break;
                    exchResult = _InterlockedCompareExchange((long*)&entry->crcCS, crcCS + 1, crcCS);
                    casRetry = exchResult != crcCS;
                    crcCS = exchResult;
                } while (casRetry);
            } else {
                BSStringPool_CreateEntry_b28a0((long long**)&entry, (char*)str, (long long*)(long long)crcCI, (long long*)(long long)strLen, lenPlus1 + 1, 0);  // src: GUESS (low)
                *(long long*)entry = prevMatch->next;
                prevMatch->next = (long long)entry;
                lockPtr = lockA;
            }
        }
        goto LAB_1863;
    }

    // case-insensitive path
    BSAutoLock_BSSpinLock_ctor(&lockB, lockaddr);
    long long t = (long long)BucketTable::GetSingleton();
    Struct_140eb1430_found* found;
    for (found = (Struct_140eb1430_found*)((long long**)t)[(unsigned long long)crcCI]; found != 0;
         found = (Struct_140eb1430_found*)*(long long*)found) {
        if ((found->crcCS >> 0xf & 1) == 0) {
            long long* q = (long long*)found + 3;
            long long diff = (long long)str - (long long)q;
            char cv;
            long long lv;
            do {
                lv = *q;
                cv = *(char*)((long long)q + diff);
                if ((char)lv != cv)
                    break;
                q = (long long*)((long long)q + 1);
            } while (cv != '\0');
            if ((char)lv == cv)
                break;
        }
    }
    entry = (Struct_140eb1430_entry*)found;
    if (lockB != 0 && GetCurrentThreadId() == (unsigned)*lockB) {
        found = (Struct_140eb1430_found*)entry;
        if (lockB[1] == 1) {
            *lockB = 0;
            _InterlockedCompareExchange((long*)(lockB + 1), 0, 1);
        } else {
            _InterlockedExchangeAdd((long*)(lockB + 1), -1);
        }
    }
    if (found != 0) {
        crcCS = found->crcCS;
        do {
            if (0x7ffe < (crcCS & 0x7fff))
                goto LAB_18a1;
            exchResult = _InterlockedCompareExchange((long*)&found->crcCS, crcCS + 1, crcCS);
            casRetry = exchResult != crcCS;
            crcCS = exchResult;
        } while (casRetry);
        *dst = (long long)((long long*)entry + 3);
        goto LAB_18b8;
    }
    {
        long long lockedTable = (long long)BucketTable::GetSingleton();
        BSAutoLock_BSSpinLock_ctor(&lockC, lockedTable + ((unsigned long long)(crcCS & 0x1f) + 0x10000) * 8);
        long long scanTable = (long long)BucketTable::GetSingleton();
        bool matched = false;
        for (entry = (Struct_140eb1430_entry*)((long long**)scanTable)[(unsigned long long)crcCS];
             entry != 0; entry = (Struct_140eb1430_entry*)*(long long*)entry) {
            if ((entry->crcCS >> 0xf & 1) == 0) {
                long long* q = (long long*)entry + 3;
                long long diff = (long long)str - (long long)q;
                char cv;
                long long lv;
                do {
                    lv = *q;
                    cv = *(char*)((long long)q + diff);
                    if ((char)lv != cv)
                        break;
                    q = (long long*)((long long)q + 1);
                } while (cv != '\0');
                if ((char)lv == cv) {
                    if (entry != 0) {
                        crcCS = entry->crcCS;
                        matched = true;
                    }
                    break;
                }
            }
        }
        lockPtr = lockC;
        if (matched) {
            // LAB_1840 saturating addref loop
            while (true) {
                lockPtr = lockC;
                if (0x7ffe < (crcCS & 0x7fff))
                    break;
                exchResult = _InterlockedCompareExchange((long*)&entry->crcCS, crcCS + 1, crcCS);
                casRetry = exchResult == crcCS;
                crcCS = exchResult;
                if (casRetry)
                    break;
            }
            goto LAB_1863;
        }
        BSStringPool_CreateEntry_b27d0((long long**)&entry, (char*)str, crcCS, (long long*)(long long)strLen, lenPlus1 + 1, 0);  // src: GUESS (low)
        lockPtr = lockC;
    }

LAB_1863:
    if (lockPtr != 0 && GetCurrentThreadId() == (unsigned)*lockPtr) {
        if (lockPtr[1] == 1) {
            *lockPtr = 0;
            _InterlockedCompareExchange((long*)(lockPtr + 1), 0, 1);
            *dst = (long long)((long long*)entry + 3);
            goto LAB_18b8;
        }
        _InterlockedExchangeAdd((long*)(lockPtr + 1), -1);
    }
LAB_18a1:
    *dst = (long long)((long long*)entry + 3);
LAB_18b8:
    BSStringPool_Entry_release8(oldValue);
}
