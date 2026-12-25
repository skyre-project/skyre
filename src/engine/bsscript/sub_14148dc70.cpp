// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles bucket count, rehashes chained nodes with free-slot list, frees old array via MemoryManager)
// Rehash/grow a 0x20-byte-node chained hash table (doubles bucket count), with _errno/_invalid_parameter fallback.
// Node: key +0, value +8/+0x10, next +0x18 (0 = free slot, *(table+0x10) = end-of-chain sentinel).
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14148dc70_oldNodes: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_14148dc70_oldNodes {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_14148dc70_newNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148dc70_newNodes {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14148dc70_newNodes) == 0x20, "Struct_14148dc70_newNodes layout");
}

namespace {
// Struct_14148dc70_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148dc70_candidate {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14148dc70_candidate) == 0x20, "Struct_14148dc70_candidate layout");
}

namespace {
// Struct_14148dc70_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148dc70_home {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14148dc70_home) == 0x20, "Struct_14148dc70_home layout");
}

namespace {
// Struct_14148dc70_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148dc70_walker {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_14148dc70_walker) == 0x20, "Struct_14148dc70_walker layout");
}

namespace {
struct Struct_14148dc70_freeSlot;
}

namespace {
// Struct_14148dc70_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148dc70_bucket {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14148dc70_bucket) == 0x20, "Struct_14148dc70_bucket layout");
}

namespace {
// Struct_14148dc70_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148dc70_freeSlot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    Struct_14148dc70_freeSlot* unk18;   // 18
};
static_assert(sizeof(Struct_14148dc70_freeSlot) == 0x20, "Struct_14148dc70_freeSlot layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14148dc70(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    unsigned oldCapacity = table->capacity;  // src: GUESS (medium)
    unsigned long long* oldNodes = (unsigned long long*)table->entries;  // src: GUESS (medium)
    unsigned newCapacity = 2 * oldCapacity;  // src: GUESS (medium)
    if (!oldCapacity)
        newCapacity = 8;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14148dc70_newNodes* newNodes = (Struct_14148dc70_newNodes*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)newCapacity << 5, 0, 0);  // src: GUESS (medium)
    table->entries = newNodes;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newNodes && newCapacity) {
        unsigned long long* zeroCursor = &newNodes->unk18;  // src: GUESS (medium)
        do {
            *zeroCursor = 0;
            zeroCursor += 4;
            --newCapacity;
        } while (newCapacity);
    }
    if (oldNodes) {
        unsigned long long* oldNode = oldNodes;  // src: GUESS (medium)
        while (oldCapacity) {
            --oldCapacity;
            if (((Struct_14148dc70_oldNodes*)oldNode)->unk18) {
                unsigned keyHash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&keyHash, *oldNode);
                char* buckets = (char*)table->entries;  // src: GUESS (medium)
                if (buckets) {
                    int mask = table->capacity - 1;  // src: GUESS (medium)
                    Struct_14148dc70_bucket* bucket = (Struct_14148dc70_bucket*)&((Struct_Holder_cap_el*)buckets)[(keyHash & (unsigned)mask)];  // src: GUESS (medium)
                    if (bucket->unk18) {
                        int freeCount = table->free;  // src: GUESS (medium)
                        Struct_14148dc70_freeSlot* freeSlot = 0;  // src: GUESS (medium)
                        if (freeCount) {
                            int freeIdx = table->good;  // src: GUESS (medium)
                            Struct_14148dc70_candidate* candidate;  // src: GUESS (medium)
                            do {
                                candidate = (Struct_14148dc70_candidate*)&((Struct_Holder_cap_el*)buckets)[(unsigned)(mask & (freeIdx - 1))];
                                freeIdx = mask & (freeIdx - 1);
                                table->good = freeIdx;
                                if (candidate->unk18)
                                    candidate = (Struct_14148dc70_candidate*)freeSlot;
                                freeSlot = (Struct_14148dc70_freeSlot*)candidate;
                            } while (!candidate);
                            table->free = freeCount - 1;
                        }
                        unsigned occupantHash;  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(&occupantHash, bucket->unk00);
                        Struct_14148dc70_home* home = (Struct_14148dc70_home*)&((Struct_Holder_cap_el*)buckets)[(occupantHash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
                        if ((char*)bucket == (char*)home) {
                            if (freeSlot) {
                                freeSlot->unk00 = oldNode[0];
                                freeSlot->unk08 = ((Struct_14148dc70_oldNodes*)oldNode)->unk08;
                                freeSlot->unk10 = ((Struct_14148dc70_oldNodes*)oldNode)->unk10;
                                *(unsigned long long*)&freeSlot->unk18 = bucket->unk18;
                                bucket->unk18 = (unsigned long long)freeSlot;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                *(unsigned long long*)&freeSlot->unk18 = bucket->unk18;
                                bucket->unk18 = 0;
                            }
                        } else {
                            Struct_14148dc70_walker* walker = (Struct_14148dc70_walker*)home->unk18;  // src: GUESS (medium)
                            while ((char*)walker != (char*)bucket) {
                                home = (Struct_14148dc70_home*)walker;
                                walker = (Struct_14148dc70_walker*)walker->unk18;
                            }
                            if (freeSlot) {
                                // retail moves the whole 0x20-byte node (two movups), INCLUDING the +0x18
                                // chain link: the displaced node keeps its successor
                                freeSlot->unk00 = bucket->unk00;
                                freeSlot->unk08 = bucket->unk08;
                                freeSlot->unk10 = bucket->unk10;
                                *(unsigned long long*)&freeSlot->unk18 = bucket->unk18;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            *(unsigned long long*)&home->unk18 = (unsigned long long)freeSlot;
                            bucket->unk00 = oldNode[0];
                            bucket->unk08 = ((Struct_14148dc70_oldNodes*)oldNode)->unk08;
                            bucket->unk10 = ((Struct_14148dc70_oldNodes*)oldNode)->unk10;
                            bucket->unk18 = (unsigned long long)table->sentinel;
                        }
                    } else {
                        bucket->unk00 = oldNode[0];
                        bucket->unk08 = ((Struct_14148dc70_oldNodes*)oldNode)->unk08;
                        bucket->unk10 = ((Struct_14148dc70_oldNodes*)oldNode)->unk10;
                        bucket->unk18 = (unsigned long long)table->sentinel;
                        --table->free;
                    }
                }
            }
            oldNode += 4;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(oldNodes, 0);
    }
}
