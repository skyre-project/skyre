// name: strtol  // src: EXE (import thunk: jumps to strtol of api-ms-win-crt-convert-l1-1-0.dll through the import table)
// sub_1415a998a: CRT import thunk for strtol

// Opaque_1415a998a_EndPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a998a_EndPtr;
extern "C" __declspec(dllimport) long __cdecl strtol(const char* String, char** EndPtr, int Radix);

extern "C" long sub_1415a998a(const char* String, Opaque_1415a998a_EndPtr* EndPtr, int Radix) {
    return strtol(String, (char**)EndPtr, Radix);
}
