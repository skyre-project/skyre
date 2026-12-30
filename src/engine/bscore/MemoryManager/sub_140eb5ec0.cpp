// name: ArchiveManager::AddArchiveToFileList  // src: LE_MAP (?AddArchiveToFileList@ArchiveManager@@SAPAPAVBSHash@@PAVArchive@@IPAPAV2@AAV2@2PAV?$BSSimpleList@PBD@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructs sub_140eb5ec0: searches archive directory entries matching a hash prefix/extension and appends full paths to a list.
#include "types/Archive.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_140eb5ec0_keyIn: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb5ec0_keyIn;

namespace {
// Struct_140eb5ec0_hashPrefix: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb5ec0_hashPrefix {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char prefixClass;                // 03  src: GUESS (low)
    unsigned int prefixWord;                 // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb5ec0_hashPrefix) == 0x8, "Struct_140eb5ec0_hashPrefix layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool Archive_FindDirectory(void* self, void* key, void* outIndex, const char* path);  // 140eb8380
extern "C" char* Archive_GetFileString(void* self, unsigned long long sec, unsigned long long blk);  // 140eb8db0
extern "C" void QuickSortHashArray(void* array, int lo, int hi);  // 140eba2c0
extern "C" void* BSHash_ctor(void* out, const char* path, int mode);  // 140ec4230

namespace {

static __forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct TagScope {
    unsigned* slot;
    unsigned oldVal;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        oldVal = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = oldVal;
    }
};

struct LockScope {
    LPCRITICAL_SECTION cs;
    __forceinline LockScope(LPCRITICAL_SECTION c) : cs(c) {
        EnterCriticalSection(cs);
    }
    __forceinline ~LockScope() {
        LeaveCriticalSection(cs);
    }
};

struct ScrapPtrArray {
    void* ptr;
    static void* operator new[](size_t sz) {
        return MemoryManager_Allocate_0ba30(sz);
    }
};

struct HashItem {
    uint64_t val;
    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HashItem(const char* s) {
        BSHash_ctor(this, s, 0);
    }
};

struct StringListNode {
    char* str;
    StringListNode* next;
    static void* operator new(size_t sz) {
        return MMAlloc(sz);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline StringListNode(char* s) : str(s), next(nullptr) {}
};

struct EntryHash {
    uint8_t b0;
    uint8_t b1;
    uint8_t b2;
    uint8_t b3;
    uint32_t d4;
    uint32_t d8;
    int32_t dc;
};

struct SectionRecord {
    uint64_t f0;
    uint32_t count;
    uint32_t pad;
    EntryHash* entries;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t** sub_140eb5ec0(
    Archive* self /* src: GUESS (high) */,
    unsigned int numHashes /* src: GUESS (medium) */,
    uint64_t** hashArray /* src: GUESS (medium) */,
    Opaque_140eb5ec0_keyIn* keyIn /* src: GUESS (medium) */,
    const Struct_140eb5ec0_hashPrefix* hashPrefix /* src: GUESS (medium) */,
    StringListNode* pathList /* src: GUESS (medium) */,
    const char* Source /* src: GUESS (medium) */) {
    TagScope tagGuard(8);
    LockScope lockGuard((LPCRITICAL_SECTION)&self->archiveCriticalSection);

    unsigned long long secIdx = 0;  // src: GUESS (medium)
    if (Archive_FindDirectory(self, keyIn, &secIdx, nullptr)) {
        if (!hashArray && numHashes) {
            hashArray = (uint64_t**)new ScrapPtrArray[numHashes];
            StringListNode* curNode = pathList;  // src: GUESS (medium)
            uint64_t** dst = hashArray;  // src: GUESS (medium)
            u64 count = numHashes;  // src: GUESS (medium)
            do {
                const char* s = curNode->str;  // src: GUESS (medium)
                *dst = (uint64_t*)new HashItem(s);
                curNode = curNode->next;
                ++dst;
                --count;
            } while (count);
            QuickSortHashArray(hashArray, 0, numHashes - 1);  // src: GUESS (low)
        }

        SectionRecord* secBase = (SectionRecord*)self->directoryEntries;  // src: GUESS (medium)
        SectionRecord* sec = &secBase[secIdx];  // src: GUESS (medium)
        unsigned int blk = 0;  // src: GUESS (medium)
        if (sec->count > 0) {
            do {
                EntryHash* entry = &sec->entries[blk];  // src: GUESS (medium)
                int32_t flags = entry->dc;  // src: GUESS (medium)
                uint8_t archBit = (self->archiveFlags >> 3) & 1;  // src: GUESS (low)
                if (((uint32_t)flags >> 31) == archBit && (flags & 0x7FFFFFFF) != 0) {
                    uint8_t prefixClass = hashPrefix->prefixClass;  // src: GUESS (medium)
                    if ((prefixClass & 0x7F) != 0x2A) {
                        uint32_t prefixWord = hashPrefix->prefixWord;  // src: GUESS (low)
                        if (prefixWord < entry->d4)
                            break;
                        if (prefixWord > entry->d4 || (const uint8_t)hashPrefix->unk02 != entry->b2)
                            goto next_iter;
                    }
                    uint8_t entryMask = ((entry->b0 >> 6) & 2) + ((entry->b3 >> 5) & 4) + (entry->b1 >> 7);  // src: GUESS (low)
                    uint8_t queryMask = (((const uint8_t)hashPrefix->unk00 >> 6) & 2) + ((prefixClass >> 5) & 4) + ((const uint8_t)hashPrefix->unk01 >> 7);  // src: GUESS (low)
                    if (queryMask == entryMask) {
                        if (numHashes) {
                            unsigned int lo = 0;  // src: GUESS (low)
                            unsigned int hi = numHashes;  // src: GUESS (low)
                            uint64_t target = *(const uint64_t*)entry;  // src: GUESS (medium)
                            unsigned int span;  // src: GUESS (low)
                            do {
                                span = hi - lo;
                                unsigned int mid = lo + (span >> 1);  // src: GUESS (low)
                                u64* cand = hashArray[mid];  // src: GUESS (medium)
                                if (target < *cand) {
                                    hi = mid;
                                } else {
                                    if (target <= *cand)
                                        goto next_iter;
                                    lo = mid;
                                }
                            } while (span >= 2);
                        }

                        const char* name = Archive_GetFileString(self, secIdx, blk);  // src: GUESS (medium)
                        size_t srcLen = strlen(Source);  // src: GUESS (medium)
                        size_t nameLen = strlen(name);  // src: GUESS (medium)
                        size_t totalLen = srcLen + 1 + nameLen;  // src: GUESS (medium)
                        char* buf = (char*)MMAlloc(totalLen);  // src: GUESS (medium)
                        strcpy_s(buf, totalLen, Source);
                        strcat_s(buf, totalLen, name);
                        if (buf) {
                            if (pathList->str) {
                                StringListNode* node = new StringListNode(pathList->str);  // src: GUESS (medium)
                                node->next = pathList->next;
                                pathList->next = node;
                            }
                            pathList->str = buf;
                        }
                    }
                }
            next_iter:
                ++blk;
            } while (blk < sec->count);
        }
    }
    return hashArray;  // src: GUESS (low)
}
