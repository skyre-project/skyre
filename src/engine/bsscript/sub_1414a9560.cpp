// name: BSTScatterTable::Resize  // src: GUESS (confidence: medium) (doubles capacity, reallocates node array, reinserts occupied nodes with collision relocation, frees )
// sub_1414a9560 -- init-value table rehash/grow (scatter table of 0x20-byte nodes: 0x18 payload + next link @+0x18).
// table: +4 capacity, +8 free count, +0xC free-scan index, +0x10 sentinel link, +0x18 allocator, +0x20 nodes.
// Doubles the capacity (8 when empty), allocates and clears the new node array, then re-inserts every occupied old
// node (hash of its first qword via sub_140ce25f0) with the table's collision relocation, and frees the old array.
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1414a9560_Link_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414a9560_Link_n {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1414a9560_Link_n) == 0x20, "Struct_1414a9560_Link_n layout");
}

namespace {
// Struct_1414a9560_newNodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a9560_newNodes {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1414a9560_newNodes) == 0x20, "Struct_1414a9560_newNodes layout");
}

extern "C" {
extern "C" void* ScrapHeap_Allocate(void* heap, unsigned long long size, unsigned long long);  // 140cdf660
void ScrapHeap_Deallocate(void* heap, void* p);
void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
}
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

#include <intrin.h>
namespace {
struct Pay {
    unsigned long long q[4];
};
struct Node;
__forceinline void CopyPayload(void* dst, const void* src) { *(Pay*)dst = *(const Pay*)src; }
__forceinline Node*& Link(Struct_1414a9560_Link_n* n) { return *(Node**)&n->unk18; }
}

extern "C" void sub_1414a9560(clib::BSTScatterTableBody* table /* src: GUESS (medium) */) {
    int oldCapacity /* src: GUESS (high) */ = table->capacity;
    char* oldNodes /* src: GUESS (high) */ = (char*)table->entries;
    unsigned newCapacity /* src: GUESS (high) */ = oldCapacity * 2;
    _ReadWriteBarrier();
    if (!oldCapacity) newCapacity = 8;
    Struct_1414a9560_newNodes* newNodes /* src: GUESS (high) */ = (Struct_1414a9560_newNodes*)ScrapHeap_Allocate((void*)table->allocPad, (unsigned long long)newCapacity << 5, 8);
    table->entries = newNodes;
    table->capacity = newCapacity;
    table->free = newCapacity;
    table->good = newCapacity;
    if (newNodes && newCapacity) {
        // clear the payload qword of every new node
        unsigned long long* zeroCursor /* src: GUESS (medium) */ = &newNodes->unk18;
        do {
            *zeroCursor = 0;
            zeroCursor += 4;
            --newCapacity;
        } while (newCapacity);
    }
    if (!oldNodes) return;
    char* srcNode /* src: GUESS (high) */ = oldNodes;
    while (oldCapacity) {
        --oldCapacity;
        if (Link((Struct_1414a9560_Link_n*)srcNode)) {
            unsigned srcHash /* src: GUESS (medium) */;
            BSCRC32_CRC_8Bytes(&srcHash, *(unsigned long long*)srcNode);
            char* nodeBase /* src: GUESS (high) */ = (char*)table->entries;
            if (nodeBase) {
                int indexMask /* src: GUESS (high) */ = table->capacity - 1;
                char* homeNode /* src: GUESS (medium) */ = (char*)&((Struct_Holder_cap_el*)nodeBase)[(unsigned long long)(srcHash & (unsigned)indexMask)];
                if (!Link((Struct_1414a9560_Link_n*)homeNode)) {
                    CopyPayload(homeNode, srcNode);
                    Link((Struct_1414a9560_Link_n*)homeNode) = (Node*)table->sentinel;
                    --*(int*)&table->free;
                } else {
                    // home slot is taken: find a free slot by scanning backwards
                    int freeCount /* src: GUESS (high) */ = table->free;
                    char* freeSlot /* src: GUESS (medium) */ = 0;
                    if (freeCount) {
                        int freeScan /* src: GUESS (medium) */ = table->good;
                        char* candidate /* src: GUESS (medium) */;
                        do {
                            candidate = (char*)&((Struct_Holder_cap_el*)nodeBase)[(unsigned long long)((unsigned)indexMask & (unsigned)(freeScan - 1))];
                            freeScan = indexMask & (freeScan - 1);
                            table->good = freeScan;
                            if (Link((Struct_1414a9560_Link_n*)candidate)) candidate = freeSlot;
                            freeSlot = candidate;
                        } while (!candidate);
                        table->free = freeCount - 1;
                    }
                    unsigned homeHash /* src: GUESS (medium) */;
                    BSCRC32_CRC_8Bytes(&homeHash, *(unsigned long long*)homeNode);
                    char* otherHome /* src: GUESS (medium) */ = (char*)&((Struct_Holder_cap_el*)nodeBase)[(unsigned long long)(homeHash & (unsigned)(table->capacity - 1))];
                    if (homeNode == otherHome) {
                        if (freeSlot) {
                            CopyPayload(freeSlot, srcNode);
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        Link((Struct_1414a9560_Link_n*)freeSlot) = Link((Struct_1414a9560_Link_n*)homeNode);
                        Link((Struct_1414a9560_Link_n*)homeNode) = (Node*)freeSlot;
                    } else {
                        // occupant is not in its home slot: relocate it to the free slot
                        char* prevNode /* src: GUESS (medium) */ = otherHome;
                        for (char* chainNode /* src: GUESS (medium) */ = (char*)Link((Struct_1414a9560_Link_n*)otherHome); chainNode != homeNode; chainNode = (char*)Link((Struct_1414a9560_Link_n*)chainNode)) prevNode = chainNode;
                        if (freeSlot) {
                            CopyPayload(freeSlot, homeNode);
                        } else {
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        Link((Struct_1414a9560_Link_n*)prevNode) = (Node*)freeSlot;
                        CopyPayload(homeNode, srcNode);
                        Link((Struct_1414a9560_Link_n*)homeNode) = (Node*)table->sentinel;
                    }
                }
            }
        }
        srcNode += 0x20;
    }
    ScrapHeap_Deallocate((void*)table->allocPad, oldNodes);
}
