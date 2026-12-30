// name: bnet::JobRecord::JobRecord  // src: GUESS (confidence: low) (stores two values and copies the lists behind them)

namespace {
// Struct_141345d60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141345d60_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char jobLists[0x70];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk80;                    // 80
};
static_assert(sizeof(Struct_141345d60_a1) == 0x88, "Struct_141345d60_a1 layout");
}
extern "C" void bnet_JobLists_JobLists_Copy(void*, void*);  // 141345ec0
extern "C" void* sub_141345d60(Struct_141345d60_a1* self, void* vtable /* src: GUESS (medium) */, void* state /* src: GUESS (medium) */, void* jobLists /* src: GUESS (medium) */) {
    self->vtbl = vtable;
    *((void**)self + 1) = state;
    bnet_JobLists_JobLists_Copy(&self->jobLists, jobLists);
    self->unk80 = 0;
    return self;
}
