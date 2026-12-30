// name: DispatchThreadLocalRequest  // src: GUESS (confidence: low) (reads 16-bit field at +8, gets TLS object +0x58, calls its vtable slot 2)
// Reads a word at a1+8 (0xFFFF = keep a2), fetches TLS slot object +0x58, and dispatches its vtable slot 2.
#include "global_names.h"  // global names

namespace {
// Struct_141093cb0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141093cb0_request {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141093cb0_request) == 0x10, "Struct_141093cb0_request layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" __int64 sub_141093cb0(Struct_141093cb0_request* request /* src: GUESS (low) */, unsigned int index /* src: GUESS (low) */) {
    try {
        unsigned int word = request->memSize;  // src: GUESS (medium) 16-bit field at +8
        char* dispatcher = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low) object from TLS slot
        if ((unsigned short)word != 0xFFFF)  // 0xFFFF means "use the caller's index"
            index = word;
        return (*(__int64 (**)(char*, char*, unsigned int))(*(char**)dispatcher + 0x10))(dispatcher, (char*)request, index);
    } catch (...) {
        throw;
    }
}
