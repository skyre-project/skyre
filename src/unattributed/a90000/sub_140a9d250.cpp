// name: pqdownheap  // src: GUESS (confidence: medium) (zlib trees.c sift-down; Huffman heap ordered by freq then depth)
// sub_140a9d250 -- pqdownheap: sift-down over the 1-based heap at s+0xba8 (length at
// s+0x149c). Orders by tree[n].Freq (ushort, 4-byte ct_data stride), ties broken by
// depth[] at s+0x14a4.

namespace {
// Struct_140a9d250_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9d250_state {
    unsigned char _pad_0[0xBA8];
    unsigned char heap[0x8F4];        // BA8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int heapCount;                        // 149C  src: GUESS (medium)
    unsigned char _pad_14A0[0x4];
    unsigned char depth[0x4];  // 14A4  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9d250_state) == 0x14A8, "Struct_140a9d250_state layout");
}
namespace {
inline bool pq_smaller(const unsigned short* tree /* src: GUESS (medium) */, int n /* src: GUESS (medium) */, int m /* src: GUESS (medium) */, const unsigned char* depth /* src: GUESS (medium) */) {
    unsigned short fn = tree[n * 2];  // src: GUESS (medium) frequency of node n
    unsigned short fm = tree[m * 2];  // src: GUESS (medium) frequency of node m
    return fn < fm || (fn == fm && depth[n] <= depth[m]);
}
}

extern "C" void sub_140a9d250(Struct_140a9d250_state* state /* src: GUESS (low) */, unsigned short* tree /* src: GUESS (medium) */, int k /* src: GUESS (medium) */) {
    int* heap = (int*)&state->heap;  // src: GUESS (medium) heap of node indices
    int heap_len = state->heapCount;  // src: GUESS (medium) current heap length
    const unsigned char* depth = (const unsigned char*)&state->depth;  // src: GUESS (medium) tie-break depths
    int node = heap[k];  // src: GUESS (medium) element being sifted down
    int j = k << 1;  // src: GUESS (medium) left child index
    while (j <= heap_len) {
        if (j < heap_len && pq_smaller(tree, heap[j + 1], heap[j], depth)) j++;
        if (pq_smaller(tree, node, heap[j], depth)) break;
        heap[k] = heap[j];
        k = j;
        j <<= 1;
    }
    heap[k] = node;
}
