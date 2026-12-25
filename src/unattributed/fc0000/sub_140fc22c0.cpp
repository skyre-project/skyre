// name: SettingWarning  // src: LE_MAP (?SettingWarning@@YAHPBDZZ, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 5.2 above the next one)
extern "C" unsigned int DAT_14369a278;
extern "C" int ReturnZero_dcbb0();  // 140fdcbb0

#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140fc22c0_vaList: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc22c0_vaList;

// Opaque_140fc22c0_tlsArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fc22c0_tlsArray;

// Varargs wrapper: clears a per-thread flag at TLS offset 0x770 around a call to sub_140fdcbb0, then restores it.
extern "C" long long sub_140fc22c0(const char* fmt /* src: GUESS (medium) */, ...) {
    Opaque_140fc22c0_vaList* vaList = (Opaque_140fc22c0_vaList*)((char*)&fmt + sizeof(void*));  // src: GUESS (medium) va_list start past fmt
    Opaque_140fc22c0_tlsArray* tlsArray = (Opaque_140fc22c0_tlsArray*)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer
    int* suppressFlag = (int*)(((char**)tlsArray)[g_tls_index] + 0x770);  // src: GUESS (low) per-thread flag
    int savedFlag = *suppressFlag;  // src: GUESS (medium) restored after the call
    *suppressFlag = 0;
    long long callResult = ((long long (*)(int, const char*, void*))ReturnZero_dcbb0)(1, fmt, vaList);  // src: GUESS (medium)
    *suppressFlag = savedFlag;
    return callResult;  // src: GUESS (low)
}
