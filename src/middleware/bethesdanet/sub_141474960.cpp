// name: std::_Sort_unchecked<bnet::JsonNode>  // src: GUESS (confidence: high) (introsort over 0x48-byte elements (partition via std::_Partition_by_median_guess_unchecked<>, depth-limited))
// sub_141474960: introsort over 0x48-byte elements (partition via sub_141473c20, depth-limited,
// heap-sort fallback via sub_1414746a0, insertion sort via sub_141473810 for runs <= 32).
extern "C" void std_Partition_by_median_guess_unchecked_bnet_JsonNode(void** out2, void* first, void* last, unsigned char pred);  // 141473c20
extern "C" void* std_Insertion_sort_unchecked_bnet_JsonNode(void* first, void* last, unsigned char pred);  // 141473810
extern "C" void std_Pop_heap_hole_by_index_bnet_JsonNode(void* first, long long hole, long long n, void* val, unsigned char pred);  // 1414746a0
extern "C" void bnet_JsonNode_ClearChildren(void* p);  // 141343410

namespace {
struct Elem {
    int key;
    unsigned long long q[8];
};

// Move-out temp; the sub-object at q[4] needs its destructor routine run on scope exit.
struct Tmp {
    Elem e;
    ~Tmp() { bnet_JsonNode_ClearChildren(&e.q[4]); }
};

__forceinline void moveTo(Tmp& t, Elem& s) {
    t.e.key = s.key;
    t.e.q[0] = s.q[0];
    t.e.q[1] = s.q[1];
    t.e.q[2] = s.q[2];
    t.e.q[3] = s.q[3];
    t.e.q[4] = s.q[4];
    t.e.q[5] = s.q[5];
    t.e.q[6] = s.q[6];
    s.q[5] = 0;
    s.q[6] = 0;
    t.e.q[7] = s.q[7];
}
}

extern "C" Elem* sub_141474960(Elem* first, Elem* last, long long ideal, unsigned char pred) {
    long long n = last - first;
    while (n > 0x20 && ideal > 0) {
        Elem* mid[2];
        std_Partition_by_median_guess_unchecked_bnet_JsonNode((void**)mid, first, last, pred);
        ideal = (ideal >> 2) + (ideal >> 1);
        Elem* lo = mid[0];
        Elem* hi = mid[1];
        if (lo - first < last - hi) {
            sub_141474960(first, lo, ideal, pred);
            first = hi;
        } else {
            sub_141474960(hi, last, ideal, pred);
            last = lo;
        }
        n = last - first;
    }
    if (n > 0x20) {
        long long h = n >> 1;
        while (h > 0) {
            --h;
            Tmp t;
            moveTo(t, first[h]);
            std_Pop_heap_hole_by_index_bnet_JsonNode(first, h, n, &t.e, pred);
        }
        Elem* e = last;
        long long cnt = n;
        while (cnt >= 2) {
            --e;
            Tmp t;
            moveTo(t, *e);
            e->key = first->key;
            e->q[0] = first->q[0];
            e->q[1] = first->q[1];
            e->q[2] = first->q[2];
            e->q[3] = first->q[3];
            e->q[4] = first->q[4];
            e->q[5] = first->q[5];
            e->q[6] = first->q[6];
            first->q[5] = 0;
            first->q[6] = 0;
            e->q[7] = first->q[7];
            std_Pop_heap_hole_by_index_bnet_JsonNode(first, 0, e - first, &t.e, pred);
            cnt = e - first;
        }
        return 0;
    }
    if (n >= 2)
        return (Elem*)std_Insertion_sort_unchecked_bnet_JsonNode(first, last, pred);
    return 0;
}
