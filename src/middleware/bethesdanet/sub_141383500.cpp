// name: bnet::OperationQueues::GetCount  // src: GUESS (confidence: medium) (sums bnet::TaskQueues::GetCount over 3 records (stride 0xC8) in [a1, a1+0x190))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141383500: sums sub_1412fe260 over 3 records (stride 0xC8) in [a1, a1+0x190)

namespace {
// Struct_141383500_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141383500_a1 {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141383500_a1) == 0x198, "Struct_141383500_a1 layout");
}
extern "C" __int64 bnet_TaskQueues_GetCount(void* p);  // 1412fe260

extern "C" __int64 sub_141383500(Struct_141383500_a1* self /* src: GUESS (medium) */) {
    __int64 sum = 0;
    char* unk190 = (char*)&self->unk190;
    char* cursor = (char*)self;
    do {
        sum += bnet_TaskQueues_GetCount(cursor);
        cursor += 0xC8;
    } while (cursor != unk190);
    return sum;
}
