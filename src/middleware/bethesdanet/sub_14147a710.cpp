// name: ConnectOperation::Update  // src: GUESS (confidence: high) (its error texts are 'Wait for Connect', 'Enum Event' and 'Connect error'; on success it logs 'Socket - Connect complete')
// Looks whether a socket has connected. When that is over, the callback goes into the queue of those that are to be called.
#include "bnet_b_http.h"
#include "bnet_b_operation_children.h"

constexpr int kConnectBit = 4;  // FD_CONNECT_BIT
constexpr long kConnect = 1 << kConnectBit;  // FD_CONNECT
struct NetworkEvents {  // WSANETWORKEVENTS
    long events;                        // 00
    int errors[10];                     // 04
};
struct Socket {
    unsigned long long handle;  // 00
};
struct ConnectOperation {
    const bnet::OperationVtbl* vtbl;    // 000
    long long error;                    // 008
    volatile char isStarted;            // 010
    volatile char isFinished;           // 011
    char unk012[0x26];                  // 012
    long long result;                   // 038  the error that the callback gets
    const Socket* socket;               // 040
    char unk048[0xB0];                  // 048
    void* event;                        // 0F8
    bnet::OwnedPointer callback;        // 100
    void* queue;                        // 110
};
static_assert(offsetof(ConnectOperation, result) == 0x38, "ConnectOperation layout");
static_assert(offsetof(ConnectOperation, event) == 0xF8, "ConnectOperation layout");

constexpr int kSocketError = -1;  // SOCKET_ERROR
constexpr unsigned long kWaitFailed = 0xFFFFFFFF;  // WSA_WAIT_FAILED
constexpr unsigned long kEventHappened = 0;  // WSA_WAIT_EVENT_0
constexpr long long kUnexpectedEvent = 0x2000000000012;

extern "C" __declspec(dllimport) unsigned long __stdcall WSAWaitForMultipleEvents(unsigned long count, void* const* events, int waitForAll,
                                                                                  unsigned long milliseconds, int alertable);
extern "C" __declspec(dllimport) int __stdcall WSAEnumNetworkEvents(unsigned long long socket, void* event, NetworkEvents* result);
extern "C" long long bnet_ErrorFromLastWinSockError();  // 1413e2fe0: the last Winsock error as one of the library's
extern "C" long long ErrorFromWinSock(int error);  // 1413e3200: the library's number for a Winsock error
extern "C" void ConnectOperation_Fail(ConnectOperation* self, long long error, const char* what);  // 14147b5e0: ends the operation with an error

static __forceinline void CheckConnection(ConnectOperation* self) {
    void* const events[1] = {self->event};
    const unsigned long answer = WSAWaitForMultipleEvents(1, events, true, 0, false);
    if (answer == kWaitFailed) {
        ConnectOperation_Fail(self, bnet_ErrorFromLastWinSockError(), "Wait for Connect");
        return;
    }
    if (answer != kEventHappened)
        return;
    NetworkEvents happened;
    if (WSAEnumNetworkEvents(self->socket->handle, self->event, &happened) == kSocketError) {
        ConnectOperation_Fail(self, bnet_ErrorFromLastWinSockError(), "Enum Event");
    } else if (happened.events != kConnect) {
        ConnectOperation_Fail(self, kUnexpectedEvent, "Unexpected network event");
    } else if (happened.errors[kConnectBit] != 0) {
        ConnectOperation_Fail(self, ErrorFromWinSock(happened.errors[kConnectBit]), "Connect error");
    } else {
        bnet::LogHttp(1, "Socket - Connect complete");
        bnet::Finish((bnet::Operation*)self);
    }
}

extern "C" void sub_14147a710(ConnectOperation* self) {
    if (!self->isFinished) {
        CheckConnection(self);
    } else if (self->callback.object) {
        self->result = self->error;
        bnet::HandOver(&self->queue, &self->callback);
    }
}
