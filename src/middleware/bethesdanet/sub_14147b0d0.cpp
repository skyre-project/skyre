#include "global_names.h"
// name: bnet::SocketOperation::Connect  // src: GUESS (confidence: medium) (makes the event ("Create Event" is its error text), resolves the host and starts the connection)

namespace {
// Struct_14147b0d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14147b0d0_p {
    unsigned char _pad_0[0x48];
    long long hostName;  // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    long long hostNameEnd;                    // 58  src: GUESS (low)
    long long hostLength;                    // 60  src: GUESS (medium)
    unsigned char hostStorage[0x80];          // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short port;               // E8  src: GUESS (medium)
    unsigned char _pad_EA[0xE];
    long long eventHandle;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14147b0d0_p) == 0x100, "Struct_14147b0d0_p layout");
}
extern "C" long long bnet_Socket_StartConnect(void* self, void* rec, unsigned short n);  // 14147bcf0
extern "C" long long ConnectOperation_Fail(void* self, void* v, const char* name);  // 14147b5e0
extern "C" void* bnet_ErrorFromLastWinSockError(void);  // 1413e2fe0
extern "C" char DAT_141b1f4e8[];

// Dispatches Create Event: fallback with name if +0xF8 is zero, else record-based call.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14147b0d0(void* object /* src: GUESS (low) */) {
    Struct_14147b0d0_p* p = (Struct_14147b0d0_p*)object;
    if (p->eventHandle == 0) {
        void* winError = bnet_ErrorFromLastWinSockError();
        return ConnectOperation_Fail(object, winError, str_CreateEvent);
    } else {
        long long unk48 = p->hostName;
        unsigned short unkE8 = p->port;
        if (((p->hostNameEnd - unk48) >> 1) == 0)
            unk48 = (long long)&p->hostStorage;
        long long unk60 = p->hostLength;
        void* bounds[2];
        bounds[0] = (void*)unk48;
        bounds[1] = (void*)unk60;
        return bnet_Socket_StartConnect(object, bounds, unkE8);
    }
}
