// name: CreateDirectorySafe  // src: GUESS (confidence: medium) (wraps kernel32 CreateDirectoryA in catch-all, returns 0 on exception; callers are save-directory cod)
// sub_140662760 -- kernel32 CreateDirectoryA(path, security_attrs) under a swallow-all handler:
// try { return CreateDirectoryA(...); } catch (...) {}  return 0;  (EH frame: catch(...) resumes at xor eax,eax)
#include "types/Struct_14060a920.h"

// Opaque_140662760_security_attrs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662760_security_attrs;
extern "C" __declspec(dllimport) int __stdcall CreateDirectoryA(const char*, void*);

extern "C" int sub_140662760(const Struct_14060a920* path /* src: GUESS (high) */, Opaque_140662760_security_attrs* security_attrs /* src: GUESS (high) */) {
    try {
        return CreateDirectoryA((const char*)path, security_attrs);
    } catch (...) {
    }
    return 0;
}
