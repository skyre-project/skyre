// name: bnet::Callback::~Callback_FunctionOnly_1413a8670  // src: GUESS (confidence: high) (releases the function at +8 by its deleter)
// sub_1413a8670: if (a1->fn) { r = a1->fn(a1->arg); a1->arg = 0; return r; } else { a1->arg = 0; return 0; }

namespace {
// Struct_1413a8670_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413a8670_a1_2 {
    unsigned char _pad_0[0x8];
    long long resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a8670_a1_2) == 0x10, "Struct_1413a8670_a1_2 layout");
}

namespace {
// Struct_1413a8670_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a8670_a1 {
    unsigned char _pad_0[0x8];
    long long resource;                    // 08  src: GUESS (medium)
    unsigned char deleter[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a8670_a1) == 0x18, "Struct_1413a8670_a1 layout");
}
extern "C" long long sub_1413a8670(Struct_1413a8670_a1* ownedSlot /* src: GUESS (medium) */) {
    long long (*result)(long long) = *(long long (**)(long long))(&ownedSlot->deleter);
    try {
        if (result) {
            long long ret = ((long long (*)(long long))result)(((Struct_1413a8670_a1_2*)ownedSlot)->resource);
            ((Struct_1413a8670_a1_2*)ownedSlot)->resource = 0;
            return ret;
        }
        ((Struct_1413a8670_a1_2*)ownedSlot)->resource = 0;
    } catch (...) {
        throw;
    }
    return (long long)result;
}
