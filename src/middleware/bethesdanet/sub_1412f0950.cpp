// name: bnet::StartUploadChunk_1412f0950  // src: GUESS (confidence: medium) (builds and registers a 0x31a8-byte object or reports an error via bnet::MakeOperation_AndQueueCallback_1412db100)
// Reconstructs sub_1412f0950: builds and registers a 0x31a8-byte object or reports an error via sub_1412db100.
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412f0950_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f0950_ctx {
    unsigned char _pad_0[0x1A70];
    char* network;  // 1A70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f0950_ctx) == 0x1A78, "Struct_1412f0950_ctx layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" unsigned char bnet_Library_IsRunning(void* a1);  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_DeleteObject_d7080(void* p);  // 1412d7080
extern "C" long long bnet_MakeOperation_AndQueueCallback_db100(long long proxy, long long a2, long long* a3);  // 1412db100
extern "C" void bnet_HeaderPair_dtor(void** item);  // 1412dc260
extern "C" void** bnet_Client_QueueTask_ee740(char* self, void** out, void** src);  // 1412ee740
extern "C" long long* bnet_UploadChunkRequest_ctor_42b60(long long* self, long long str, long long chunkSize, long long pathBuf, long long* callback, char secure, char useOctetStream);  // 141342b60
extern "C" void* bnet_WinHttpTransport_Create(void* self, long long host, long long a3, long long a4, void* options);  // 141343350

namespace {
struct ScopedHolder {
    void* ptr;
    void* (*deleter)(void*);
};

struct BigVec {
    char* begin;
    char* end;
    uint64_t cap;
    uint64_t count;
    char inline_buf[0x20400];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412f0950(int64_t* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, int64_t* factory /* src: GUESS (medium) */) {
    ScopedHolder transportHolder;
    ScopedHolder chunkHolder;

    if (bnet_Library_IsRunning(self)) {
        BigVec vec;
        vec.begin = nullptr;
        vec.end = nullptr;
        vec.cap = 0;
        vec.count = 0;

        int64_t v7 = self[0];
        if (self[2] == v7) {
            v7 = (int64_t)(self + 4);
        }

        bnet_UploadChunkRequest_ctor_42b60((long long*)&chunkHolder, v7, self[0x106], (long long)&vec, factory, 1, 1);

        char* b = vec.begin;
        char* e = vec.end;
        if (b == e) {
            uint64_t i = 0;
            if (vec.count > 0) {
                char* p = vec.inline_buf;
                do {
                    bnet_HeaderPair_dtor((void**)p);
                    ++i;
                    p += 0x2040;
                } while (i < vec.count);
                e = vec.end;
                b = vec.begin;
            }
        } else {
            do {
                if (b) {
                    bnet_HeaderPair_dtor((void**)b);
                }
                b += 0x2040;
            } while (b != e);
            b = vec.begin;
            e = b;
            vec.end = b;
        }
        vec.count = 0;
        if (b) {
            if (b != e) {
                do {
                    if (b) {
                        bnet_HeaderPair_dtor((void**)b);
                    }
                    b += 0x2040;
                } while (b != e);
                b = vec.begin;
            }
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(b);
            }
            vec.begin = nullptr;
            vec.end = nullptr;
            vec.cap = 0;
        }

        uint64_t contextRef = *(uint64_t*)(bnet_GetGlobalContext() + 0x1a70) + 0x6b0;
        void* mem = g_bnet_ModDetails_dtor_pItem(0x31a8);
        transportHolder.ptr = bnet_WinHttpTransport_Create(mem, (long long)(&chunkHolder), self[0x104], self[0x105], &contextRef);
        transportHolder.deleter = bnet_DeleteObject_d7080;

        Struct_1412f0950_ctx* ctx = (Struct_1412f0950_ctx*)bnet_GetGlobalContext();
        bnet_Client_QueueTask_ee740(ctx->network, out, (void**)&transportHolder);

        if (transportHolder.deleter) {
            transportHolder.deleter(transportHolder.ptr);
        }
        if (chunkHolder.deleter) {
            chunkHolder.deleter(chunkHolder.ptr);
        }
    } else {
        long long* (*vfunc)(int64_t*, ScopedHolder*) = *(long long* (**)(int64_t*, ScopedHolder*))(*factory + 0x18);
        long long* res = vfunc(factory, &transportHolder);
        bnet_MakeOperation_AndQueueCallback_db100((long long)out, 0x1000000000006LL, res);
        if (transportHolder.deleter) {
            transportHolder.deleter(transportHolder.ptr);
        }
    }
    return out;
}
