// name: SecureSocket::StartHandshake  // src: GUESS (confidence: medium) (vtbl_141b20a88 slot 2; logs "SecureSocket - Starting handshake" and starts the Schannel client handshake)
// sub_1414846a0: acquires Schannel client credentials, runs the first InitializeSecurityContext step into the
// socket's token and alert buffers, then sends the produced token on the transport with a completion callback.
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// SecBuffer as the socket keeps it; src: SHAPE (cbBuffer / BufferType / pvBuffer)
struct Struct_1414846a0_secBuffer {
    unsigned int size;                  // 00  // src: GUESS (confidence: high) (SecBuffer::cbBuffer)
    unsigned int type;                  // 04  // src: GUESS (confidence: high) (SecBuffer::BufferType, 2 = token, 0x11 = alert)
    void* data;                         // 08  // src: GUESS (confidence: high) (SecBuffer::pvBuffer)
};
static_assert(sizeof(Struct_1414846a0_secBuffer) == 0x10, "Struct_1414846a0_secBuffer layout");

// SCHANNEL_CRED; src: SHAPE (only the version is set, the rest is zero)
struct Struct_1414846a0_schannelCred {
    unsigned int version;  // 00  // src: GUESS (confidence: high) (SCHANNEL_CRED_VERSION = 4)
    unsigned char _pad_4[0x4C];
};
static_assert(sizeof(Struct_1414846a0_schannelCred) == 0x50, "Struct_1414846a0_schannelCred layout");

typedef long (*AcquireCredentialsFn)(const char* principal, const char* package, unsigned long credentialUse,
                                     void* logonId, void* authData, void* getKeyFn, void* getKeyArgument,
                                     void* credential, void* expiry);
typedef long (*InitializeContextFn)(void* credential, void* context, char* targetName, unsigned long contextRequest,
                                    unsigned long reserved1, unsigned long targetDataRep, void* input,
                                    unsigned long reserved2, void* newContext, void* output,
                                    unsigned long* contextAttributes, void* expiry);

// SecurityFunctionTableA; src: SHAPE (slots used here)
struct Struct_1414846a0_securityTable {
    unsigned char _pad_0[0x18];
    AcquireCredentialsFn acquireCredentialsHandle;  // 18  // src: GUESS (confidence: high) (AcquireCredentialsHandleA slot)
    unsigned char _pad_20[0x10];
    InitializeContextFn initializeSecurityContext;  // 30  // src: GUESS (confidence: high) (InitializeSecurityContextA slot)
};
static_assert(sizeof(Struct_1414846a0_securityTable) == 0x38, "Struct_1414846a0_securityTable layout");

// FixedVector of bytes with inline storage; src: SHAPE
struct Struct_1414846a0_recvBuffer {
    char* heapBegin;                    // 00
    char* heapEnd;                      // 08  // equal to heapBegin when the inline storage is used
    void* unk10;                        // 10
    unsigned long long size;            // 18
    char inlineData[0x1000];            // 20
};
static_assert(sizeof(Struct_1414846a0_recvBuffer) == 0x1020, "Struct_1414846a0_recvBuffer layout");

// small fixed byte array with a size; src: SHAPE
struct Struct_1414846a0_alertBuffer {
    unsigned long long size;            // 00
    char data[0x40];                    // 08
};
static_assert(sizeof(Struct_1414846a0_alertBuffer) == 0x48, "Struct_1414846a0_alertBuffer layout");

// the secure socket; src: SHAPE (fields this function uses)
struct Struct_1414846a0_socket {
    void** vtbl;  // 00
    unsigned char _pad_8[0x60];
    void* transport;                           // 68  // src: GUESS (confidence: medium) (the socket the token is sent on)
    Struct_1414846a0_securityTable* security;  // 70  // src: GUESS (confidence: high)
    void* credential;                          // 78  // src: GUESS (confidence: high) (CredHandle*)
    char* targetName;                          // 80  // src: GUESS (confidence: high)
    void* context;                             // 88  // src: GUESS (confidence: high) (CtxtHandle*)
    unsigned char _pad_90[0x30];
    Struct_1414846a0_secBuffer buffers[3];  // C0  // src: GUESS (confidence: high) (output SecBuffers)
    unsigned char outputDesc[0x10];         // F0  // src: GUESS (confidence: high) (SecBufferDesc over buffers)
    int status;                             // 100 // src: GUESS (confidence: high) (last SSPI status)
    unsigned char _pad_104[0x102C];
    Struct_1414846a0_recvBuffer token;   // 1130
    Struct_1414846a0_alertBuffer alert;  // 2150
};
static_assert(offsetof(Struct_1414846a0_socket, transport) == 0x68, "transport");
static_assert(offsetof(Struct_1414846a0_socket, buffers) == 0xC0, "buffers");
static_assert(offsetof(Struct_1414846a0_socket, outputDesc) == 0xF0, "outputDesc");
static_assert(offsetof(Struct_1414846a0_socket, status) == 0x100, "status");
static_assert(offsetof(Struct_1414846a0_socket, token) == 0x1130, "token");
static_assert(offsetof(Struct_1414846a0_socket, alert) == 0x2150, "alert");
static_assert(sizeof(Struct_1414846a0_socket) == 0x2198, "Struct_1414846a0_socket layout");

