// name: accept_wrapper  // src: GUESS (confidence: medium) (wraps accept() and reads WSAGetLastError)
// Seeds *out from DAT_14369a804, stores the accepted socket at obj+8, then writes the translated error into *out.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415b9b70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415b9b70_self {
    unsigned char _pad_0[0x8];
    unsigned long long clientSocket;           // 08  src: GUESS (medium)
    unsigned long long listenSocket;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415b9b70_self) == 0x18, "Struct_1415b9b70_self layout");
}
extern "C" int DAT_14369a804;
extern "C" __declspec(dllimport) unsigned long long accept(unsigned long long, void*, void*);
extern "C" __declspec(dllimport) int WSAGetLastError(void);
extern "C" unsigned int* BSSocketError_FromPlatformCode(void*, int);  // 1415b9ca0
extern "C" int* sub_1415b9b70(Struct_1415b9b70_self* self /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    alignas(8) char translated[4];  // src: GUESS (medium) (scratch dword that sub_1415b9ca0 fills)
    *out = BSSocketError_NONE;
    self->clientSocket = accept(self->listenSocket, 0, 0);
    int err = WSAGetLastError();  // src: GUESS (high)
    int result = *BSSocketError_FromPlatformCode(translated, err);  // src: GUESS (low)
    *out = result;
    return out;  // src: GUESS (low)
}
