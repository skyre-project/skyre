// name: HttpTransport::Update  // src: GUESS (confidence: low) (slot 30 of the vtable str_141af0c78; polls a pending request and hands its finished answer on)
// sub_141343c60: polls a bethesda.net HTTP request. It reports a stored error once, or, when an answer is waiting,
// builds the response under the transport lock, logs it, turns it into a callback and passes that to the request's completion queue.
#include <cstddef>
#include <intrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_141343c60_callback: a 16-byte callable as the request functions return it; src: SHAPE (context + destroy/invoke function)
struct Struct_141343c60_callback {
    void* context;                      // 00  // src: GUESS (confidence: medium) (passed to fn)
    void (*fn)(void*);                  // 08  // src: GUESS (confidence: medium) (called with context when the holder goes away)
};
static_assert(sizeof(Struct_141343c60_callback) == 0x10, "Struct_141343c60_callback layout");

// Struct_141343c60_refcount: control block of a shared pointer; src: SHAPE (uses at 8, weaks at C, vtbl slots destroy/delete)
struct Struct_141343c60_refcount {
    void** vtbl;                        // 00
    volatile long uses;                 // 08  // src: GUESS (confidence: high) (decremented first, then slot 0)
    volatile long weaks;                // 0C  // src: GUESS (confidence: high) (decremented second, then slot 1)
};
static_assert(offsetof(Struct_141343c60_refcount, weaks) == 0xC, "Struct_141343c60_refcount layout");

// Struct_141343c60_shared: a shared pointer filled by sub_1413dd6b0; src: SHAPE
struct Struct_141343c60_shared {
    void* object;                        // 00
    Struct_141343c60_refcount* control;  // 08
};
static_assert(sizeof(Struct_141343c60_shared) == 0x10, "Struct_141343c60_shared layout");

// Struct_141343c60_lock: what sub_1413dd780 returns; src: SHAPE
struct Struct_141343c60_lock {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    volatile char busy;                 // 28  // src: GUESS (confidence: medium) (exchanged with 1 to take, with 0 to give back)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_141343c60_lock) == 0x30, "Struct_141343c60_lock layout");

// Struct_141343c60_response: the response object built on the stack; src: SHAPE (fields its inline destructor touches)
struct alignas(16) Struct_141343c60_response {
    unsigned char _pad_0[0x228];
    char* unk228;                       // 228  // src: GUESS (confidence: medium) (buffer begin)
    char* unk230;                       // 230  // src: GUESS (confidence: medium) (buffer end)
    unsigned char _pad_238[0x8];
    unsigned long long unk240;  // 240
    unsigned char _pad_248[0x400];
    void* unk648;                       // 648
    unsigned char unk650[0x10];         // 650
    unsigned char _pad_660[0x17A0];
    unsigned char unk1E00[0x40];  // 1E00
};
static_assert(sizeof(Struct_141343c60_response) == 0x1E40, "Struct_141343c60_response layout");
static_assert(offsetof(Struct_141343c60_response, unk228) == 0x228, "Struct_141343c60_response layout");
static_assert(offsetof(Struct_141343c60_response, unk648) == 0x648, "Struct_141343c60_response layout");
static_assert(offsetof(Struct_141343c60_response, unk1E00) == 0x1E00, "Struct_141343c60_response layout");

// Struct_141343c60_request: the transport/request object; src: SHAPE (unk<offset>)
struct Struct_141343c60_request {
    void** vtbl;                        // 00
    unsigned long long unk8;            // 08  // src: GUESS (confidence: medium) (pending error code)
    unsigned char _pad_10[0x110];
    void** unk120;  // 120 embedded object (vtable only)
    unsigned char _pad_128[0x38];
    volatile char isFinished;               // 160  src: GUESS (medium)
    volatile char hasReportedError;               // 161  src: GUESS (medium)
    unsigned char _pad_162[0x6];
    void** owner;  // 168 owner object  src: GUESS (medium)
    unsigned char _pad_170[0x20];
    unsigned long long unk190;          // 190
    unsigned char completionQueue[0x70];         // 198 completion queue  src: GUESS (medium)
    volatile long state;               // 208  // src: GUESS (confidence: medium) (state); name src: GUESS (medium)
    unsigned int resultKind;                // 20C  src: GUESS (low)
    char* headersBegin;                       // 210  src: GUESS (medium)
    char* headersEnd;                       // 218  src: GUESS (medium)
    unsigned char _pad_220[0x10];
    char headersInline[0xFA0];                 // 230 inline buffer  src: GUESS (medium)
    char* contentBegin;                      // 11D0  src: GUESS (medium)
    char* contentEnd;                      // 11D8  src: GUESS (medium)
    unsigned char _pad_11E0[0x8];
    unsigned long long contentLength;         // 11E8  src: GUESS (low)
    char contentInline[0x1FA8];               // 11F0 inline buffer  src: GUESS (medium)
    unsigned int unk3198;               // 3198
    unsigned int windowsError;               // 319C  // src: GUESS (confidence: medium) (Windows error number); name src: GUESS (medium)
    unsigned char _pad_31A0[0x1];
    unsigned char unk31A1;              // 31A1
    volatile char isCompletionPending;              // 31A2  // src: GUESS (confidence: medium) (an answer is waiting); name src: GUESS (medium)
    unsigned char _pad_31A3[0x5];
};
static_assert(offsetof(Struct_141343c60_request, unk120) == 0x120, "layout");
static_assert(offsetof(Struct_141343c60_request, isFinished) == 0x160, "layout");
static_assert(offsetof(Struct_141343c60_request, owner) == 0x168, "layout");
static_assert(offsetof(Struct_141343c60_request, unk190) == 0x190, "layout");
static_assert(offsetof(Struct_141343c60_request, completionQueue) == 0x198, "layout");
static_assert(offsetof(Struct_141343c60_request, state) == 0x208, "layout");
static_assert(offsetof(Struct_141343c60_request, headersBegin) == 0x210, "layout");
static_assert(offsetof(Struct_141343c60_request, headersInline) == 0x230, "layout");
static_assert(offsetof(Struct_141343c60_request, contentBegin) == 0x11D0, "layout");
static_assert(offsetof(Struct_141343c60_request, contentLength) == 0x11E8, "layout");
static_assert(offsetof(Struct_141343c60_request, contentInline) == 0x11F0, "layout");
static_assert(offsetof(Struct_141343c60_request, unk3198) == 0x3198, "layout");
static_assert(offsetof(Struct_141343c60_request, unk31A1) == 0x31A1, "layout");
static_assert(offsetof(Struct_141343c60_request, isCompletionPending) == 0x31A2, "layout");
static_assert(sizeof(Struct_141343c60_request) == 0x31A8, "layout");

}  // namespace

extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void bnet_JsonNode_ClearChildren(void* p);  // 141343410
extern "C" void bnet_WinHttpTransport_CloseRequestHandle(void* self);  // 1413437f0
extern "C" Struct_141343c60_callback* bnet_HttpTransport_FinishWithAnswer(void* self, Struct_141343c60_callback* out, void* shared);  // 1413dc9f0
extern "C" Struct_141343c60_callback* sub_1413dca90(void* self, Struct_141343c60_callback* out, void* shared, void* response);
extern "C" void* sub_1413dd6b0(void* self, Struct_141343c60_shared* out, unsigned int value);
extern "C" Struct_141343c60_lock* bnet_GetNetwork_B618_dd780();  // 1413dd780
extern "C" void* HttpResponse_ctor(void* self, long long number, const char* headers, const char* content, unsigned long long contentLength, Struct_141343c60_lock** arena);  // 1413dfd20
extern "C" void bnet_HttpResponse_Log(void* response, void* unk1, void* unk2);  // 1413e10d0
extern "C" void bnet_LogNetworkError(void* response, void* request);  // 1413e1ca0
extern "C" bool sub_1413e2380(void* response);
extern "C" unsigned long long ErrorFromWindows(unsigned int error);  // 1413e2b30

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

typedef void (*ReportFn)(Struct_141343c60_request*, unsigned long long);

__forceinline void Report(Struct_141343c60_request* self, unsigned long long code) {
    ((ReportFn)self->vtbl[0x28 / 8])(self, code);
}

__forceinline void RunCallback(Struct_141343c60_callback* cb) {
    if (cb->fn)
        cb->fn(cb->context);
}

// moves the callback out of a temporary and destroys the temporary
__forceinline void TakeCallback(Struct_141343c60_callback* dst, Struct_141343c60_callback* src, Struct_141343c60_callback* temp) {
    dst->fn = src->fn;
    src->fn = nullptr;
    dst->context = src->context;
    src->context = nullptr;
    RunCallback(temp);
}

