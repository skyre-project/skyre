// name: BSTHashSet::Remove  // src: GUESS (confidence: medium) (hashes key, walks chained buckets, unlinks matching node, bumps count field, called from UnregisterP)
// sub_1403154f0 -- erase `*pkey` from a chained hash set (24-byte buckets, key@0,next@0x10); true if found
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1403154f0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403154f0_prevNode {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    char* sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403154f0_prevNode) == 0x18, "Struct_1403154f0_prevNode layout");
}

extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void BSCRC32_CRC_4Bytes(void*, unsigned long long);  // 140ce2570
namespace {
struct E {
    long long a, b, c;
};
}
extern "C" bool sub_1403154f0(clib::BSTScatterTable* self /* src: GUESS (medium) */, int* pkey /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *(unsigned*)pkey);
    bool found = false;  // src: GUESS (high)
    char* buckets = (char*)self->entries;  // src: GUESS (medium)
    if (buckets) {
        unsigned long long bucketIndex = (self->capacity - 1u) & hash;  // src: GUESS (medium)
        if (((Struct_Holder_cap_el*)buckets)[bucketIndex].unk10 != 0) {
            int* node = (int*)&((Struct_Holder_cap_el*)buckets)[bucketIndex];  // src: GUESS (medium)
            Struct_1403154f0_prevNode* prevNode = 0;  // src: GUESS (medium)
            for (;;) {
                long long* nextSlot = (long long*)&((E*)node)->c;  // src: GUESS (medium)
                if (*node == *pkey) {
                    E* nextNode = (E*)*nextSlot;  // src: GUESS (medium)
                    found = true;
                    if ((char*)nextNode == (char*)self->sentinel) {
                        if (prevNode) prevNode->sentinel = (char*)self->sentinel;
                        *nextSlot = 0;
                    } else {
                        *nextSlot = 0;
                        if (nextNode == 0) {
                            // empty successor: clear the bucket and report invalid parameter
                            ((E*)node)->a = 0;
                            ((E*)node)->b = 0;
                            ((E*)node)->c = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        } else {
                            *(E*)node = *nextNode;
                        }
                        nextNode->c = 0;
                    }
                    self->free = self->free + 1;
                    return found;
                }
                char* nextPtr = (char*)*nextSlot;  // src: GUESS (medium)
                prevNode = (Struct_1403154f0_prevNode*)node;
                node = (int*)nextPtr;
                if (nextPtr == (char*)self->sentinel) return false;
            }
        }
    }
    return found;
}
