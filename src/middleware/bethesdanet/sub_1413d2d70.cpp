// name: HttpConnection::Close  // src: GUESS (confidence: high) (closes the two WinHTTP handles, the inner one first)
// Closes the connection and the session; returns the last error, 0 if both closed.
extern "C" __declspec(dllimport) int __stdcall WinHttpCloseHandle(void* handle);
extern "C" long long bnet_ErrorFromLastWindowsError();  // 1413e2fc0: the thread's last WinHTTP error as a library error code

namespace {

struct HttpConnection {
    void* session;                      // 00
    void* connection;                   // 08
};

}  // namespace

static __forceinline void CloseHandle(void*& handle, long long& error) {
    if (!handle)
        return;
    if (!WinHttpCloseHandle(handle))
        error = bnet_ErrorFromLastWindowsError();
    handle = nullptr;
}

extern "C" long long sub_1413d2d70(HttpConnection* self) {
    long long error = 0;
    CloseHandle(self->connection, error);
    CloseHandle(self->session, error);
    return error;
}
