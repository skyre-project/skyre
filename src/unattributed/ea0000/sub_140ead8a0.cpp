// name: GetCurrentWorkingDirectory  // src: GUESS (confidence: medium) (thin wrapper over _getcwd, returns whether the call produced a non-null buffer)
// sub_140ead8a0: returns whether _getcwd(buf, size) succeeded (non-null).
extern "C" __declspec(dllimport) void* _getcwd(char* buf, int size);

extern "C" bool sub_140ead8a0(char* buf /* src: GUESS (high) */, int size /* src: GUESS (high) */) {
    return _getcwd(buf, size) != nullptr;
}
