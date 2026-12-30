// name: BSPlatform::Mods_StartMultipartUpload  // src: GUESS (confidence: medium) (writes the text "bnet::Mods::StartMultipartUpload" to the log for the service call it makes)
// sub_1412ceef0: bnet::Mods::StartMultipartUpload
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ceef0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ceef0_a1 {
    unsigned char _pad_0[0x8];
    char* platform;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ceef0_a1) == 0x10, "Struct_1412ceef0_a1 layout");
}

namespace {
// Struct_1412ceef0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ceef0_a2 {
    unsigned char _pad_0[0xD0];
    unsigned char contentID[0x18];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* modPath;                        // E8  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ceef0_a2) == 0xF0, "Struct_1412ceef0_a2 layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned int len;
    unsigned int cap;
};

struct Storage {
    void (**vtbl)(void*, unsigned int);
};
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" Storage* BSSystemFileStorage_ctor(Storage* self, void* a2, unsigned mode, unsigned a4);  // 140ec3260
extern "C" unsigned char BSSystemFileStorage_IsGood(char* a);  // 140ec3320
extern "C" int BSSystemFileStorage_RefreshFileAttributes(char* self, long long* out);  // 140ec33a0
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" unsigned long long sub_141257e30(void* a);
extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void BSPlatform_BNet_FillUploadOptions(long long content, void* options, void* platforms, void* fileName);  // 141260a00
extern "C" void* bnet_Buffer_Close_6dff0(void** self);  // 14126dff0
extern "C" void FixedString_Append_70a00(long long* target, long long from, unsigned long long size);  // 141270a00
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" bool bnet_Logger_GoesToReport(unsigned int a, unsigned int b);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a, unsigned int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* a);  // 14128eb90
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned long long BSPlatform_BSUploadWithProgressRequest_ctor(void* self, long long size, void* req, long long cb);  // 1412b29c0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" char* sub_1412d2400(char* self, char flags);
extern "C" __int64 BSPlatform_BSUploadRequest_UploadChunk(__int64 a1, long long options, long long contentId, __int64 a4);  // 1412d3d50

extern "C" char DAT_141b58020[];
extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_1431e0138;
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct UploadChunkStream {
    Storage* storage;
    unsigned long long chunkSize;
    unsigned long long numChunks;
    unsigned long long field_18;
    unsigned long long field_20;
    long long totalSize;
    void* buffer;
    unsigned long long field_38;
};

struct UploadHandle {
    UploadChunkStream* stream;
    unsigned long long field_8;
    unsigned long long field_10;
    unsigned long long field_18;
};

struct MultipartReq {
    long long f00;
    long long f08;
    long long f10;
    long long f18;
    char f20;
    char pad21[0x3F];
    void* f60;
    long long f68;
    long long f70;
    long long f78;
    char f80;
    char pad81[0x3F];
    void* fc0[13];
    long long f128;
    long long f130;
    long long f138;
    long long f140;
};

struct UploadResult {
    long long f0;
    long long id;
    void* sub[4];
};

struct FuncGuard {
    long long cb;
    ~FuncGuard() {
        long long c = *(long long*)(cb + 0x38);
        if (c) {
            bool ne = (c != cb);
            (*(void (**)(long long, bool))(*(long long*)c + 0x20))(c, ne);
            *(long long*)(cb + 0x38) = 0;
        }
    }
};
}

