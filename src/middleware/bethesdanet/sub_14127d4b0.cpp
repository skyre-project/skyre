// name: BSPlatform::TitleStorage_DownloadData_DownloadByChunk_14127d4b0  // src: GUESS (confidence: medium) (writes the text "bnet::TitleStorage::DownloadData::DownloadByChunk" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: bnet::TitleStorage::DownloadData::DownloadByChunk dispatch wrapper (sub_14127d4b0).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>

namespace {
// Struct_14127d4b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127d4b0_a1 {
    unsigned char _pad_0[0x48];
    void* callable;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127d4b0_a1) == 0x50, "Struct_14127d4b0_a1 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" unsigned int BSPlatform_GetBNetResultFromError(void* p);  // 1412b4840
extern "C" void std_function_call_827c0(void* self, unsigned int code, void* out);  // 1412827c0
extern "C" void bnet_TitleStorage_Download(void* self, unsigned long long n, void* p);  // 141284f20

namespace {
struct Frame {
    char v10[56];
    void* v11;
    unsigned long long v12;
    char v13[56];
    unsigned long long v14;
    unsigned long long v15;
    unsigned long long v16;
    char v17[56];
};
struct Guard17 {
    void* p;
    ~Guard17() { std_shared_ptr_dtor_84e80((void**)p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14127d4b0(Struct_14127d4b0_a1* self /* src: GUESS (medium) */, unsigned long long* download /* src: GUESS (medium) */) {
    Frame f;
    f.v12 = 0xFFFFFFFFFFFFFFFEull;
    f.v11 = 0;
    void** unk48 = (void**)self->callable;
    if (unk48)
        f.v11 = (*(void* (**)(void*, void*))(*(char**)unk48))(unk48, f.v10);
    unsigned long long content = download[1];
    void* key = (void*)download[3];
    ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)((void*)download[0], key, download + 4);
    unsigned int status = BSPlatform_GetBNetResultFromError(key);
    if (status || !content) {
        __m128i z = _mm_setzero_si128();
        std_function_call_827c0(f.v10, status, &z);
    } else {
        f.v14 = 0;
        if (f.v11)
            f.v14 = (unsigned long long)(*(void* (**)(void*, void*))(*(char**)f.v11))(f.v11, f.v13);
        bnet_TitleStorage_Download(&f.v15, content, f.v13);
        Guard17 g;
        g.p = f.v17;
        if (f.v16 == 0xFFFFFFFFFFFFFFFFull) {
            __m128i z = _mm_setzero_si128();
            std_function_call_827c0(f.v10, 1, &z);
        } else {
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)f.v16, "bnet::TitleStorage::DownloadData::DownloadByChunk");
        }
    }
    if (f.v11)
        (*(void (**)(void*, bool))(*(char**)f.v11 + 0x20))(f.v11, f.v11 != (void*)f.v10);
    void* result = (void*)download[2];
    if (result)
        result = ((void* (*)(void*))result)((void*)download[1]);
    download[1] = 0;
    return result;
}
