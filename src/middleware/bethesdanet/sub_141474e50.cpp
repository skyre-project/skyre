// name: bnet::JsonParser::ParseValue  // src: GUESS (confidence: medium) (query result dispatch; on success calls jReadParam and, if a3 non-null, std::_Sort_unchecked<> over a3's array)
// sub_141474e50: query result dispatch; on success calls sub_141475500 and, if a3 non-null, sub_141474960 over a3's array.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141474e50_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141474e50_p {
    unsigned char _pad_0[0x30];
    long long count;                    // 30  src: GUESS (low)
    char* nodes;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141474e50_p) == 0x40, "Struct_141474e50_p layout");
}

extern "C" long long bnet_JsonParser_GetTokenType(void* a, int* out);  // 141475370
extern "C" long long jReadParam(long long a, void* b, void* c, int d, void* e);  // 141475500
extern "C" void std_Sort_unchecked_bnet_JsonNode(void* b, void* e, long long n, unsigned char v);  // 141474960
extern "C" char DAT_141b58020[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_141474e50(void* str /* src: GUESS (medium) */, int* tokenOut /* src: GUESS (low) */, void* nodeSet /* src: GUESS (low) */) {
    int v = 0;
    long long result = bnet_JsonParser_GetTokenType(str, &v);
    if (((unsigned)(v - 2) & 0xFFFFFFF7u) != 0) {
        int c = 9;
        if (v == 0xC)
            c = 0xD;
        tokenOut[6] = c;
        tokenOut[0] = 0;
        return result;
    }
    long long r = jReadParam(result + 1, str_Empty_19, tokenOut, 0, nodeSet);
    if (nodeSet) {
        Struct_141474e50_p* p = (Struct_141474e50_p*)nodeSet;
        long long cnt = p->count;
        char* data = p->nodes;
        long long nodesBytes = 0x48LL * cnt;
        char* end = data + nodesBytes;
        long long q = __mulh(nodesBytes, 0xE38E38E38E38E39ULL) >> 2;
        long long n = q + (long long)((unsigned long long)q >> 63);
        std_Sort_unchecked_bnet_JsonNode(data, end, n, v);
    }
    return r;
}
