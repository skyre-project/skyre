// name: bnet::WinHttpStatusCallback  // src: GUESS (confidence: high) (sub_141343860 hands it to the request it opens before WinHttpSendRequest; it has the WINHTTP_STATUS_CALLBACK parameters and passes the context on)
// sub_1413443e0: the status callback of the library's WinHTTP requests: hands the status to the request object that is the
// context of the handle (sub_1413440c0); nothing when the handle has no context.
extern "C" void WinHttpRequest_OnStatus_440c0(void* request, unsigned int status, void* information, unsigned int informationLength);  // 1413440c0: the request object reacts to a status

extern "C" void sub_1413443e0(void* handle /* src: GUESS (high) */, void* context /* src: GUESS (high) */, unsigned int status /* src: GUESS (high) */,
                              void* information /* src: GUESS (high) */, unsigned int informationLength /* src: GUESS (high) */) {
    if (context)
        WinHttpRequest_OnStatus_440c0(context, status, information, informationLength);
}
