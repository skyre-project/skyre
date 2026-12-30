// name: BSSmallBlockAllocator_Free  // src: GUESS (confidence: low) (locks a critical section, finds the block owning a pointer, returns the slot to a per-block free ind)
// sub_140eb0970: lock a1, locate node containing a2, free it into the node table, compact tail, unlock.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140eb0970_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb0970_node_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140eb0970_node_2) == 0x18, "Struct_140eb0970_node_2 layout");
}

namespace {
// Struct_140eb0970_node: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140eb0970_node {
    unsigned char _pad_0[0x8];
    unsigned char unk08;                // 08
    unsigned char unk09;                // 09
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140eb0970_node) == 0x10, "Struct_140eb0970_node layout");
}

namespace {
// Struct_140eb0970_activeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0970_activeNode {
    unsigned char _pad_0[0x9];
    unsigned char unk09;  // 09
};
static_assert(sizeof(Struct_140eb0970_activeNode) == 0xA, "Struct_140eb0970_activeNode layout");
}

namespace {
// Struct_140eb0970_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb0970_table {
    long long slotStride;                    // 00  src: GUESS (low)
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    long long firstNode;                    // 10  src: GUESS (low)
    long long unk18;                    // 18
    unsigned char _pad_20[0x8];
    long long activeNode;                    // 28  src: GUESS (low)
    long long unk30;                    // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_140eb0970_table) == 0x40, "Struct_140eb0970_table layout");
}

extern "C" void sub_140eacd60(void* a);

extern "C" void sub_140eb0970(Struct_140eb0970_table* table /* src: GUESS (medium) */, unsigned char* slot /* src: GUESS (medium) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)((long long*)table + 0x10));
    Struct_140eb0970_node* node = (Struct_140eb0970_node*)table->unk30;  // src: GUESS (medium)
    char* altNode = 0;  // src: GUESS (medium)
    unsigned long long slotStride = table->slotStride;  // src: GUESS (medium)
    char* firstNode = (char*)table->firstNode;  // src: GUESS (medium)
    unsigned long long blockSpan = (unsigned long long)table->slotStride * table->unk08;  // src: GUESS (medium)
    char* pastLastNode = firstNode + 16 * table->unk18;  // src: GUESS (medium)
    if ((char*)((Struct_140eb0970_node_2*)node)->unk10 != pastLastNode)
        altNode = (char*)((Struct_140eb0970_node_2*)node)->unk10;
L3:
    while (!node) {
    L14:
        if (altNode)
            goto L15;
    }
    while (1) {
        if (*(unsigned long long*)node <= (unsigned long long)slot &&
            (unsigned long long)slot < blockSpan + *(unsigned long long*)node)
            goto L9;
        if ((char*)node != firstNode) {
            --node;
            goto L14;
        }
        node = 0;
        if (!altNode)
            goto L8;
    L15:
        if (*(unsigned long long*)altNode <= (unsigned long long)slot &&
            (unsigned long long)slot < blockSpan + *(unsigned long long*)altNode)
            break;
        altNode += 16;
        if (altNode != pastLastNode)
            goto L3;
        altNode = 0;
        if (!node) {
        L8:
            node = 0;
            goto L9;
        }
    }
    node = (Struct_140eb0970_node*)altNode;
L9:
    table->unk30 = (long long)node;
    *slot = node->unk08;
    unsigned long long slotOffset = (unsigned long long)(slot - *(unsigned long long*)node);  // src: GUESS (low)
    ++node->unk09;
    node->unk08 = slotOffset / slotStride;
    Struct_140eb0970_activeNode* activeNode = (Struct_140eb0970_activeNode*)table->unk30;  // src: GUESS (medium)
    if (activeNode->unk09 == table->unk08) {
        char* spareNode = (char*)table->unk38;  // src: GUESS (medium)
        if (spareNode) {
            char* lastNode = (char*)(table->firstNode - 0x10 + 0x10 * table->unk18);  // src: GUESS (medium)
            if (lastNode == (char*)activeNode) {
                table->unk30 = (long long)spareNode;
            } else if (lastNode != spareNode) {
                __m128i tmpVec = _mm_loadu_si128((__m128i*)spareNode);  // src: GUESS (low)
                _mm_storeu_si128((__m128i*)spareNode, _mm_loadu_si128((__m128i*)lastNode));
                _mm_storeu_si128((__m128i*)lastNode, tmpVec);
            }
            sub_140eacd60((char*)*(long long*)lastNode);
            activeNode = (Struct_140eb0970_activeNode*)table->unk30;
            --table->unk18;
            table->activeNode = (long long)activeNode;
        }
        table->unk38 = (long long)activeNode;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((long long*)table + 0x10));
}
