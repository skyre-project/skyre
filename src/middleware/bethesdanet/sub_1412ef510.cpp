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
    char* unk48;  // 48
    unsigned char _pad_50[0x8];
    char* unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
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

extern "C" void* sub_1412ef510(Struct_1412ef510_a1* a1, void* a2, int a3, int a4, void* a5) {
    char inl[0x20400];
    OutRec out23;
    OutRec out21;
    VecBuf v26;
    unsigned long long v20;
    char* p;

    v20 = (unsigned long long)a2;
    if (!bnet_Library_IsRunning(a1)) {
        void* r = (void*)(*(unsigned long long (**)(void*, OutRec*))(*(char**)a5 + 0x18))(a5, &out21);
        bnet_MakeOperation_AndQueueCallback_db1b0(a2, 0x1000000000006ULL, r);
        if (out21.d) out21.d(out21.h);
        return a2;
    }
    v26.begin = 0;
    v26.end = 0;
    v26.extra = 0;
    v26.count = 0;
    char* src = a1->unk48;
    if (a1->unk58 == src)
        src = (char*)&a1->unk68;
    bnet_HttpRequest_HttpRequest_FromUrl(&out23, src, &v26, a5);
    char* b = v26.begin;
    char* e = v26.end;
    if (b == e) {
        unsigned long long i = 0;
        if (v26.count) {
            p = inl;
            do {
                bnet_HeaderPair_dtor((void**)p);
                ++i;
                p += 0x2040;
            } while (i < v26.count);
            b = v26.begin;
            e = v26.end;
        }
    } else {
        do {
            if (b) bnet_HeaderPair_dtor((void**)b);
            b += 0x2040;
        } while (b != e);
        b = v26.begin;
        e = b;
        v26.end = b;
    }
    v26.count = 0;
    if (b) {
        if (b != e) {
            do {
                if (b) bnet_HeaderPair_dtor((void**)b);
                b += 0x2040;
            } while (b != e);
            b = v26.begin;
        }
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(b);
        v26.begin = 0;
        v26.end = 0;
    }
    v20 = *(unsigned long long*)(bnet_GetGlobalContext() + 0x1a70) + 0x6b0ULL;
    unsigned long long mem = ((unsigned long long (*)(unsigned))g_bnet_ModDetails_dtor_pItem)(0x11f0);
    out21.h = ((unsigned long long (*)(unsigned long long, void*, int, int, void*))bnet_StreamRequest_ctor)(mem, &out23, a3, a4, &v20);
    out21.d = (void (*)(unsigned long long))bnet_DeleteObject_eded0;
    bnet_Client_QueueTask_ee6b0((char*)*(void**)(bnet_GetGlobalContext() + 0x1a70), (void**)a2, (void**)&out21);
    if (out21.d) out21.d(out21.h);
    if (out23.d) out23.d(out23.h);
    return a2;
}