// what sub_14147c000 fills in; src: SHAPE
struct Struct_1414846a0_operation {
    unsigned char _pad_0[0x10];
    void* link[8];  // 10  // destroyed by sub_141284e80
};
static_assert(sizeof(Struct_1414846a0_operation) == 0x50, "Struct_1414846a0_operation layout");

// the completion handler object; src: SHAPE
struct Struct_1414846a0_handler {
    void* vtbl;                         // 00
    Struct_1414846a0_socket* owner;     // 08
    unsigned char _pad_10[0x50];
    long long unk60;  // 60
    unsigned char _pad_68[0x8];
    void* unk70;                        // 70
    void* bufferData;                   // 78
    unsigned long long bufferSize;      // 80
    unsigned long long bufferCapacity;  // 88
    unsigned long long unk90;           // 90
    char unk98;                         // 98
    unsigned char _pad_99[0x1FF];
    void* unk298;                       // 298
    char unk2A0;                        // 2A0
    unsigned char _pad_2A1[0x7];
};
static_assert(offsetof(Struct_1414846a0_handler, unk60) == 0x60, "unk60");
static_assert(offsetof(Struct_1414846a0_handler, bufferData) == 0x78, "bufferData");
static_assert(offsetof(Struct_1414846a0_handler, unk298) == 0x298, "unk298");
static_assert(sizeof(Struct_1414846a0_handler) == 0x2A8, "Struct_1414846a0_handler layout");

// callable wrapper around the handler; src: SHAPE
struct Struct_1414846a0_callback {
    void* vtbl;                         // 00
    Struct_1414846a0_handler* target;   // 08
    void (*destroy)(void*);             // 10
    Struct_1414846a0_handler handler;   // 18
};
static_assert(sizeof(Struct_1414846a0_callback) == 0x2C0, "Struct_1414846a0_callback layout");

// pointer and length of a byte range; src: SHAPE
struct Struct_1414846a0_span {
    char* data;
    unsigned long long size;
};
static_assert(sizeof(Struct_1414846a0_span) == 0x10, "Struct_1414846a0_span layout");
}

extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(unsigned int a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0
extern "C" long long bnet_ErrorFromSecurityStatus(long status);  // 1413e3000
extern "C" char* FixedVector_resize_6e500(Struct_1414846a0_recvBuffer* self, unsigned long long size);  // 14146e500
extern "C" void* bnet_SocketOperation_StartSend_7c000(void* socket, Struct_1414846a0_operation* result, Struct_1414846a0_span* data,
                                                   unsigned long long* unk, Struct_1414846a0_callback* callback);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void DestroyObject_86bf0(void* callable);  // 141486bf0

extern "C" unsigned int DAT_1420d5020;  // log channel
extern "C" const char DAT_141b20df8[];  // "SecureSocket - Starting handshake"
extern "C" const char DAT_141b209d8[];  // "Microsoft Unified Security Protocol Provider"
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);  // free function
extern "C" void* vtbl_141b21120[];
extern "C" void* vtbl_141b1ca78[];

namespace {
__forceinline void ReportError(Struct_1414846a0_socket* self, long long code) {
    ((void (*)(Struct_1414846a0_socket*, long long))self->vtbl[5])(self, code);
}

__forceinline char* TokenData(Struct_1414846a0_recvBuffer* buffer) {
    return buffer->heapBegin == buffer->heapEnd ? buffer->inlineData : buffer->heapBegin;
}

__forceinline void SetSecBuffer(Struct_1414846a0_secBuffer* buffer, char* first, char* last, unsigned int type) {
    buffer->size = first == last ? 0 : (unsigned int)(last - first);
    buffer->data = first == last ? nullptr : first;
    buffer->type = type;
}

__forceinline void ConstructByte(char* p) {
    if (p)
        *p = 0;
}
}

