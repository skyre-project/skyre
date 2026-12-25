// name: GetNumpadKeyChar  // src: GUESS (confidence: medium) (NumLock check, numpad VK to digit mapping)
#include <windows.h>

// Opaque_140e12c40_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e12c40_context;

// Maps numpad VK codes to digit/symbol codes when NumLock is on; returns 0 otherwise.
extern "C" unsigned int sub_140e12c40(Opaque_140e12c40_context* context /* src: GUESS (low) */, int vkCode /* src: GUESS (high) */) {
    unsigned int result = 0;  // src: GUESS (high)
    if (GetKeyState(0x90) == 1) {
        switch (vkCode) {
        case 0x47: result = 0x37; break;
        case 0x48: result = 0x38; break;
        case 0x49: result = 0x39; break;
        case 0x4B: result = 0x34; break;
        case 0x4C: result = 0x35; break;
        case 0x4D: result = 0x36; break;
        case 0x4F: result = 0x31; break;
        case 0x50: result = 0x32; break;
        case 0x51: result = 0x33; break;
        case 0x52: result = 0x30; break;
        case 0x53: result = 0x2E; break;
        case 0xB5: result = 0x2F; break;
        default: break;
        }
    }
    return result;
}
