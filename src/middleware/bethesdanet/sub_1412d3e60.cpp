// name: BSPlatform::BSUploadRequest::OnChunkUploaded  // src: GUESS (confidence: medium) (BSUploadWithProgressRequest progress/completion handler)
// Reconstructs sub_1412d3e60: BSUploadWithProgressRequest progress/completion handler
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412d3e60_rcx_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3e60_rcx_ptr {
    unsigned char _pad_0[0x10];
    unsigned long long totalBytes;           // 10  src: GUESS (low)
    unsigned long long uploadedBytes;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long totalChunks;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned long long uploadedChunks;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412d3e60_rcx_ptr) == 0x40, "Struct_1412d3e60_rcx_ptr layout");
}

namespace {
// Struct_1412d3e60_rcx_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3e60_rcx_val {
    unsigned char _pad_0[0x38];
    long long nextOffset;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412d3e60_rcx_val) == 0x40, "Struct_1412d3e60_rcx_val layout");
}

namespace {
// Struct_1412d3e60_rdx_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3e60_rdx_ptr {
    unsigned char _pad_0[0x20];
    long long readCallback;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    long long fileHandle;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1412d3e60_rdx_ptr) == 0x38, "Struct_1412d3e60_rdx_ptr layout");
}

namespace {
// Struct_1412d3e60_up: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d3e60_up {
    unsigned char _pad_0[0x90];
    long long progressBytes;                    // 90  src: GUESS (low)
    char isCancelled;                         // 98  src: GUESS (low)
    unsigned char _pad_99[0x7];
};
static_assert(sizeof(Struct_1412d3e60_up) == 0xA0, "Struct_1412d3e60_up layout");
}

extern "C" void* BSPlatform_BSAsyncRequestMap_Find(unsigned long long key);  // 1412b2b60
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" long long BSPlatform_OnUploadStarted(unsigned long long requestId, int status, char* uploadTask);  // 1412d3900
extern "C" __int64 std_shared_ptr_dtor_d1b40(__int64 a1);  // 1412d1b40
extern "C" __int64 sub_14133e500(__int64 self, __int64 a2, __int64 a3);
extern "C" void DestroyObject_d3a90(void*** a);  // 1412d3a90
extern "C" void sub_1412b71c0();
extern "C" void sub_1412deef0(void* out, long long ctx, unsigned long long arg, void* cb);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSUploadRequest_UploadNextChunk(void* uploadTask);  // 1412d4060

extern "C" char desc_14217baf8[];
extern "C" char desc_1421864c8[];
extern "C" char vtbl_141ae18e0[];
extern "C" char vtbl_141ad4928[];

namespace {
struct RetObj {
    long long a[2];
    void* b[3];
    ~RetObj() {
        std_shared_ptr_dtor_84e80(b);
    }
};

struct CallbackVoid {
    void* vtbl;
    void* target;
    void (*deleter)(void***);
    void* callable_vtbl;
    void* captured_a1;
    char pad0[0x50];
    unsigned long long f_d8;
    unsigned long long f_e0;
    unsigned long long f_e8;
    unsigned long long f_f0;
    unsigned long long f_f8;
    unsigned long long f_100;
    char f_108;
    char pad1[0x207];
    unsigned long long f_310;
    char f_318;
    char pad2[0x1ff];
    unsigned long long f_518;
    char f_520;
    char pad3[7];

    ~CallbackVoid() {
        if (deleter) {
            deleter((void***)target);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1412d3e60(unsigned long long* uploadTask /* src: GUESS (medium) */, long long* chunkResult /* src: GUESS (medium) */) {
    void* req = BSPlatform_BSAsyncRequestMap_Find(uploadTask[3]);
    if (req) {
        Struct_1412d3e60_up* up = (Struct_1412d3e60_up*)RTDynamicCast_a97da(req, 0, desc_14217baf8, desc_1421864c8, 0);
        if (up) {
            up->progressBytes = *(long long*)(uploadTask[0] + 0x38);
            if (up->isCancelled != 0) {
                BSPlatform_OnUploadStarted(uploadTask[3], 0x33, (char*)uploadTask);
                std_shared_ptr_dtor_d1b40((__int64)chunkResult);
                return;
            }
        }
    }

    Struct_1412d3e60_rcx_val* rcx_val = (Struct_1412d3e60_rcx_val*)chunkResult[0];
    if (rcx_val->nextOffset != 0) {
        Struct_1412d3e60_rdx_ptr* rdx_ptr = (Struct_1412d3e60_rdx_ptr*)uploadTask[0];
        long long r8_val = rdx_ptr->readCallback;
        if (r8_val != 0) {
            sub_14133e500((long long)rcx_val, rdx_ptr->fileHandle, r8_val);
        } else {
            BSPlatform_OnUploadStarted(uploadTask[3], 0, (char*)uploadTask);
        }
    } else {
        Struct_1412d3e60_rcx_ptr* rcx_ptr = (Struct_1412d3e60_rcx_ptr*)uploadTask[0];
        if (rcx_ptr->uploadedBytes >= rcx_ptr->totalBytes &&
            rcx_ptr->uploadedChunks == rcx_ptr->totalChunks) {
            CallbackVoid cb;
            cb.captured_a1 = uploadTask;
            cb.callable_vtbl = vtbl_141ae18e0;
            cb.target = &cb.callable_vtbl;
            cb.deleter = &DestroyObject_d3a90;
            cb.f_d8 = ~0ULL;
            cb.f_e8 = 0;
            cb.f_f0 = ~0ULL;
            cb.f_100 = 0;
            cb.f_108 = 0;
            cb.f_310 = 0;
            cb.f_318 = 0;
            cb.f_518 = 0;
            cb.f_520 = 0;
            cb.vtbl = vtbl_141ad4928;

            unsigned long long parameter = uploadTask[1];
            long long* globalContext = ((long long* (*)())sub_1412b71c0)();
            RetObj ret;
            sub_1412deef0(&ret, *globalContext, parameter, &cb);
        } else {
            BSPlatform_BSUploadRequest_UploadNextChunk(uploadTask);
        }
    }

    long long controlBlock = chunkResult[1];
    if (controlBlock) {
        if (_InterlockedExchangeAdd((volatile long*)(controlBlock + 8), -1) == 1) {
            (*(void (**)(long long))(*(long long*)controlBlock))(controlBlock);
            if (_InterlockedExchangeAdd((volatile long*)(controlBlock + 12), -1) == 1) {
                (*(void (**)(long long))(*(long long*)controlBlock + 8))(controlBlock);
            }
        }
    }
}
