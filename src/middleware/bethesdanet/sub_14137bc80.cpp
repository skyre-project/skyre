// name: bnet::Messages::Message::Message  // src: GUESS (confidence: medium) (zero 0x18c0 bytes at a1, then tail-call bnet::Messages::Message::InitMembers(a1))
// sub_14137bc80: zero 0x18c0 bytes at a1, then tail-call sub_14137cbe0(a1).
extern "C" void* crt_memset(void*, int, unsigned __int64);  // 1415a97f8
extern "C" __int64 bnet_Messages_Message_InitMembers(void*);  // 14137cbe0

extern "C" __int64 sub_14137bc80(void* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0x18c0);
    return bnet_Messages_Message_InitMembers(dest);
}
