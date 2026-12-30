// name: BSPlatform::TitleStorage_DownloadData_DownloadByChunk_14127cbd0  // src: GUESS (confidence: medium) (writes the text "bnet::TitleStorage::DownloadData::DownloadByChunk" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14127cbd0: bnet TitleStorage DownloadData::DownloadByChunk dispatch with deferred release of [obj+0x38].
#include <intrin.h>

namespace {
// Struct_14127cbd0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127cbd0_obj {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14127cbd0_obj) == 0x40, "Struct_14127cbd0_obj layout");
}

namespace {
// Struct_14127cbd0_obj2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14127cbd0_obj2 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14127cbd0_obj2) == 0x40, "Struct_14127cbd0_obj2 layout");
}

extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void BSPlatform_LogOperationResult_Stripped();  // 1412b1ec0
extern "C" unsigned int BSPlatform_GetBNetResultFromError(void* a);  // 1412b4840
extern "C" long long std_function_call_827c0(void* obj, unsigned int code, void* out);  // 1412827c0
extern "C" void bnet_TitleStorage_Download(void* self, void* a, void* b);  // 141284f20

extern "C" long long sub_14127cbd0(void* unusedArg /* src: GUESS (low) */, void* logContext /* src: GUESS (low) */, void* downloadSink /* src: GUESS (low) */, void* key /* src: GUESS (medium) */, void* resultInfo /* src: GUESS (low) */, void* object /* src: GUESS (low) */) {
    long long result;
    ((void (*)(void*, void*, void*))BSPlatform_LogOperationResult_Stripped)(logContext, key, resultInfo);
    unsigned int status = BSPlatform_GetBNetResultFromError(key);
    if (status || !downloadSink) {
        __m128i z = _mm_setzero_si128();
        result = std_function_call_827c0(object, status, &z);
    } else {
        void* functionRef[2];
        alignas(8) unsigned char v16_ff[0x40];  // frame_fix: retail frame object v16 (v16,v17), class 25
        typedef void* v16_ff_t[7];
        v16_ff_t& buffer = *reinterpret_cast<v16_ff_t*>(v16_ff + 0x0);
        typedef long long v17_ff_t;
        v17_ff_t& copy = *reinterpret_cast<v17_ff_t*>(v16_ff + 0x38);
        functionRef[0] = buffer;
        copy = 0;
        Struct_14127cbd0_obj* obj = (Struct_14127cbd0_obj*)object;
        void** unk38 = (void**)obj->callable;
        if (unk38)
            copy = (*(long long (**)(void*, void*))(*(char**)unk38))(unk38, buffer);
        long long proxyStorage[2];
        bnet_TitleStorage_Download(proxyStorage, downloadSink, buffer);
        if (proxyStorage[1] == -1) {
            __m128i z = _mm_setzero_si128();
            std_function_call_827c0(object, 1, &z);
        } else {
            ((void (*)(void*, const char*))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)proxyStorage[1], "bnet::TitleStorage::DownloadData::DownloadByChunk");
        }
        long long asyncProxy[4];
        std_shared_ptr_dtor_84e80((void**)asyncProxy);
        (void)copy;
    }
    Struct_14127cbd0_obj2* obj2 = (Struct_14127cbd0_obj2*)object;
    void* function = obj2->function;
    if (function) {
        result = (*(long long (**)(void*, bool))(*(char**)function + 0x20))(function, function != (void*)object);
        obj2->function = 0;
    }
    return result;
}
