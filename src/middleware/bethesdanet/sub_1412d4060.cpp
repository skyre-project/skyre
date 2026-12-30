// name: BSPlatform::BSUploadRequest::UploadNextChunk  // src: GUESS (confidence: medium) (chunked upload step with FixedString<2048> callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1412d4060: chunked upload step with FixedString<2048> callback
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct StreamChunkReader;
struct OutputRecord {
    long long f0;
    void* buf;
    long long f10;
    long long f18;
    long long f20;
    char f28;
    char pad[7];

    OutputRecord() : f0(0), buf(0), f18(0), f20(0), f28(0) {
        _ReadWriteBarrier();
        f10 = 0;
    }
    ~OutputRecord();
};

extern "C" bool BSPlatform_BSUploadRequest_ReadAndHashChunk(StreamChunkReader* reader, OutputRecord* chunkRecord);  // 1412d3ac0
extern "C" void DestroyObject_d3a80(void*** a);  // 1412d3a80
extern "C" void sub_1412b71c0();
extern "C" void sub_1412e9a40(void* out, long long ctx, unsigned long long arg, OutputRecord* rec, void* cb);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" long long BSPlatform_OnUploadStarted(unsigned long long requestId, int status, char* uploadTask);  // 1412d3900

extern "C" char vtbl_141ae1980[];
extern "C" char vtbl_141ae1778[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

OutputRecord::~OutputRecord() {
    if (buf && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
        g_bnet_ModDetails_dtor_ptr(buf);
    }
}

namespace {
struct RetObj {
    long long a[2];
    void* b[3];
    ~RetObj() {
        std_shared_ptr_dtor_84e80(b);
    }
};

struct CallbackFixedStr {
    void* vtbl;
    void* target;
    void (*deleter)(void***);
    void* callable_vtbl;
    void* captured_a1;
    char pad0[0x50];
    unsigned long long f_30;
    void* f_38;
    unsigned long long f_40;
    unsigned long long f_48;
    unsigned long long f_50;
    char f_58;
    char pad1[0x7ff];
    unsigned long long f_858;
    unsigned long long f_860;
    unsigned long long f_868;
    unsigned long long f_870;
    char f_878;
    char pad2[0x207];
    unsigned long long f_a80;
    char f_a88;
    char pad3[0x1ff];
    unsigned long long f_c88;
    char f_c90;
    char pad4[7];

    ~CallbackFixedStr() {
        if (f_38) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(f_38);
            }
            f_38 = 0;
            f_40 = 0;
            f_48 = 0;
        }
        if (deleter) {
            deleter((void***)target);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412d4060(unsigned long long* uploadTask /* src: GUESS (medium) */) {
    OutputRecord rec;
    if (BSPlatform_BSUploadRequest_ReadAndHashChunk((StreamChunkReader*)uploadTask[0], &rec)) {
        RetObj ret;
        CallbackFixedStr cb;
        cb.captured_a1 = uploadTask;
        cb.callable_vtbl = vtbl_141ae1980;
        cb.target = &cb.callable_vtbl;
        cb.deleter = &DestroyObject_d3a80;
        cb.f_30 = ~0ULL;
        cb.f_38 = 0;
        cb.f_48 = 0;
        cb.f_50 = 0;
        cb.f_58 = 0;
        _ReadWriteBarrier();
        cb.f_40 = 0;
        cb.f_858 = 0;
        cb.f_860 = ~0ULL;
        cb.f_870 = 0;
        cb.f_878 = 0;
        cb.f_a80 = 0;
        cb.f_a88 = 0;
        cb.f_c88 = 0;
        cb.f_c90 = 0;
        cb.vtbl = vtbl_141ae1778;

        unsigned long long parameter = uploadTask[1];
        long long* globalContext = ((long long* (*)())sub_1412b71c0)();
        sub_1412e9a40(&ret, *globalContext, parameter, &rec, &cb);
    } else {
        BSPlatform_OnUploadStarted(uploadTask[3], 0, (char*)uploadTask);
    }
}
