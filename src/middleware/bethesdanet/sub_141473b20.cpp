// name: std::_Med3_unchecked<bnet::JsonNode>  // src: GUESS (confidence: high) (sorts three string-keyed records in-place using lexicographical comparison and std::swap<> swap)
// sub_141473b20: sorts three string-keyed records in-place using lexicographical comparison and sub_141474cb0 swap.
#include <stddef.h>
#include <stdint.h>

extern "C" int bnet_MemCompare(const void* a, const void* b, size_t n);  // 14128ec60
extern "C" long long std_swap_bnet_JsonNode(void* a, void* b);  // 141474cb0

namespace {
struct Rec {
    uint64_t pad0;
    const void* data;
    size_t size;
};
}

extern "C" int sub_141473b20(Rec* a1, Rec* second /* src: GUESS (medium) */, Rec* third /* src: GUESS (medium) */) {
    size_t n1 = a1->size;
    if (n1 >= second->size)
        n1 = second->size;
    int c1 = bnet_MemCompare(second->data, a1->data, n1);
    int neg1 = -1;
    if (!c1) {
        size_t s2 = second->size;
        if (s2 != a1->size)
            c1 = (s2 > a1->size) ? 1 : -1;
    }
    if (c1 < 0)
        std_swap_bnet_JsonNode(second, a1);

    size_t n2 = second->size;
    if (n2 >= third->size)
        n2 = third->size;
    int c2 = bnet_MemCompare(third->data, second->data, n2);
    if (!c2) {
        size_t s3 = third->size;
        if (s3 != second->size)
            c2 = (s3 > second->size) ? 1 : -1;
    }
    if (c2 < 0) {
        std_swap_bnet_JsonNode(third, second);
        size_t n3 = a1->size;
        if (n3 >= second->size)
            n3 = second->size;
        c2 = bnet_MemCompare(second->data, a1->data, n3);
        if (c2) {
            neg1 = c2;
        } else {
            size_t s2 = second->size;
            if (s2 > a1->size)
                neg1 = 1;
            if (s2 == a1->size)
                neg1 = c2;
        }
        if (neg1 < 0)
            return (int)std_swap_bnet_JsonNode(second, a1);
    }
    return c2;
}
