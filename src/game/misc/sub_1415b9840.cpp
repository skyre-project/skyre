// name: BSSocket::Receive  // src: FO4_PDB (BSSocket::Receive, vtable sim 0.93)
// sub_1415b9840: recv() on socket at a1+8 into a3 (len a4), passes count to sub_1415b9ca0, stores count-or-0 as int64 via a5.
#include "types/BSSocket.h"
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int recv(unsigned long long, char*, int, int);
extern "C" unsigned int* BSSocketError_FromPlatformCode(unsigned int* a1, int a2);  // 1415b9ca0
extern "C" int DAT_14369a804;

extern "C" unsigned int* sub_1415b9840(BSSocket* self, unsigned int* result /* src: GUESS (low) */, char* buffer /* src: GUESS (medium) */, long long bufferLen /* src: GUESS (medium) */, s64* outCount /* src: GUESS (medium) */) {
    int bytesRead = recv((uint64_t)self->socket, buffer, bufferLen, 0);  // src: GUESS (high)
    BSSocketError_FromPlatformCode(result, bytesRead);
    int count = 0;  // src: GUESS (medium)
    // Only report the byte count when the wrapped status matches the expected value.
    if (BSSocketError_NONE == (int)*result)
        count = bytesRead;
    *outCount = count;
    return result;
}