__forceinline const char* DataOrInline(char* begin, char* end, char* inlineBuffer) {
    return begin == end ? inlineBuffer : begin;
}

__forceinline void ReleaseShared(Struct_141343c60_shared* shared) {
    Struct_141343c60_refcount* control = shared->control;
    if (!control)
        return;
    if (_InterlockedExchangeAdd(&control->uses, -1) != 1)
        return;
    ((void (*)(void*))control->vtbl[0])(control);
    if (_InterlockedExchangeAdd(&control->weaks, -1) == 1)
        ((void (*)(void*))control->vtbl[1])(control);
}

__forceinline void DestroyResponse(Struct_141343c60_response* response) {
    bnet_JsonNode_ClearChildren(response->unk1E00);
    if (response->unk648) {
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(response->unk648);
        response->unk648 = nullptr;
        _mm_store_si128((__m128i*)response->unk650, _mm_setzero_si128());
    }
    char* buffer = response->unk228;
    response->unk230 = buffer;
    response->unk240 = 0;
    if (buffer && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(buffer);
}

}  // namespace

extern "C" void sub_141343c60(Struct_141343c60_request* self /* src: GUESS (medium) */) {
    if (!self->unk31A1) {
        if (self->windowsError && !self->unk8)
            Report(self, ErrorFromWindows(self->windowsError));
        if (self->unk8) {
            unsigned long long error = self->unk8;
            if (_InterlockedExchange8(&self->hasReportedError, 1))
                return;
            Struct_141343c60_callback done;
            ((void (*)(void*, Struct_141343c60_callback*, unsigned long long))(*(void***)self->owner)[0x20 / 8])(self->owner, &done, error);
            Report(self, error);
            bnet_JobQueueSet_Push_dd9e0(self->completionQueue, &done);
            RunCallback(&done);
            return;
        }
    }

    if (self->state == 2) {
        Report(self, 0x200000000000BULL);
        return;
    }
    if (!_InterlockedExchange8(&self->isCompletionPending, 0))
        return;

    Struct_141343c60_lock* lock = bnet_GetNetwork_B618_dd780();
    const bool locked = _InterlockedExchange8(&lock->busy, 1) == 0;
    if (locked)
        lock->unk20 = lock->unk10;
    if (!locked) {
        _InterlockedExchange8(&self->isCompletionPending, 1);
        return;
    }

    Struct_141343c60_shared shared;
    sub_1413dd6b0(self, &shared, self->unk3198);
    self->unk3198 = 0;

    Struct_141343c60_callback done;
    done.context = nullptr;
    done.fn = nullptr;

    if (self->resultKind == 3) {
        Struct_141343c60_lock* arena = lock;
        unsigned long long contentLength = self->contentLength;
        const char* content = DataOrInline(self->contentBegin, self->contentEnd, self->contentInline);
        const char* headers = DataOrInline(self->headersBegin, self->headersEnd, self->headersInline);
        long long number = ((long long (*)(void*))self->unk120[0x10 / 8])(&self->unk120);
        Struct_141343c60_response response;
        HttpResponse_ctor(&response, number, headers, content, contentLength, &arena);
        char* owner = (char*)self->owner;
        bnet_HttpResponse_Log(&response, owner + 0x21bc8, owner + 0x21db0);
        if (sub_1413e2380(&response))
            bnet_LogNetworkError(&response, self->owner);
        bnet_WinHttpTransport_CloseRequestHandle(self);
        Struct_141343c60_callback temp;
        TakeCallback(&done, sub_1413dca90(self, &temp, &shared, &response), &temp);
        DestroyResponse(&response);
    } else {
        Struct_141343c60_callback temp;
        TakeCallback(&done, bnet_HttpTransport_FinishWithAnswer(self, &temp, &shared), &temp);
    }

    if (!self->unk190) {
        _InterlockedExchange(&self->state, 4);
        bnet_JobQueueSet_Push_dd9e0(self->completionQueue, &done);
        _InterlockedExchange8(&self->isFinished, 1);
    } else {
        _InterlockedExchange(&self->state, 0);
        bnet_JobQueueSet_Push_dd9e0(self->completionQueue, &done);
    }
    RunCallback(&done);
    ReleaseShared(&shared);
    _InterlockedExchange8(&lock->busy, 0);
}