extern "C" long long sub_1412ceef0(
    Struct_1412ceef0_a1* a1,
    Struct_1412ceef0_a2* modInfo /* src: GUESS (medium) */,
    void* filePath /* src: GUESS (medium) */,
    void* fileName /* src: GUESS (medium) */,
    const char* overridePath /* src: GUESS (medium) */,
    void* platforms /* src: GUESS (medium) */,
    long long progressCallback /* src: GUESS (medium) */) {
    FuncGuard guard{progressCallback};
    long long result = -1;

    if (BSPlatform_BSBethesdaPlatform_IsAvailable(a1->platform)) {
        const char* modPath = modInfo->modPath;
        if (modPath && *modPath) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Storage* rawStorage = (Storage*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x38, 0, false);
            Storage* storage = rawStorage ? BSSystemFileStorage_ctor(rawStorage, filePath, 0, 0) : nullptr;
            if (storage) {
                if (BSSystemFileStorage_IsGood((char*)storage)) {
                    long long totalSize = 0;
                    BSSystemFileStorage_RefreshFileAttributes((char*)storage, &totalSize);
                    if ((unsigned long long)totalSize > 0) {
                        UploadHandle* handle = (UploadHandle*)MemoryManager_Allocate_0b9f0(0x20);
                        if (handle) {
                            Storage* movedStorage = storage;
                            storage = nullptr;
                            Storage* tmpStorage = nullptr;
                            unsigned long long chunkSize = sub_141257e30(g_pBSPlatform_BSBethesdaPlatform);
                            handle->field_8 = 0;
                            handle->field_10 = 0;
                            if (MemoryManager_Instance_uiinitFence != 2)
                                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            UploadChunkStream* stream = (UploadChunkStream*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x40, 0, false);
                            if (stream) {
                                Storage* s = movedStorage;
                                movedStorage = nullptr;
                                tmpStorage = nullptr;
                                stream->storage = s;
                                stream->chunkSize = chunkSize;
                                stream->numChunks = 1;
                                stream->field_18 = 0;
                                stream->field_20 = 0;
                                stream->totalSize = 0;
                                stream->buffer = nullptr;
                                stream->field_38 = 0;
                                if (stream->storage) {
                                    if (MemoryManager_Instance_uiinitFence != 2)
                                        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                    stream->buffer = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, chunkSize, 0, false);
                                    BSSystemFileStorage_RefreshFileAttributes((char*)stream->storage, &stream->totalSize);
                                    unsigned long long sz = stream->totalSize;
                                    if (sz > chunkSize) {
                                        unsigned long long chunks = sz / chunkSize;
                                        stream->numChunks = chunks;
                                        if (sz % chunkSize)
                                            stream->numChunks = chunks + 1;
                                    }
                                }
                                if (tmpStorage)
                                    (*tmpStorage->vtbl)(tmpStorage, 1);
                            } else {
                                stream = nullptr;
                            }
                            handle->stream = stream;
                            handle->field_18 = -1;
                            if (movedStorage)
                                (*movedStorage->vtbl)(movedStorage, 1);
                        } else {
                            handle = nullptr;
                        }

                        if (handle->stream && handle->stream->storage) {
                            MultipartReq req;
                            req.f00 = 0;
                            req.f10 = 0;
                            req.f18 = 0;
                            req.f20 = 0;
                            req.f08 = 0;
                            req.f60 = nullptr;
                            req.f70 = 0;
                            req.f78 = 0;
                            req.f80 = 0;
                            req.f68 = 0;
                            memset(req.fc0, 0, 0x20);
                            req.f128 = 0;
                            req.f130 = 0;
                            req.f138 = 0;
                            req.f140 = 0;

                            BSPlatform_BNet_FillUploadOptions((long long)modInfo, &req, platforms, fileName);
                            req.f140 = 1;
                            req.f138 = handle->stream->numChunks;
                            req.f130 = totalSize;

                            BSStr pathStr{nullptr, 0, 0};
                            const char* strPtr = str_Empty_19;
                            if (overridePath) {
                                BSString_Set_0d710(&pathStr, overridePath, 0);
                            } else {
                                const char* src = modInfo->modPath;
                                if (!src)
                                    src = str_Empty_19;
                                BSString_Set_0d710(&pathStr, src, 0);
                                BSString_Append_497e0(&pathStr, ".ckm");
                            }
                            char* allocatedStr = pathStr.data;
                            if (allocatedStr)
                                strPtr = allocatedStr;

                            req.f18 = 0;
                            req.f20 = 0;
                            req.f08 = req.f00;

                            if (strPtr) {
                                unsigned long long len = bnet_StringLength(strPtr);
                                FixedString_Append_70a00(&req.f00, (long long)strPtr, len);
                            } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                                        (void*)3,
                                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                        "Appending FixedString with nullptr");
                                }
                                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                                    bnet_ReportLog_bdk_memory(
                                        (void*)3,
                                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                        "Appending FixedString with nullptr");
                                }
                            }

                            char* token = BSPlatform_ContentId_GetText((char*)&modInfo->contentID);
                            UploadResult upRes;
                            BSPlatform_BSUploadRequest_UploadChunk((__int64)&upRes, (long long)(&req), (long long)token, (__int64)handle);
                            result = upRes.id;
                            if (result != -1) {
                                void* taskMem = MemoryManager_Allocate_0b9f0(0xA0);
                                unsigned long long task = taskMem ? BSPlatform_BSUploadWithProgressRequest_ctor(taskMem, totalSize, &upRes, progressCallback) : 0;
                                BSPlatform_BSAsyncRequestMap_Add(result, task);
                                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::Mods::StartMultipartUpload", 0, 0);
                            }

                            std_shared_ptr_dtor_84e80(upRes.sub);
                            if (allocatedStr) {
                                if (MemoryManager_Instance_uiinitFence != 2)
                                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(allocatedStr, false);
                            }
                            bnet_Buffer_Close_6dff0(req.fc0);
                            void (*freeFn)(void*) = g_bnet_ModDetails_dtor_ptr;
                            if (req.f60) {
                                if (g_bnet_ModDetails_dtor_pItem && freeFn) {
                                    freeFn(req.f60);
                                    freeFn = g_bnet_ModDetails_dtor_ptr;
                                }
                                req.f60 = nullptr;
                                req.f68 = 0;
                                req.f70 = 0;
                            }
                            if (req.f00 && g_bnet_ModDetails_dtor_pItem && freeFn) {
                                freeFn((void*)req.f00);
                            }
                        } else {
                            sub_1412d2400((char*)handle, 1);
                        }
                    }
                }
            }
            if (storage)
                (*storage->vtbl)(storage, 1);
        }
    }
    return result;
}
