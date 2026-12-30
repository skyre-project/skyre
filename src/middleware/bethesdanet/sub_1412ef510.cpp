// name: bnet::StartChunkedDownload  // src: GUESS (confidence: medium) (builds a 0x1000000000006 result or a 0x11F0 heap object via the scene-graph helpers and dispatches the result)
// sub_1412ef510: builds a 0x1000000000006 result or a 0x11F0 heap object via the scene-graph helpers and dispatches the result.
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ef510_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ef510_a1 {
    unsigned char _pad_0[0x48];
    char* bufferStart;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    char* bufferEnd;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    unsigned char inlineBuffer[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ef510_a1) == 0x70, "Struct_1412ef510_a1 layout");
}

extern "C" void bnet_HeaderPair_dtor(void** item);  // 1412dc260
extern "C" void bnet_DeleteObject_eded0(void* p);  // 1412eded0
extern "C" void** bnet_Client_QueueTask_ee6b0(char* self, void** out, void** src);  // 1412ee6b0
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_StreamRequest_ctor(void* self, int a2, int a3, int a4, long long a5);  // 141374f40
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" unsigned char bnet_Library_IsRunning(void* a1);  // 1412fce70
extern "C" void bnet_MakeOperation_AndQueueCallback_db1b0(void* self, unsigned long long tag, void* r8);  // 1412db1b0
extern "C" void bnet_HttpRequest_HttpRequest_FromUrl(void* out, void* src, void* vec, void* a5);  // 1413748a0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct VecBuf {
    char* begin;
    char* end;
    unsigned long long extra;
    unsigned long long count;
};

struct OutRec {
    unsigned long long h;
    void (*d)(unsigned long long);
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412ef510(Struct_1412ef510_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, int a3, int a4, void* factory /* src: GUESS (medium) */) {
    char inl[0x20400];
    OutRec out23;
    OutRec out21;
    VecBuf headerVec;
    unsigned long long contextRef;
    char* p;

    contextRef = (unsigned long long)out;
    if (!bnet_Library_IsRunning(self)) {
        void* r = (void*)(*(unsigned long long (**)(void*, OutRec*))(*(char**)factory + 0x18))(factory, &out21);
        bnet_MakeOperation_AndQueueCallback_db1b0(out, 0x1000000000006ULL, r);
        if (out21.d) out21.d(out21.h);
        return out;
    }
    headerVec.begin = 0;
    headerVec.end = 0;
    headerVec.extra = 0;
    headerVec.count = 0;
    char* src = self->bufferStart;
    if (self->bufferEnd == src)
        src = (char*)&self->inlineBuffer;
    bnet_HttpRequest_HttpRequest_FromUrl(&out23, src, &headerVec, factory);
    char* b = headerVec.begin;
    char* e = headerVec.end;
    if (b == e) {
        unsigned long long i = 0;
        if (headerVec.count) {
            p = inl;
            do {
                bnet_HeaderPair_dtor((void**)p);
                ++i;
                p += 0x2040;
            } while (i < headerVec.count);
            b = headerVec.begin;
            e = headerVec.end;
        }
    } else {
        do {
            if (b) bnet_HeaderPair_dtor((void**)b);
            b += 0x2040;
        } while (b != e);
        b = headerVec.begin;
        e = b;
        headerVec.end = b;
    }
    headerVec.count = 0;
    if (b) {
        if (b != e) {
            do {
                if (b) bnet_HeaderPair_dtor((void**)b);
                b += 0x2040;
            } while (b != e);
            b = headerVec.begin;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(b);
        headerVec.begin = 0;
        headerVec.end = 0;
    }
    contextRef = *(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70) + 0x6b0ULL;
    unsigned long long mem = ((unsigned long long (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x11f0);
    out21.h = ((unsigned long long (*)(unsigned long long, void*, int, int, void*))bnet_StreamRequest_ctor)(mem, &out23, a3, a4, &contextRef);
    out21.d = (void (*)(unsigned long long))bnet_DeleteObject_eded0;
    bnet_Client_QueueTask_ee6b0((char*)*(void**)(bnet_GetGlobalContext() + 0x1a70), (void**)out, (void**)&out21);
    if (out21.d) out21.d(out21.h);
    if (out23.d) out23.d(out23.h);
    return out;
}
