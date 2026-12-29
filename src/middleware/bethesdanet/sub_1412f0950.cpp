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
    char* unk1A70;  // 1A70
};
static_assert(sizeof(Struct_1412f0950_ctx) == 0x1A78, "Struct_1412f0950_ctx layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);
extern "C" unsigned char bnet_Library_IsRunning(void* a1);  // 1412fce70
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_DeleteObject_d7080(void* p);  // 1412d7080
extern "C" long long bnet_MakeOperation_AndQueueCallback_db100(long long a1, long long a2, long long* a3);  // 1412db100
extern "C" void bnet_HeaderPair_dtor(void** item);  // 1412dc260
extern "C" void** bnet_Client_QueueTask_ee740(char* self, void** out, void** src);  // 1412ee740
extern "C" long long* bnet_UploadChunkRequest_ctor_42b60(long long* self, long long str, long long a3, long long a4, long long* a5, char a6, char a7);  // 141342b60
extern "C" void* bnet_WinHttpTransport_Create(void* a1, long long a2, long long a3, long long a4, void* a5);  // 141343350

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

extern "C" void** sub_1412f0950(int64_t* a1, void** a2, int64_t* a3) {
    ScopedHolder v18;
    ScopedHolder v20;

    if (bnet_Library_IsRunning(a1)) {
        BigVec vec;
        vec.begin = nullptr;
        vec.end = nullptr;
        vec.cap = 0;
        vec.count = 0;

        int64_t v7 = a1[0];
        if (a1[2] == v7) {
            v7 = (int64_t)(a1 + 4);
        }

        bnet_UploadChunkRequest_ctor_42b60((long long*)&v20, v7, a1[0x106], (long long)&vec, a3, 1, 1);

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

        uint64_t v17 = *(uint64_t*)(bnet_GetGlobalContext() + 0x1a70) + 0x6b0;
        void* mem = g_bnet_ModDetails_dtor_pItem(0x31a8);
        v18.ptr = bnet_WinHttpTransport_Create(mem, (long long)(&v20), a1[0x104], a1[0x105], &v17);
        v18.deleter = bnet_DeleteObject_d7080;

        Struct_1412f0950_ctx* ctx = (Struct_1412f0950_ctx*)bnet_GetGlobalContext();
        bnet_Client_QueueTask_ee740(ctx->unk1A70, a2, (void**)&v18);

        if (v18.deleter) {
            v18.deleter(v18.ptr);
        }
        if (v20.deleter) {
            v20.deleter(v20.ptr);
        }
    } else {
        long long* (*vfunc)(int64_t*, ScopedHolder*) = *(long long* (**)(int64_t*, ScopedHolder*))(*a3 + 0x18);
        long long* res = vfunc(a3, &v18);
        bnet_MakeOperation_AndQueueCallback_db100((long long)a2, 0x1000000000006LL, res);
        if (v18.deleter) {
            v18.deleter(v18.ptr);
        }
    }
    return a2;
}
