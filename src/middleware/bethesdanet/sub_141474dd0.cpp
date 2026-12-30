// name: bnet::JsonParser::ParseObject  // src: GUESS (confidence: medium) (parses the members with jReadParam and sorts them by name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141474dd0: forwards a4's range {begin,count*0x48} to sub_141474960 after sub_141475500 call
#include <intrin.h>

namespace {
// Struct_141474dd0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141474dd0_p {
    unsigned char _pad_0[0x30];
    long long nodeCount;                    // 30  src: GUESS (medium)
    char* nodes;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141474dd0_p) == 0x40, "Struct_141474dd0_p layout");
}

extern "C" long long jReadParam(char*, char*, void*, int, void*);  // 141475500
extern "C" void std_Sort_unchecked_bnet_JsonNode(void* begin, void* end, unsigned long long n, unsigned char f);  // 141474960

// Retail takes FOUR arguments; the byte passed on (an empty comparator by value) is its own r8 home slot
// ([rsp+58h], never written). As an invented 5th parameter it was read from the caller's frame.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141474dd0(long long text /* src: GUESS (medium) */, long long query /* src: GUESS (medium) */, long long options /* src: GUESS (low) */, long long nodeSet /* src: GUESS (low) */) {
    unsigned char pred = 0;  // HARMLESS: empty comparator by value (retail reads its never-written r9 home slot [rsp+58h])
    long long result = jReadParam((char*)text, (char*)query, (void*)options, 0, (void*)nodeSet);
    long long parseResult = result;
    if (nodeSet) {
        Struct_141474dd0_p* p = (Struct_141474dd0_p*)nodeSet;
        char* unk38 = p->nodes;
        long long nodesBytes = 0x48LL * p->nodeCount;
        char* nodesEnd = unk38 + nodesBytes;
        long long hi = __mulh(nodesBytes, 0xE38E38E38E38E39ULL);
        unsigned long long countBits = hi >> 2;
        std_Sort_unchecked_bnet_JsonNode(unk38, nodesEnd, countBits + (countBits >> 0x3F), pred);
        return parseResult;
    }
    return result;
}
