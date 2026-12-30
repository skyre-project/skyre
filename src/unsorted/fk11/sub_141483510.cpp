// name: SecureSocketStream::DecryptMessage  // src: GUESS (confidence: medium) (calls SSPI DecryptMessage via fn table at +0xD0, handles SEC_E_INCOMPLETE_MESSAGE and context-expire)
// sub_141483510: SSPI DecryptMessage step for secure socket stream
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141483510_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483510_v15 {
    unsigned char _pad_0[0x20];
    unsigned char inlineData[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141483510_v15) == 0x28, "Struct_141483510_v15 layout");
}

namespace {
// Struct_141483510_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141483510_dst {
    unsigned char _pad_0[0x80];
    unsigned char bufferDesc[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141483510_dst) == 0x88, "Struct_141483510_dst layout");
}

// Opaque_141483510_pv: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141483510_pv;

namespace {
// Struct_141483510_fnTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141483510_fnTable {
    unsigned char _pad_0[0xD0];
    unsigned long long decryptMessage;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141483510_fnTable) == 0xD8, "Struct_141483510_fnTable layout");
}

namespace {
// Struct_141483510_a1_unk68: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141483510_a1::unk68; class not known)
struct Struct_141483510_a1_unk68 {
    unsigned char _pad_0[0xD0];
    unsigned long long unkD0;  // D0
};
static_assert(sizeof(Struct_141483510_a1_unk68) == 0xD8, "Struct_141483510_a1_unk68 layout");
}

namespace {
// Struct_141483510_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141483510_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x9];
    unsigned char isCompleted[0x37];          // 11  src: GUESS (low)
    void* fnTable;                        // 48  src: GUESS (low)
    void* securityContext;                        // 50  src: GUESS (medium)
    void* inputBuffer;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    Struct_141483510_a1_unk68* operation;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141483510_a1) == 0x70, "Struct_141483510_a1 layout");
}

namespace {
// Struct_141483510_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141483510_v1 {
    unsigned long long headPtr;           // 00  src: GUESS (low)
    unsigned long long tailPtr;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    long long tailOffset;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x1000];
    unsigned long long off;         // 1020  src: GUESS (low)
    unsigned long long pendingLength;         // 1028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141483510_v1) == 0x1030, "Struct_141483510_v1 layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" __int64 bnet_ErrorFromSecurityStatus(unsigned int status);  // 1413e3000
extern "C" char* FixedVector_resize_6e500(long long* a1, unsigned long long a2, long long a3, long long a4);  // 14146e500
extern "C" long long bnet_SecureSocket_ReportError_Decrypt(void* socketTask, long long a2, void* text);  // 141486650
extern "C" __int64 bnet_SecureSocket_ReceiveMore(void* self);  // 141486c70

extern "C" int DAT_1420d5040;

namespace {
struct SecBufferItem {
    unsigned int cbBuffer;
    unsigned int BufferType;
    void* pvBuffer;
};

struct SecBufferDescFrame {
    SecBufferItem bufs[4];
    unsigned int ulVersion;
    unsigned int cBuffers;
    SecBufferItem* pBuffers;
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_141483510(Struct_141483510_a1* session /* src: GUESS (low) */) {
    SecBufferDescFrame frame;
    Struct_141483510_v1* inputBuf = (Struct_141483510_v1*)session->inputBuffer;
    int64_t consumed = 0;

    frame.ulVersion = 0;
    frame.cBuffers = 4;
    frame.pBuffers = frame.bufs;

    char* base = (char*)inputBuf->headPtr;
    if (inputBuf->headPtr == inputBuf->tailPtr)
        base = (char*)((uint64_t*)inputBuf + 4);

    Opaque_141483510_pv* pv = (Opaque_141483510_pv*)(base + inputBuf->off);
    frame.bufs[0].cbBuffer = inputBuf->pendingLength;

    Struct_141483510_fnTable* fnTable = (Struct_141483510_fnTable*)session->fnTable;
    frame.bufs[0].pvBuffer = pv;
    frame.bufs[0].BufferType = 1;
    frame.bufs[1].cbBuffer = 0;
    frame.bufs[1].BufferType = 0;
    frame.bufs[1].pvBuffer = nullptr;
    frame.bufs[2].cbBuffer = 0;
    frame.bufs[2].BufferType = 0;
    frame.bufs[2].pvBuffer = nullptr;
    frame.bufs[3].cbBuffer = 0;
    frame.bufs[3].BufferType = 0;
    frame.bufs[3].pvBuffer = nullptr;

    typedef int(__fastcall * DecryptMessageFn)(void*, void*, unsigned int, unsigned int*);
    DecryptMessageFn fn = (DecryptMessageFn)fnTable->decryptMessage;
    int status;
    if (!fn) {
        status = 0x80090304;
        goto err_out;
    }

    status = fn(session->securityContext, &frame.ulVersion, 0, nullptr);
    if (status == (int)0x80090318) {
        Struct_141483510_v1* retryBuf = (Struct_141483510_v1*)session->inputBuffer;
        long long headPtr = retryBuf->headPtr;
        long long tailPtr = retryBuf->tailPtr;
        char* start = (char*)headPtr;
        if (headPtr == tailPtr)
            start = (char*)((long long*)retryBuf + 4);
        long long tailOffset = retryBuf->tailOffset;
        long long extentEnd = headPtr + tailOffset;
        Struct_141483510_v15* tailNode = (Struct_141483510_v15*)((char*)retryBuf + tailOffset);
        char* end = (char*)extentEnd;
        if (headPtr == tailPtr)
            end = (char*)&tailNode->inlineData;
        if (start != end) {
            char* endAlt = (char*)extentEnd;
            char* startAlt = (char*)headPtr;
            if (headPtr == tailPtr) {
                endAlt = (char*)&tailNode->inlineData;
                startAlt = (char*)((long long*)retryBuf + 4);
            }
            consumed = endAlt - startAlt;
        }
        uint64_t off = retryBuf->off;
        uint64_t len = retryBuf->pendingLength;
        if ((uint64_t)consumed - off == len)
            FixedVector_resize_6e500((long long*)retryBuf, len + 0x1000 + off, extentEnd, tailPtr);
        return bnet_SecureSocket_ReceiveMore(session);
    }

    if (status < 0) {
    err_out:
        __int64 msg = bnet_ErrorFromSecurityStatus(status);
        return bnet_SecureSocket_ReportError_Decrypt(session, msg, "Decrypt Message");
    }

    if (status == 0x90317) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal((void*)1, "Context expired error in secure socket: %08X", 0x90317);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal((void*)1, "Context expired error in secure socket: %08X", 0x90317);
        }
        session->operation->unkD0 = 0x8000BAD0F00D0001ULL;
    } else if (status == 0x90321) {
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal((void*)1, "The context data must be renegotiated with the peer in secure socket: %08X", 0x90321);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal((void*)1, "The context data must be renegotiated with the peer in secure socket: %08X", 0x90321);
        }
        session->operation->unkD0 = 0x8000BAD0F00D0002ULL;
    }

    Struct_141483510_dst* dst = (Struct_141483510_dst*)session->operation;
    *(SecBufferDescFrame*)dst->bufferDesc = frame;
    ((char*)dst)[0x300] = 1;
    if (_InterlockedExchange8((char*)&session->isCompleted, 1) == 0)
        return (*(__int64(__fastcall**)(char*))(session->unk00 + 0x20))((char*)session);
    return (__int64)dst;
}
