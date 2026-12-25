// name: Archive::PlatformGetLastWriteTime  // src: FO4_PDB (?PlatformGetLastWriteTime@Archive@@IEAA_NPEAU_FILETIME@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 13.8)
// sub_140ec4ce0 -- does the file named at +0x64 exist (FindFirstFileA / FindClose)?
#include "types/Archive.h"
struct Opaque_140ec4ce0_findHandle;
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char*, void*);
extern "C" __declspec(dllimport) int __stdcall FindClose(void*);
extern "C" bool sub_140ec4ce0(Archive* self) {
    char findData[320];  // src: GUESS (medium) WIN32_FIND_DATAA buffer
    Opaque_140ec4ce0_findHandle* findHandle = (Opaque_140ec4ce0_findHandle*)(FindFirstFileA(&self->fileName[0], findData));  // src: GUESS (medium) search handle, -1 on failure
    if (findHandle == (void*)-1) return false;
    FindClose(findHandle);
    return true;
}
