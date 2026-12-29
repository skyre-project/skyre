// name: bnet::JsonNode::ResizeChildren  // src: GUESS (confidence: medium) (reset/reallocate a 0x48-stride entry array in a1 (count a2); returns end pointer)
// sub_1413e6450: reset/reallocate a 0x48-stride entry array in a1 (count a2); returns end pointer.

namespace {
// Struct_1413e6450_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413e6450_result {
    unsigned char _pad_0[0x40];
    long long unk40;  // 40
};
static_assert(sizeof(Struct_1413e6450_result) == 0x48, "Struct_1413e6450_result layout");
}

namespace {
// Struct_1413e6450_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be JsonNode (confidence: medium), field names from there)
struct Struct_1413e6450_a1 {
    unsigned char _pad_0[0x28];
    long long unk28;                    // 28
    long long count;                    // 30
    long long first;                    // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_1413e6450_a1) == 0x48, "Struct_1413e6450_a1 layout");
}
extern "C" void bnet_JsonNode_DestroyChildren(void* p, long long n, long long m);  // 1413e64e0
extern "C" long long bnet_JsonNode_NewArray(void* p, long long n);  // 1413e7450

extern "C" long long sub_1413e6450(Struct_1413e6450_a1* a1, long long a2) {
    long long v = a1->first;
    if (v)
        bnet_JsonNode_DestroyChildren(&a1->unk28, v, a1->count);
    a1->unk28 = a1->unk40;
    long long r;
    if (a2)
        r = bnet_JsonNode_NewArray(&a1->unk28, a2);
    else
        r = 0;
    a1->first = r;
    a1->count = a2;
    Struct_1413e6450_result* result = (Struct_1413e6450_result*)r;
    char* end = (char*)result + 0x48 * a2;
    while ((char*)result != end) {
        result->unk40 = a1->unk40;
        ++result;
    }
    return (long long)result;
}
