// name: bnet::WinHttpDownloadRequest::Start  // src: GUESS (confidence: medium) (one-shot "send" step of a bnet request object a1. Skips when already done (a1[0x72]) or the service is unavailable (bnet::HttpTransport::CanRetry))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141447230: one-shot "send" step of a bnet request object a1.  Skips when already done (a1[0x72])
// or the service is unavailable (sub_1414766b0).  Takes the global busy flag (+0x28 of the object from
// sub_141476640) and, if it was free: applies a1[0x74] through virtual slot 5, then either re-sends the
// pending request a1[8] through the transport (a1[0x40], virtual slot 4) or builds a fresh request
// object (sub_1413dfd20, filled from the inline-or-heap buffers at +0x78/+0x1038/+0x1050), posts it
// through the transport (virtual slot 3) and destroys the temporary.  Marks a1[0x71]=1 and drops the
// busy flag.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141447230_tr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141447230_tr {
    unsigned char _pad_0[0x21BC8];
    unsigned long long logTextMembers;  // 21BC8  src: GUESS (medium)
    unsigned char _pad_21BD0[0x1E0];
    unsigned long long logListMembers;  // 21DB0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141447230_tr) == 0x21DB8, "Struct_141447230_tr layout");
}

namespace {
// Struct_141447230_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141447230_raw {
    unsigned char _pad_0[0x228];
    unsigned long long itemsBegin;          // 228  src: GUESS (low)
    unsigned long long itemsEnd;          // 230  src: GUESS (low)
    unsigned char _pad_238[0x8];
    unsigned long long itemCount;  // 240  src: GUESS (low)
    unsigned char _pad_248[0x400];
    void* listBegin;                       // 648  src: GUESS (low)
    unsigned long long listEnd;          // 650  src: GUESS (low)
    unsigned long long listCapacity;          // 658  src: GUESS (low)
};
static_assert(sizeof(Struct_141447230_raw) == 0x660, "Struct_141447230_raw layout");
}

namespace {
// Struct_141447230_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141447230_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long errorResult;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    Struct_141447230_tr* request;         // 40  src: GUESS (low)
    unsigned char _pad_48[0x2C];
    unsigned int windowsError;                 // 74  src: GUESS (medium)
    char* headersBegin;                        // 78  src: GUESS (medium)
    char* headersEnd;                        // 80  src: GUESS (medium)
    unsigned char _pad_88[0x10];
    unsigned char inlineHeaders[0xFA0];         // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long contentBegin;         // 1038  src: GUESS (medium)
    unsigned long long contentEnd;         // 1040  src: GUESS (medium)
    unsigned char _pad_1048[0x8];
    unsigned long long contentLength;         // 1050  src: GUESS (medium)
    unsigned char inlineContent[0x8];         // 1058  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141447230_a1) == 0x1060, "Struct_141447230_a1 layout");
}

namespace {
// Struct_141447230_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141447230_v3 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned char isProcessing[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141447230_v3) == 0x30, "Struct_141447230_v3 layout");
}

extern "C" bool sub_1414766b0(void* self);
extern "C" unsigned long long bnet_GetNetwork_B618_76640();  // 141476640
extern "C" unsigned long long ErrorFromWindows(unsigned long long error);  // 1413e2b30
extern "C" void sub_141446cc0(char* self, void** item);
extern "C" char* HttpResponse_ctor(char* self, long long unk00, char* headers, long long content, unsigned long long contentLength, unsigned long long* unk0);  // 1413dfd20
extern "C" void bnet_HttpResponse_Log(char* request, unsigned long long* textMembers, unsigned long long* listMembers);  // 1413e10d0
extern "C" bool sub_1413e2380(char* a);
extern "C" void bnet_LogNetworkError(char* a, void* b);  // 1413e1ca0
extern "C" long long bnet_JsonNode_ClearChildren(void* transport);  // 141343410
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Pair {
    unsigned long long a;
    void (*fn)(unsigned long long);
};
struct Req {
    alignas(16) char raw[0x1E40];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141447230(Struct_141447230_a1* self /* src: GUESS (medium) */) {
    Pair pair;
    Pair itemHolder;
    Req O;
    unsigned long long networkHandle;

    if (((char*)self)[0x72])
        return;
    if (!sub_1414766b0(self))
        return;
    Struct_141447230_v3* network = (Struct_141447230_v3*)bnet_GetNetwork_B618_76640();
    char old = _InterlockedExchange8((volatile char*)&network->isProcessing, 1);
    if (old)
        return;
    network->unk20 = network->unk10;
    unsigned int unk74 = self->windowsError;
    if (unk74) {
        unsigned long long errorCode = ErrorFromWindows(unk74);
        (*(void (**)(char*, unsigned long long))(*(char**)self + 0x28))((char*)self, errorCode);
    }
    Struct_141447230_tr* tr = self->request;
    if (self->errorResult) {
        void** item = (*(void** (**)(char*, Pair*, unsigned long long))(*(char**)tr + 0x20))((char*)tr, &itemHolder, self->errorResult);
        sub_141446cc0((char*)self, item);
        if (itemHolder.fn)
            itemHolder.fn(itemHolder.a);
    } else {
        networkHandle = (unsigned long long)network;
        unsigned long long unk1050 = self->contentLength;
        unsigned long long unk1038 = self->contentBegin;
        if (unk1038 == self->contentEnd)
            unk1038 = (unsigned long long)&self->inlineContent;
        char* unk78 = self->headersBegin;
        if (unk78 == self->headersEnd)
            unk78 = (char*)&self->inlineHeaders;
        char* obj18 = (char*)&self->unk18;
        long long transport = (*(long long (**)(char*))(*(char**)obj18 + 0x10))(obj18);
        HttpResponse_ctor(O.raw, transport, unk78, unk1038, unk1050, &networkHandle);
        tr = self->request;
        bnet_HttpResponse_Log(O.raw, &tr->logTextMembers, &tr->logListMembers);
        if (sub_1413e2380(O.raw))
            bnet_LogNetworkError(O.raw, self->request);
        tr = self->request;
        void** responseItem = (*(void** (**)(char*, Pair*, char*))(*(char**)tr + 0x18))((char*)tr, &pair, O.raw);
        sub_141446cc0((char*)self, responseItem);
        if (pair.fn)
            pair.fn(pair.a);
        bnet_JsonNode_ClearChildren(O.raw + 0x1E00);
        void*& unk648 = ((Struct_141447230_raw*)O.raw)->listBegin;
        if (unk648) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(unk648);
            unk648 = 0;
            ((Struct_141447230_raw*)O.raw)->listEnd = 0;
            ((Struct_141447230_raw*)O.raw)->listCapacity = 0;
        }
        unsigned long long unk228 = ((Struct_141447230_raw*)O.raw)->itemsBegin;
        unsigned long long unk230 = ((Struct_141447230_raw*)O.raw)->itemsEnd;
        if (unk228 != unk230)
            unk230 = unk228;
        ((Struct_141447230_raw*)O.raw)->itemsEnd = unk230;
        ((Struct_141447230_raw*)O.raw)->itemCount = 0;
        if (unk228 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr((void*)unk228);
    }
    ((char*)self)[0x71] = 1;
    _InterlockedExchange8((volatile char*)&network->isProcessing, 0);
}
