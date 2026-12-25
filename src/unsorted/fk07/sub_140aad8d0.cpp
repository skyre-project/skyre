// name: hkStringBuf::lastIndexOf  // src: FO4_PDB (hkStringBuf::lastIndexOf, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.811), agrees with candidate rank 1)
// Reverse character search in a string buffer from clamped end down to start.
#include <stdint.h>

namespace {
struct StrBuf {
    const char* data;
    int len;
};
}  // namespace

extern "C" int sub_140aad8d0(const StrBuf* s, char ch, int start, int end) {
    int maxEnd = s->len - 1;
    if (end > maxEnd)
        end = maxEnd;
    for (int i = end - 1; i >= start; --i) {
        if (s->data[i] == ch)
            return i;
    }
    return -1;
}
