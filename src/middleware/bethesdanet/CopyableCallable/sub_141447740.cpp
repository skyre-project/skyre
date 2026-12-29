// name: bnet::WinHttpDownloadRequest::SetOption  // src: GUESS (confidence: low) (calls the option function with its arguments when a2 is set)
// sub_141447740 -- sub_1414474f0(a2, a3, a4, a5) when a2 is set.
// retail runs it before the main menu. From the bytes.
extern "C" void WinHttpRequest_OnStatus_474f0(char* a1, unsigned int a2, unsigned long long* a3, __int64 a4);  // 1414474f0

extern "C" void sub_141447740(void* self, char* object /* src: GUESS (low) */, unsigned status /* src: GUESS (medium) */, unsigned long long* information /* src: GUESS (medium) */, int informationLength /* src: GUESS (medium) */) {
    (void)self;
    if (!object) return;
    WinHttpRequest_OnStatus_474f0(object, status, information, informationLength);
}
