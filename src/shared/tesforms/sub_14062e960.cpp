// name: `anonymous namespace'::TranslatePlayerIDToPlayerNameSuffix  // src: FO4_PDB (?TranslatePlayerIDToPlayerNameSuffix@?A0xfa8301c8@@YAX_KAEAVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 2.9 above the next one)
// Builds " [<DAT_1420af4b8>]" suffix, formats "%s%s" of *a1 + suffix into a buffer, and passes it to sub_140eb1120.
#include <stdint.h>
#include "global_names.h"  // global names
typedef unsigned long long u64;
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int strcat_s(char* dst, unsigned long long cap, const char* src);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned long long* BSFixedString_write(void* self, const char* str);  // 140eb1120
extern "C" char str_14190ad70[];
extern "C" char str_14190ad74[];
extern "C" char str_1417f6b9c[];
extern "C" void* DAT_1420af4b8;

extern "C" long long sub_14062e960(const char** obj /* src: GUESS (low) */) {
    char Destination[272];  // src: GUESS (medium)
    char Buffer[280];  // src: GUESS (medium)
    crt_memset(Destination, 0, 0x104);
    strcat_s(Destination, 0x104, str_Char20);
    strcat_s(Destination, 0x104, (const char*)sModdedString);
    strcat_s(Destination, 0x104, str_Char5D);
    crt_sprintf_s_18990(Buffer, 0x104, str_SS_copy2, *obj, Destination);
    return (long long)BSFixedString_write(obj, Buffer);
}
