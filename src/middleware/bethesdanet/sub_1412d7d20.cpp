// name: bnet::Callback_MoveToHeapWithUser_CD0  // src: GUESS (confidence: medium) (call a3->vfunc[0x18](a3, a1); store a2 at vptr(a1)+0xcd0; return a1)
// sub_1412d7d20: call a3->vfunc[0x18](a3, a1); store a2 at vptr(a1)+0xcd0; return a1.
extern "C" long long sub_1412d7d20(long long a1, long long user /* src: GUESS (medium) */, long long a3) {
    (*(void (**)(long long, long long))(*(char**)a3 + 0x18))(a3, a1);
    *(long long*)(*(char**)a1 + 0xcd0) = user;
    return a1;
}
