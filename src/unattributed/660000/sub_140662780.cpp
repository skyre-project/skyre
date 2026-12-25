// name: GetFolderPath  // src: GUESS (confidence: low) (pure pass-through to SHGetFolderPathA with the same five arguments; no other context)
// sub_140662780: forwards its five arguments to SHGetFolderPathA (IAT-indirect call).
#include <windows.h>

// Opaque_140662780_hToken: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662780_hToken;

// Opaque_140662780_hwnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662780_hwnd;

extern "C" __declspec(dllimport) long SHGetFolderPathA(void* hwnd, int csidl, void* hToken, unsigned long dwFlags, char* pszPath);

extern "C" long sub_140662780(Opaque_140662780_hwnd* hwnd /* src: GUESS (high) */, int csidl /* src: GUESS (high) */, Opaque_140662780_hToken* hToken /* src: GUESS (high) */, DWORD dwFlags /* src: GUESS (high) */, LPSTR pszPath /* src: GUESS (high) */) {
    try {
        // Pure pass-through; the try/catch-rethrow is kept as compiled.
        return SHGetFolderPathA(hwnd, csidl, hToken, dwFlags, pszPath);
    } catch (...) {
        throw;
    }
}
