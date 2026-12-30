// name: bnet::Callback_MoveToHeapWithUser_CD0  // src: GUESS (confidence: medium) (call a3->vfunc[0x18](a3, a1); store a2 at vptr(a1)+0xcd0; return a1)
// sub_1412d7d20: call source->vfunc[0x18](source, dest); store a2 at vptr(dest)+0xcd0; return dest.
extern "C" long long sub_1412d7d20(long long dest /* src: GUESS (medium) */, long long user /* src: GUESS (medium) */, long long source /* src: GUESS (medium) */) {
    (*(void (**)(long long, long long))(*(char**)source + 0x18))(source, dest);
    *(long long*)(*(char**)dest + 0xcd0) = user;
    return dest;
}
