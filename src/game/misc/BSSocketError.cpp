// BSSocketError: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSocketError.h
#include "types/BSSocketError.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int WSAGetLastError(void);
extern "C" int DAT_14369a804;
extern "C" int DAT_1420da54c;
extern "C" int DAT_1420da550;
extern "C" int DAT_1420da554;
extern "C" int DAT_1420da558;
extern "C" int DAT_1420da560;

// sub_1415b9ca0  name: BSSocketError::FromPlatformCode  // src: FO4_PDB (BSSocketError::FromPlatformCode, exact hash of the masked bytes, unique on both sides)
// sub_1415b9ca0: stores a dword status code (default first); if a2==-1 maps WSAGetLastError() to one of five globals.
// static
unsigned int* BSSocketError::FromPlatformCode(unsigned int* outStatus /* src: GUESS (medium) */, int socketResult /* src: GUESS (low) */) {
    SKD_FN(1415b9ca0);
    *outStatus = (unsigned int)BSSocketError_NONE;
    if (socketResult != -1)
        return outStatus;  // src: GUESS (low)
    // 0x2733 = WSAEWOULDBLOCK (10035); the other cases are offsets from it (0x13 = CONNRESET).
    int wsaDelta = WSAGetLastError() - 0x2733;  // src: GUESS (medium)
    if (!wsaDelta) {
        *outStatus = (unsigned int)g_BSSocketError_FromPlatformCode_int;
        return outStatus;  // src: GUESS (low)
    }
    int wsaDelta2 = wsaDelta - 0x13;  // src: GUESS (medium)
    if (wsaDelta2) {
        int wsaDelta3 = wsaDelta2 - 3;  // src: GUESS (medium)
        if (wsaDelta3) {
            if (wsaDelta3 == 3)
                *outStatus = (unsigned int)g_BSSocketError_FromPlatformCode_int_4;
            else
                *outStatus = (unsigned int)g_BSSocketError_FromPlatformCode_int_5;
            return outStatus;  // src: GUESS (low)
        }
        *outStatus = (unsigned int)g_BSSocketError_FromPlatformCode_int_2;
        return outStatus;  // src: GUESS (low)
    }
    *outStatus = (unsigned int)g_BSSocketError_FromPlatformCode_int_3;
    return outStatus;  // src: GUESS (low)
}
