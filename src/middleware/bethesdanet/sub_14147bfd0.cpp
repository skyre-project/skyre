// name: bnet::SocketHolder::Close  // src: GUESS (confidence: medium) (if (**a1) { bnet::Socket::ShutdownAndClose(**a1); **a1 slot = 0; } (release-and-null helper))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14147bfd0: if (**a1) { sub_14147bc10(**a1); **a1 slot = 0; } (release-and-null helper)
extern "C" void bnet_Socket_ShutdownAndClose(void*);  // 14147bc10
extern "C" void sub_14147bfd0(void** socket /* src: GUESS (medium) */) {
    void** socketPtr = (void**)*socket;
    void* openSocket = *socketPtr;
    if (openSocket) {
        bnet_Socket_ShutdownAndClose(openSocket);
        *socketPtr = 0;
    }
}
