// name: bnet::Mods::StartFileDownload  // src: GUESS (confidence: low) (when the library runs, starts the download to a file; otherwise fails at once with 0x1000000000006)
// Reconstruct sub_1412e0d30
#include <stdint.h>
#include <stddef.h>
#include <string.h>

extern "C" bool bnet_Library_IsRunning();  // 1412fce70
extern "C" char* bnet_MakeOperation_AndQueueCallback_db1b0(char* self, long long error, long long* a3);  // 1412db1b0
extern "C" void* bnet_StartStreamDownload(void* a1, unsigned long long* a2, void* a3);  // 1412ef760
extern "C" long long bnet_FixedVector_dtor_93bc0(long long* self);  // 141293bc0

namespace {
struct UP {
    void* ptr;
    void (*del)(void*);
    ~UP() {
        if (del) {
            del(ptr);
        }
    }
};

struct Req {
    unsigned long long f0;
    unsigned long long f1;
    unsigned long long f2;
    unsigned long long f3;
    long long buf[0x20];
    char pad[0x20340];
    __forceinline Req(unsigned long long a2, unsigned long long a3, unsigned long long a4) {
        f1 = 0;
        memset(buf, 0, 0x20);
        f0 = a2;
        f2 = a3;
        f3 = a4;
    }
    ~Req() {
        bnet_FixedVector_dtor_93bc0(buf);
    }
};
}

extern "C" char* sub_1412e0d30(char* object /* src: GUESS (low) */, unsigned long long a2, unsigned long long fileId /* src: GUESS (medium) */, unsigned long long a4, void* onDone /* src: GUESS (medium) */) {
    if (!bnet_Library_IsRunning()) {
        UP up;
        void** vtbl = *(void***)onDone;
        long long* r = ((long long* (*)(void*, UP*))vtbl[3])(onDone, &up);
        bnet_MakeOperation_AndQueueCallback_db1b0(object, 0x1000000000006LL, r);
    } else {
        Req req(a2, fileId, a4);
        bnet_StartStreamDownload(object, &req.f0, onDone);
    }
    return object;
}
