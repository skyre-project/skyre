// name: BNetLogin_OnResult_Thunk  // src: GUESS (confidence: medium) (jumps to NotifyWaiters_14060f8d0; the login registers it as its callback)
// sub_14060f9f0: tail-jump thunk to sub_14060f8d0 (the argument passes through in ecx); registered as the no-alloc
// callback by sub_14060fa00.
extern "C" void BNetLogin_NotifyWaiters(int result);  // 14060f8d0

extern "C" void sub_14060f9f0(int resultCode /* src: GUESS (high) */) {
    BNetLogin_NotifyWaiters(resultCode);
}
