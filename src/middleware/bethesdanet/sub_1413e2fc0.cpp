// name: bnet::ErrorFromLastWindowsError  // src: GUESS (confidence: high) (returns ErrorFromWindows(GetLastError()) as a tail call)
// sub_1413e2fc0: returns sub_1413e2b30(GetLastError()) as a tail call.
extern "C" __declspec(dllimport) unsigned long GetLastError(void);
extern "C" long long ErrorFromWindows(unsigned int);  // 1413e2b30

extern "C" long long sub_1413e2fc0(void) {
    unsigned int err = GetLastError();
    return ErrorFromWindows(err);
}
