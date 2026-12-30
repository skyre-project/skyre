// BSLightingShader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShader.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with BSLightingShader.cpp.
#include "types/BSLightingShader.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_14154ad10_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154ad10_base {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x4C];          // 58  src: SHAPE (embedded object: address only)
    int unkA4;                          // A4
    int unkA8;                          // A8
    unsigned char _pad_AC[0x4];
    long long chainEnd;  // B0  src: GUESS (low)
    unsigned char _pad_B8[0x8];
    long long bucketArray;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14154ad10_base) == 0xC8, "Struct_14154ad10_base layout");
}
namespace {
// Struct_14154ad10_chainNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154ad10_chainNode {
    unsigned long long unk00;           // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14154ad10_chainNode) == 0x10, "Struct_14154ad10_chainNode layout");
}
namespace {
// Struct_14154ad10_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154ad10_nextNode {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14154ad10_nextNode) == 0x10, "Struct_14154ad10_nextNode layout");
}
namespace {
// Struct_14154ad10_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14154ad10_prevNode {
    unsigned char _pad_0[0x8];
    long long chainEnd;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14154ad10_prevNode) == 0x10, "Struct_14154ad10_prevNode layout");
}
namespace {
// Struct_14154ad10_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14154ad10_entry {
    unsigned int unk00;                 // 00
    int unk04;                          // 04
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14154ad10_entry) == 0x10, "Struct_14154ad10_entry layout");
}
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" bool BSTScatterTable_int_int_InsertOrAssign(long long param_1, int* param_2, unsigned* param_3);
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);
extern "C" unsigned int sub_141562af0(void* a, int b, void* c);
extern "C" unsigned long DAT_143436418;
extern "C" long DAT_14343641c;
extern "C" char DAT_1432309e0[];

// sub_14154ad10  name: BSLightingShader::ReleasePixelShader  // src: GUESS (confidence: medium) (decrements techniqueRefCounts by key; at zero queues removal from the pixelShaders table)
// Thread-id spin-lock guarded hash-bucket lookup/erase (sub_14154ad10).
unsigned long BSLightingShader::ReleasePixelShader(int key /* src: GUESS (medium) */) {
    SKD_FN(14154ad10);
    DWORD ownerTid = GetCurrentThreadId();  // src: GUESS (medium)
    _mm_lfence();
    if (g_BSLightingShader_IncrementKeyRefCount_data == ownerTid) {
        _InterlockedIncrement(&g_BSLightingShader_IncrementKeyRefCount_int);
    } else {
        unsigned spinCount = 0;  // src: GUESS (low)
        if (_InterlockedCompareExchange(&g_BSLightingShader_IncrementKeyRefCount_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_BSLightingShader_IncrementKeyRefCount_int, 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low)
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_BSLightingShader_IncrementKeyRefCount_int, 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        g_BSLightingShader_IncrementKeyRefCount_data = ownerTid;
        _mm_sfence();
    }
    unsigned hashKey = key;  // src: GUESS (medium)
    unsigned bucketHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&bucketHash, hashKey);
    Struct_14154ad10_base* base = (Struct_14154ad10_base*)this;  // src: GUESS (medium)
    long long bucketArray = base->bucketArray;  // src: GUESS (medium)
    if (bucketArray) {
        Struct_14154ad10_entry* entry = &((Struct_14154ad10_entry*)bucketArray)[(bucketHash & (unsigned)(base->unkA4 - 1))];  // src: GUESS (medium)
        while (entry->next != nullptr) {
            if (entry->unk00 == hashKey) {
                int remainingRefs = entry->unk04 - 1;  // src: GUESS (medium)
                if (remainingRefs) {
                    BSTScatterTable_int_int_InsertOrAssign((unsigned long long)&this->techniqueRefCounts, &key, (unsigned*)&remainingRefs);
                } else {
                    sub_141562af0(*(void**)g_BSShaderManager_Free_ptr, hashKey, &base->unk58);
                    unsigned bucketHash2;  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(&bucketHash2, hashKey);
                    long long bucketArray2 = base->bucketArray;  // src: GUESS (medium)
                    if (bucketArray2) {
                        Struct_14154ad10_chainNode* chainNode = &((Struct_14154ad10_chainNode*)bucketArray2)[(bucketHash2 & (unsigned)(base->unkA4 - 1))];  // src: GUESS (medium)
                        if (chainNode->unk08) {
                            Struct_14154ad10_prevNode* prevNode = 0;  // src: GUESS (medium)
                            while (*(unsigned*)chainNode != hashKey) {
                                prevNode = (Struct_14154ad10_prevNode*)chainNode;
                                chainNode = (Struct_14154ad10_chainNode*)chainNode->unk08;
                                if ((long long)chainNode == base->chainEnd)
                                    goto LABEL_32;
                            }
                            Struct_14154ad10_nextNode* nextNode = (Struct_14154ad10_nextNode*)chainNode->unk08;  // src: GUESS (medium)
                            long long chainEnd = base->chainEnd;  // src: GUESS (medium)
                            if ((long long)nextNode == chainEnd) {
                                if (prevNode)
                                    prevNode->chainEnd = chainEnd;
                                chainNode->unk08 = 0;
                                ++base->unkA8;
                            } else {
                                chainNode->unk08 = 0;
                                if (nextNode) {
                                    chainNode->unk00 = nextNode->unk00;
                                    nextNode->unk08 = 0;
                                    nextNode->unk08 = 0;
                                } else {
                                    chainNode->unk00 = 0;
                                    chainNode->unk08 = 0;
                                    *_errno() = 0x16;
                                    _invalid_parameter_noinfo();
                                }
                                ++base->unkA8;
                            }
                        }
                    }
                }
                break;
            }
            entry = (Struct_14154ad10_entry*)entry->next;
            if ((long long)entry == base->chainEnd)
                break;
        }
    }
LABEL_32:
    _mm_lfence();
    DWORD currentTid = GetCurrentThreadId();  // src: GUESS (medium)
    if (g_BSLightingShader_IncrementKeyRefCount_data == currentTid) {
        if (g_BSLightingShader_IncrementKeyRefCount_int == 1) {
            g_BSLightingShader_IncrementKeyRefCount_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_BSLightingShader_IncrementKeyRefCount_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_BSLightingShader_IncrementKeyRefCount_int);
        }
    }
    return currentTid;  // src: GUESS (low)
}
