// name: FindNameIndexCaseInsensitive  // src: GUESS (confidence: medium) (binary-searches sorted name tables with _stricmp across a linked node chain, returning a global inde)
// sub_141493090: case-insensitive name lookup over a chain of sorted-table nodes (linked through
// +0x10; node header dword at +0x20: low 2 bits == 3 -> valid table, bits 2..7 = offset in 8-byte
// units into the data at +0x30, bits 8..17 = entry count; entries are 0x10 bytes with the name
// pointer first).  Binary-searches each node with _stricmp and returns the global entry index
// (sum of the counts of the following nodes + the index in the matching node), or -1.
// Runs under alloc tag 0x14.
#include "array_element.h"
#include "types/Struct_141492010.h"

namespace {
// Struct_141493090_entryData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141493090_entryData_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141493090_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141493090_node {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int nextHeader;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_141493090_node) == 0x38, "Struct_141493090_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);

extern "C" unsigned sub_141493090(Struct_141492010* node /* src: GUESS (medium) */, const char** name /* src: GUESS (medium) */) {
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x14;
    unsigned result = 0xFFFFFFFFu;  // src: GUESS (medium)
    if (!node) {
        core1_tlsAllocTag = savedTag;
        return 0xFFFFFFFFu;
    }
    do {
        unsigned nodeHeader = node->packedLinkState;  // src: GUESS (medium)
        if ((nodeHeader & 3) != 3)
            break;
        const char* searchKey = *name;  // src: GUESS (medium)
        const char** matchEntry = nullptr;  // src: GUESS (medium)
        char* entryData = (char*)ARRAY_ELEMENT(void*, node->memberEntries, ((nodeHeader >> 2) & 0x3F));  // src: GUESS (medium)
        unsigned entryCount = (nodeHeader >> 8) & 0x3FF;  // src: GUESS (medium)
        if (entryCount) {
            unsigned lowIndex = 0;  // src: GUESS (medium)
            while (true) {
                const char** entry = (const char**)&((Struct_141493090_entryData_el*)entryData)[((entryCount + lowIndex) >> 1)];  // src: GUESS (medium)
                int cmp = _stricmp(searchKey, *entry);  // src: GUESS (medium)
                if (cmp >= 0) {
                    if (cmp <= 0)
                        matchEntry = entry;
                    else
                        lowIndex = ((entryCount + lowIndex) >> 1) + 1;
                } else {
                    entryCount = (entryCount + lowIndex) >> 1;
                }
                if (lowIndex >= entryCount)
                    break;
                if (matchEntry)
                    break;
            }
            if (matchEntry) {
                int entriesBefore = 0;  // src: GUESS (medium)
                Struct_141493090_node* nextNode = (Struct_141493090_node*)node->parentType;  // src: GUESS (medium)
                long long localIndex = ((char*)matchEntry - (char*)&((unsigned long long*)node->memberEntries)[(node->packedLinkState >> 2) & 0x3F]) >> 4;  // src: GUESS (medium)
                while (nextNode) {
                    unsigned nextHeader = nextNode->nextHeader;  // src: GUESS (medium)
                    if ((nextHeader & 3) != 3)
                        break;
                    nextNode = (Struct_141493090_node*)nextNode->next;
                    entriesBefore += (nextHeader >> 8) & 0x3FF;
                }
                result = entriesBefore + localIndex;
            }
        }
        node = (Struct_141492010*)node->parentType;
    } while (node);
    core1_tlsAllocTag = savedTag;
    return result;
}
