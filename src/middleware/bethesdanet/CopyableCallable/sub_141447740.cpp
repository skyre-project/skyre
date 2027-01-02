// name: bnet::WinHttpDownloadRequest::SetOption  // src: GUESS (confidence: low) (calls the option function with its arguments when a2 is set)
// sub_141447740 -- sub_1414474f0(a2, a3, a4, a5) when a2 is set.
// retail runs it before the main menu. From the bytes.
extern "C" void WinHttpRequest_OnStatus_474f0(void* request, unsigned int status, void* information, unsigned int informationLength);  // 1414474f0: the request object reacts to a status

extern "C" void sub_141447740(void* handle /* src: GUESS (high) */, void* context /* src: GUESS (high) */, unsigned int status /* src: GUESS (high) */,
                              void* information /* src: GUESS (high) */, unsigned int informationLength /* src: GUESS (high) */) {
    if (context)
        WinHttpRequest_OnStatus_474f0(context, status, information, informationLength);
}
