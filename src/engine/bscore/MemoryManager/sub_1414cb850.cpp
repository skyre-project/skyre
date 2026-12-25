// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node block, rehashes live entries, frees old block)
// sub_1414cb850: grow-and-rehash of an int-keyed chained hash table ({key,value,next} 0x18-byte nodes at +0x20, capacity +4, free count +8,
// free cursor +0xc, end marker +0x10): allocates 2x (or 8) nodes from the global manager, re-inserts every live node and frees the old block.
// The unchecked-iterator error paths (_errno = EINVAL + _invalid_parameter_noinfo) and the v12==0 store at 0x10 are kept as in retail.
// sub_140cde250 = MemoryManager::GetThreadScrapHeap, sub_140cde6a0 = MemoryManager::Deallocate (global DAT_14369a810 is the MemoryManager).
#include "record_of.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <emmintrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414cb850_newNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb850_newNodes {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb850_newNodes) == 0x18, "Struct_1414cb850_newNodes layout");
}

namespace {
// Struct_1414cb850_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb850_candidate {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb850_candidate) == 0x18, "Struct_1414cb850_candidate layout");
}

namespace {
// Struct_1414cb850_chainHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb850_chainHead {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb850_chainHead) == 0x18, "Struct_1414cb850_chainHead layout");
}

namespace {
// Struct_1414cb850_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb850_next {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb850_next) == 0x18, "Struct_1414cb850_next layout");
}

namespace {
// Struct_1414cb850_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb850_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb850_bucket) == 0x18, "Struct_1414cb850_bucket layout");
}

namespace {
// Struct_1414cb850_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cb850_freeNode {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1414cb850_freeNode) == 0x18, "Struct_1414cb850_freeNode layout");
}

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void sub_1414cb850(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCapacity = table->capacity;  // src: GUESS (high)
    int* oldNodes = (int*)table->entries;  // src: GUESS (high)
    unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (high)
    if (!oldCapacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1414cb850_newNodes* newNodes = (Struct_1414cb850_newNodes*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18LL * newCapacity, 0, 0);  // src: GUESS (high)
    table->entries = newNodes;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newNodes && newCapacity) {
        long long* nextField = &newNodes->unk10;  // src: GUESS (medium)
        do {
            *nextField = 0;
            nextField += 3;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldNodes) {
        for (int* oldNode = oldNodes; oldCapacity; oldNode += 6) {  // src: GUESS (medium)
            --oldCapacity;
            if (*(long long*)&((HashTableSlot*)oldNode)->next) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, *oldNode);
                char* nodes = (char*)table->entries;  // src: GUESS (medium)
                if (nodes) {
                    int mask = table->capacity - 1;  // src: GUESS (high)
                    Struct_1414cb850_bucket* bucket = (Struct_1414cb850_bucket*)&((Struct_Holder_cap_el*)nodes)[(hash & (unsigned)mask)];  // src: GUESS (medium)
                    if (bucket->unk10) {
                        int freeCount = table->free;  // src: GUESS (high)
                        Struct_1414cb850_freeNode* freeNode = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            unsigned freeCursor = table->good;  // src: GUESS (high)
                            Struct_1414cb850_candidate* candidate;  // src: GUESS (medium)
                            do {
                                freeCursor = mask & (freeCursor - 1);
                                table->good = freeCursor;
                                candidate = (Struct_1414cb850_candidate*)&((Struct_Holder_cap_el*)nodes)[freeCursor];
                                if (candidate->unk10)
                                    candidate = (Struct_1414cb850_candidate*)freeNode;
                                freeNode = (Struct_1414cb850_freeNode*)candidate;
                            } while (!candidate);
                            table->free = freeCount - 1;
                        }
                        unsigned bucketHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&bucketHash, bucket->unk00);
                        Struct_1414cb850_chainHead* chainHead = (Struct_1414cb850_chainHead*)&((Struct_Holder_cap_el*)nodes)[(bucketHash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
                        if ((char*)bucket == (char*)chainHead) {
                            if (freeNode) {
                                _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)oldNode));
                                freeNode->unk10 = *(long long*)&((HashTableSlot*)oldNode)->next;
                                freeNode->unk10 = bucket->unk10;
                                bucket->unk10 = (long long)freeNode;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(long long*)((char*)0x10) = bucket->unk10;
                                bucket->unk10 = 0;
                            }
                        } else {
                            Struct_1414cb850_next* next = (Struct_1414cb850_next*)chainHead->unk10;  // src: GUESS (medium)
                            while ((long long)next != (long long)bucket) {
                                chainHead = (Struct_1414cb850_chainHead*)next;
                                next = (Struct_1414cb850_next*)next->unk10;
                            }
                            if (freeNode) {
                                _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
                                freeNode->unk10 = bucket->unk10;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            chainHead->unk10 = (long long)freeNode;
                            _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((const __m128i*)oldNode));
                            bucket->unk10 = *(long long*)&((HashTableSlot*)oldNode)->next;
                            bucket->unk10 = (long long)table->sentinel;
                        }
                    } else {
                        _mm_storeu_si128((__m128i*)bucket, _mm_loadu_si128((const __m128i*)oldNode));
                        bucket->unk10 = *(long long*)&((HashTableSlot*)oldNode)->next;
                        bucket->unk10 = (long long)table->sentinel;
                        --*(int*)&table->free;
                    }
                }
            }
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldNodes, 0);
    }
}