extern "C" void sub_1414846a0(Struct_1414846a0_socket* self /* src: GUESS (high) */) {
    // Left uninitialised as in retail: when the InitializeSecurityContext slot is null, retail tests the 0x4000 bit
    // of whatever its stack slot holds (an indeterminate value, here as there).
    unsigned long contextAttributes;

    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1)
            bnet_Log_BDK_Network_f8170(1, str_SecureSocketStartingHandshake);
        if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index))
            bnet_ReportLog_bdk_network_f81e0(1, str_SecureSocketStartingHandshake);
    }

    Struct_1414846a0_schannelCred cred;
    memset(&cred, 0, sizeof(cred));
    cred.version = 4;

    AcquireCredentialsFn acquire = self->security->acquireCredentialsHandle;
    if (!acquire) {
        ReportError(self, bnet_ErrorFromSecurityStatus(0x80090304));
        return;
    }
    long status = acquire(nullptr, str_MicrosoftUnifiedSecurityProtocolProvider, 2, nullptr, &cred, nullptr, nullptr, self->credential, nullptr);
    if (status) {
        ReportError(self, bnet_ErrorFromSecurityStatus(status));
        return;
    }

    // buffer 0: the token, 0x1000 bytes
    FixedVector_resize_6e500(&self->token, 0x1000);
    char* tokenFirst = TokenData(&self->token);
    SetSecBuffer(&self->buffers[0], tokenFirst, tokenFirst + self->token.size, 2);

    // buffer 1: the alert, 0x40 bytes
    Struct_1414846a0_alertBuffer* alert = &self->alert;
    if (alert->size < 0x40) {
        for (unsigned long long i = alert->size; i < 0x40; ++i)
            ConstructByte(alert->data + i);
    }
    alert->size = 0x40;
    SetSecBuffer(&self->buffers[1], alert->data, alert->data + alert->size, 0x11);

    self->buffers[2].size = 0;
    self->buffers[2].type = 0;
    self->buffers[2].data = nullptr;

    InitializeContextFn initialize = self->security->initializeSecurityContext;
    if (initialize)
        status = initialize(self->credential, nullptr, self->targetName, 0xC01C, 0, 0, nullptr, 0, self->context,
                            self->outputDesc, &contextAttributes, nullptr);
    else
        status = 0x80090304;
    self->status = status;
    if (status && status != 0x90312 && !(contextAttributes & 0x4000)) {
        ReportError(self, bnet_ErrorFromSecurityStatus(status));
        return;
    }

    Struct_1414846a0_secBuffer* end = self->buffers + 3;
    Struct_1414846a0_secBuffer* tokenBuffer = self->buffers;
    while (tokenBuffer != end && tokenBuffer->type != 2)
        ++tokenBuffer;
    if (tokenBuffer == end)
        tokenBuffer = nullptr;
    if (!tokenBuffer || tokenBuffer->data != TokenData(&self->token)) {
        ReportError(self, 0x1000000000002LL);
        return;
    }

    FixedVector_resize_6e500(&self->token, tokenBuffer->size);

    Struct_1414846a0_callback callback;
    callback.handler.owner = self;
    callback.handler.vtbl = vtbl_141b21120;
    callback.target = &callback.handler;
    callback.destroy = DestroyObject_86bf0;
    callback.handler.unk60 = -1;
    callback.handler.unk70 = nullptr;
    callback.handler.bufferData = nullptr;
    callback.handler.bufferCapacity = 0;
    callback.handler.unk90 = 0;
    callback.handler.unk98 = 0;
    callback.handler.bufferSize = 0;
    callback.handler.unk298 = nullptr;
    callback.handler.unk2A0 = 0;
    callback.vtbl = vtbl_141b1ca78;

    Struct_1414846a0_span span;
    unsigned long long tokenSize = self->token.size;
    span.data = TokenData(&self->token);
    span.size = tokenSize;
    unsigned long long zero = 0;

    Struct_1414846a0_operation operation;
    bnet_SocketOperation_StartSend_7c000(self->transport, &operation, &span, &zero, &callback);
    std_shared_ptr_dtor_84e80(operation.link);

    if (callback.handler.bufferData) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(callback.handler.bufferData);
        callback.handler.bufferData = nullptr;
        callback.handler.bufferSize = 0;
        callback.handler.bufferCapacity = 0;
    }
    if (callback.destroy)
        callback.destroy(callback.target);
}
