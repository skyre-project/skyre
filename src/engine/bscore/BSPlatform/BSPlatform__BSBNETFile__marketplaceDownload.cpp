// BSPlatform__BSBNETFile__marketplaceDownload: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSBNETFile__marketplaceDownload.h
#include "types/BSPlatform__BSAsyncRequestBase.h"
#include "types/MemoryManager.h"
#include "types/BSPlatform__BSBNETFile__marketplaceDownload.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141295360_userField: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141295360_userField;

namespace {
// Struct_141295360_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141295360_req {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x40];
    unsigned char callback[0x40];          // 48  src: GUESS (medium)
    void* dlContext;                        // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_141295360_req) == 0x90, "Struct_141295360_req layout");
}

namespace {
// Struct_141295360_dlCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141295360_dlCtx {
    void* stInit;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    void* buffer;                        // 18  src: GUESS (medium)
    void* bufferSize;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* userField;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141295360_dlCtx) == 0x40, "Struct_141295360_dlCtx layout");
}
extern "C" void BSPlatform_BSBNETFile_marketplaceDownload_dtor(void* self);  // 141293e60
extern "C" void operator_delete_sized();  // 1415a743c
// Splits a "|"-delimited record into string fields and fills the object at out (+0x8..+0xA0).
struct BSStr;
extern "C" {
void FreeBlockAndNull(void** pp);
bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);
char* BSTArrayBase_ctor(char* a);
void BSTArrayBase_dtor_e0ca0(void* a);
char* BSTArrayHeapAllocator_ctor(char* a);
void BSTArrayHeapAllocator_Deallocate(void** holder);
void BSTArrayHeapAllocator_dtor(void* a);
void ParseIntStringConfigValue(int* a1, char* a2);
char* BSPlatform_ContentId_SetFromPath(void* a1, char* a2);
void SplitStringIntoArray(void* self, const char* sep, void* out, bool b);
extern char DAT_141b58020[];
__declspec(dllimport) unsigned long strtoul(const char*, char**, int);
}
namespace {
struct Guard {
    void** h;
    ~Guard() { BSTArrayHeapAllocator_dtor(h); }
};
}
namespace {
struct BSStr_141295360 {
    char* data;
    uint32_t len;
    uint32_t cap;
};

struct Storage {
    char pad[0x38];
};

struct DownloadResult {
    void* p0;
    uint64_t handle;
    void* tail[3];
};

struct TempVec {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct FuncBuf {
    void* slots[7];
    void* impl;
};
}
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Storage* BSSystemFileStorage_ctor(Storage* self, void* a2, unsigned mode, unsigned a4);  // 140ec3260
extern "C" unsigned char BSSystemFileStorage_IsGood(char* a);  // 140ec3320
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSBNETFile_DownloadContext_dtor(void** self, char flags);  // 141294680
extern "C" DownloadResult* BSPlatform_BSBNETFile_unknown_DownloadFile_95f90(DownloadResult* ret, const char* address, void* download);  // 141295f90
struct BSPlatform__BSAsyncRequestBase;
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" void** BSAsyncRequestBase_ctor(BSPlatform__BSAsyncRequestBase* self, void** initArg);  // 1412b1fc0
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" unsigned long long sub_1412b71a0();
extern "C" long long BSPlatform_Mods_Telemetry_SendBinaryDownloadBeginEvent(void** owner, char* a2);  // 1412b9fa0
extern "C" __declspec(noreturn) void std_Xbad_function_call();
extern "C" char DAT_141b58020[];
extern "C" char vtbl_141ad3e98[];
extern "C" char vtbl_141ad16e8[];
extern "C" char vtbl_141ad3d70[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct FuncArgGuard {
    FuncBuf* p;
    ~FuncArgGuard() {
        void* impl = p->impl;
        if (impl) {
            (*(void (**)(void*, bool))(*(char**)impl + 0x20))(impl, impl != (void*)p);
            p->impl = nullptr;
        }
    }
};

struct FixedStr260 {
    char buf[0x108];
    const char* data;
    uint32_t len;
    ~FixedStr260() {
        data = nullptr;
    }
};

struct HeapStr {
    char* data;
    uint32_t len;
    uint32_t cap;
    ~HeapStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = nullptr;
        }
    }
};
}
namespace {
struct BSStr_141296270 {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}
extern "C" void* BSPlatform_BSBNETFile_unknown_DownloadFile_96100(void* out, const char* str, void* data);  // 141296100
extern "C" void std_function_Move_From(void* dst, void* src);  // 141296780
extern "C" char vtbl_141ad3d90[];
extern "C" char vtbl_141ad3db0[];
extern "C" char str_141b58020[];
namespace {

struct StdFuncArg {
    char pad[0x38];
    void* impl;
    ~StdFuncArg() {
        void* c = impl;
        if (c) {
            bool ne = (c != (void*)this);
            (*(void (**)(void*, bool))(*(uintptr_t*)c + 0x20))(c, ne);
            impl = nullptr;
        }
    }
};

struct LocalStr {
    char* data;
    uint32_t len_cap;
    __forceinline LocalStr() : data(nullptr), len_cap(0) {}
    __forceinline ~LocalStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = nullptr;
        }
    }
};

struct ModData {
    uint64_t f0;
    uint64_t f8;
    BSStr_141296270 str;
    uint64_t f20;

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void* p, size_t size))operator_delete_sized)(p, s);
    }

    __forceinline ModData(uint64_t a2, uint64_t a3, const char* s, uint64_t v11) {
        f0 = a2;
        f8 = a3;
        str.data = nullptr;
        *(uint32_t*)&str.len = 0;
        BSString_Set_0d710((BSStr*)&str, s, 0);
        f20 = v11;
    }
    __forceinline ~ModData() {
        FreeBlockAndNull((void**)&str);
    }
};

struct StreamHandle {
    uint64_t f0;
    uint64_t handle;
    void* cleanup_part[3];
    __forceinline ~StreamHandle() {
        std_shared_ptr_dtor_84e80(cleanup_part);
    }
};

struct FuncMember {
    char pad[0x38];
    void* impl;
    __forceinline FuncMember(void* a4) {
        impl = nullptr;
        std_function_Move_From(this, a4);
    }
    __forceinline ~FuncMember() {
        void* c = impl;
        if (c) {
            bool ne = (c != (void*)this);
            (*(void (**)(void*, bool))(*(uintptr_t*)c + 0x20))(c, ne);
            impl = nullptr;
        }
    }
};

struct AsyncReqBase {
    void* vtbl;
    char pad[0x40];
    __forceinline AsyncReqBase(StreamHandle* h) {
        BSAsyncRequestBase_ctor((BSPlatform__BSAsyncRequestBase*)this, (void**)h);
        vtbl = vtbl_141ad3d90;
    }
    __forceinline ~AsyncReqBase() {
        std_shared_ptr_dtor_84e80((void**)this);
    }
};

struct AsyncReqMid : AsyncReqBase {
    FuncMember fn;
    __forceinline AsyncReqMid(StreamHandle* h, void* a4)
        : AsyncReqBase(h), fn(a4) {}
};

struct MarketplaceStreamRequest : AsyncReqMid {
    ModData* data;
    uint8_t flag;
    uint8_t pad_end[7];

    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        ((void (*)(void* p, size_t size))operator_delete_sized)(p, s);
    }

    __forceinline MarketplaceStreamRequest(StreamHandle* h, void* a4, ModData* d)
        : AsyncReqMid(h, a4) {
        vtbl = vtbl_141ad3db0;
        data = d;
        flag = 0;
    }
};

}
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void FormatString_27190(void* a, void* b, void* c, void* d);  // 140127190
extern "C" char DAT_141ad3e38[];
extern "C" char DAT_141ad3e48[];
typedef void* (*Fmt11)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
typedef void* (*Fmt3)(void*, void*, void*);

// sub_1412945b0  name: BSPlatform::BSBNETFile::marketplaceDownload::download  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSPlatform::BSBNETFile::download; 1 of 1 other sourced functions in this slot have the name)
// sub_1412945b0: scalar deleting-dtor shape: run dtor body, free 0xb0 bytes if flag bit0 set, return this
BSPlatform__BSBNETFile__marketplaceDownload* BSPlatform__BSBNETFile__marketplaceDownload::Destruct_1412945b0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412945b0);
    BSPlatform__BSBNETFile__marketplaceDownload* self /* src: GUESS (high) */ = this;
    BSPlatform_BSBNETFile_marketplaceDownload_dtor(self);
    // bit0 requests freeing the storage after the dtor body runs
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0xb0);
    return self;
}

// sub_141295180  name: ParseDelimitedRecord  // src: GUESS (confidence: medium) (splits record on "|" via SplitStringIntoArray, fills out+0x8..0xA0 string fields, strtoul on field 1)
// Splits a "|"-delimited record into string fields and fills the object at out (+0x8..+0xA0).
void BSPlatform__BSBNETFile__marketplaceDownload::ParseDelimitedRecord(char* record /* src: GUESS (medium) */) {
    SKD_FN(141295180);
    // one BSTArray (retail rsp+0x28): {data, cap} with the size at +0x10
    struct {
        void* h[2];
        unsigned int n[4];
    } arr16;  // src: GUESS (low)
    void*(&fields)[2] = arr16.h;  // src: GUESS (medium)
    unsigned int(&counts)[4] = arr16.n;  // src: GUESS (medium)
    Guard g{fields};  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((char*)fields);
    BSTArrayBase_ctor((char*)counts);
    SplitStringIntoArray(record, "|", fields, true);
    if (counts[0] > 9) {
        char* value8 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[2]) value8 = ((char**)fields[0])[2];
        BSString_Set_0d710((BSStr*)&this->fileName, value8, 0);
        char* value10 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[4]) value10 = ((char**)fields[0])[4];
        BSPlatform_ContentId_SetFromPath(&this->contentId[0], value10);
        char* value12 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[6]) value12 = ((char**)fields[0])[6];
        ParseIntStringConfigValue((int*)&this->unk40[0], value12);
        char* value14 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[8]) value14 = ((char**)fields[0])[8];
        BSString_Set_0d710((BSStr*)&this->unk58, value14, 0);
        const char* numText = str_Empty_19;  // src: GUESS (medium)
        if (((char**)fields[0])[10]) numText = ((char**)fields[0])[10];
        this->fileSize = (unsigned)strtoul(numText, 0, 10);
        char* value18 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[12]) value18 = ((char**)fields[0])[12];
        BSString_Set_0d710((BSStr*)&this->unk70, value18, 0);
        char* value20 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[14]) value20 = ((char**)fields[0])[14];
        BSString_Set_0d710((BSStr*)&this->unk80, value20, 0);
        char* value22 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[16]) value22 = ((char**)fields[0])[16];
        BSString_Set_0d710((BSStr*)&this->unk90, value22, 0);
        char* value24 = str_Empty_19;  // src: GUESS (low)
        if (((char**)fields[0])[18]) value24 = ((char**)fields[0])[18];
        BSString_Set_0d710((BSStr*)&this->downloadUrl, value24, 0);
    }
    void** entry = (void**)fields[0];  // src: GUESS (medium)
    if (entry) {
        if (counts[0]) {
            s64 remaining = counts[0];  // src: GUESS (medium)
            do {
                FreeBlockAndNull(entry);
                entry += 2;
            } while (--remaining);
        }
        BSTArrayHeapAllocator_Deallocate(fields);
        counts[0] = 0;
        BSTArrayBase_dtor_e0ca0(counts);
    }
}

// sub_141295360  name: BSBNETFile::DownloadFile  // src: GUESS (confidence: medium) (builds a download context from path and URL, then calls bnet::NetworkHelper::DownloadFile and return)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141295360 - BSBNETFile::marketplaceDownload::marketplaceModDownload::DownloadFile
uint64_t BSPlatform__BSBNETFile__marketplaceDownload::DownloadFile(const char* basePath /* src: GUESS (medium) */, void* callback__p) {
    SKD_FN(141295360);
    char* self /* src: GUESS (medium) */ = (char*)this;
    FuncBuf* callback /* src: GUESS (low) */ = (FuncBuf*)callback__p;
    FuncArgGuard callbackGuard{callback};  // src: GUESS (medium)
    uint64_t result = 0xFFFFFFFFFFFFFFFFull;

    FixedStr260 pathStr;
    pathStr.data = nullptr;
    pathStr.len = 0;

    const char* emptyStr = str_Empty_19;
    const char* subPath = this->fileName.data;
    if (!subPath)
        subPath = emptyStr;

    BSString_Format_c9390(pathStr.buf, "%s%s", basePath, subPath);

    HeapStr urlStr;
    urlStr.data = nullptr;
    urlStr.len = 0;
    (*(void (**)(char*, HeapStr*))(*(char**)self + 0x18))(self, &urlStr);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_141295360_dlCtx* dlCtx = (Struct_141295360_dlCtx*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);
    if (dlCtx) {
        const char* urlCstr = urlStr.data ? urlStr.data : emptyStr;
        const char* pathCstr = pathStr.data ? pathStr.data : emptyStr;
        Opaque_141295360_userField* userField = (Opaque_141295360_userField*)*(void**)&this->fileSize;
        uint64_t chunkSz = sub_1412b71a0();

        dlCtx->stInit = nullptr;
        BSStr_141295360* destPath = (BSStr_141295360*)((void**)dlCtx + 1);
        destPath->data = nullptr;
        destPath->len = 0;
        BSString_Set_0d710((BSStr*)destPath, pathCstr, 0);

        dlCtx->buffer = nullptr;
        dlCtx->bufferSize = (void*)chunkSz;
        BSStr_141295360* dlUrl = (BSStr_141295360*)((void**)dlCtx + 5);
        dlUrl->data = nullptr;
        dlUrl->len = 0;
        BSString_Set_0d710((BSStr*)dlUrl, urlCstr, 0);

        dlCtx->userField = userField;

        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Storage* st = (Storage*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
        Storage* stInit = st ? BSSystemFileStorage_ctor(st, (void*)pathCstr, 2, 2) : nullptr;
        dlCtx->stInit = stInit;

        if (stInit && BSSystemFileStorage_IsGood((char*)stInit)) {
            uint64_t allocSz = (uint64_t)dlCtx->bufferSize;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            dlCtx->buffer = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSz, 0, false);
        }
    } else {
        dlCtx = nullptr;
    }

    if (dlCtx->stInit && BSSystemFileStorage_IsGood((char*)dlCtx->stInit) && dlCtx->buffer) {
        TempVec tv = {0, 0, 0};
        (*(void (**)(char*, TempVec*))(*(char**)self + 0x30))(self, &tv);

        FuncBuf cb;
        cb.slots[0] = vtbl_141ad3e98;
        cb.impl = &cb;
        BSPlatform_Mods_Telemetry_SendBinaryDownloadBeginEvent((void**)&tv, (char*)&cb);

        const char* hostStr = this->downloadUrl.data;
        if (hostStr)
            emptyStr = hostStr;

        DownloadResult dr;
        BSPlatform_BSBNETFile_unknown_DownloadFile_95f90(&dr, emptyStr, dlCtx);
        result = dr.handle;
        if (result != 0xFFFFFFFFFFFFFFFFull) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            Struct_141295360_req* req = (Struct_141295360_req*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x90, 0, false);
            if (req) {
                ((BSPlatform__BSAsyncRequestBase*)req)->BSAsyncRequestBase((void**)&dr);
                req->vtbl = vtbl_141ad16e8;
                FuncBuf* dstFn = (FuncBuf*)&req->callback;
                dstFn->impl = nullptr;
                void* srcImpl = callback->impl;
                if (srcImpl) {
                    if (srcImpl != (void*)callback) {
                        dstFn->impl = srcImpl;
                        callback->impl = nullptr;
                    } else {
                        dstFn->impl = (*(void* (**)(void*, FuncBuf*))(*(char**)srcImpl + 0x8))(srcImpl, dstFn);
                        void* srcImpl2 = callback->impl;
                        if (srcImpl2) {
                            (*(void (**)(void*, bool))(*(char**)srcImpl2 + 0x20))(srcImpl2, srcImpl2 != (void*)callback);
                            callback->impl = nullptr;
                        }
                    }
                }
                req->vtbl = vtbl_141ad3d70;
                req->dlContext = dlCtx;
            } else {
                req = nullptr;
            }
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)req);
            BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, "bnet::NetworkHelper::DownloadFile", 0, 0);
        }
        std_shared_ptr_dtor_84e80(&dr.tail[0]);
    } else {
        BSPlatform_BSBNETFile_DownloadContext_dtor((void**)dlCtx, 1);
        const char* errStr = emptyStr;
        uint64_t errHandle = 0xFFFFFFFFFFFFFFFFull;
        int errCode = 0x18;
        void* impl = callback->impl;
        if (!impl)
            std_Xbad_function_call();
        (*(void (**)(void*, int*, uint64_t*, const char**))(*(char**)impl + 0x10))(impl, &errCode, &errHandle, &errStr);
    }

    return result;
}

// sub_141296270  name: BSBNETFile::RequestMarketplaceModDownload  // src: GUESS (confidence: medium) (builds ModData, starts bnet DownloadFile request, wraps it in async request object; marketplace mod )
// sub_141296270: BSPlatform::BSBNETFile::marketplaceDownload::marketplaceModStream download helper
uint64_t BSPlatform__BSBNETFile__marketplaceDownload::RequestMarketplaceModDownload(uint64_t dataA /* src: GUESS (low) */, uint64_t dataB /* src: GUESS (low) */, void* fnArg__p) {
    SKD_FN(141296270);
    StdFuncArg* fnArg /* src: GUESS (medium) */ = (StdFuncArg*)fnArg__p;
    StdFuncArg& a4_guard = *fnArg;
    (void)a4_guard;

    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;
    LocalStr strBuf;  // src: GUESS (low)
    (*(void (**)(uint64_t*, LocalStr*))(*(uint64_t*)this + 0x18))((uint64_t*)this, &strBuf);

    const char* defStr = str_141b58020;
    const char* src = strBuf.data ? strBuf.data : defStr;  // src: GUESS (medium)
    ModData* modData = new ModData(dataA, dataB, src, ((uint64_t*)this)[0xD]);  // src: GUESS (low)

    if (modData->f0) {
        void* argVec[3] = {nullptr, nullptr, nullptr};  // src: GUESS (low)
        (*(void (**)(uint64_t*, void**))(*(uint64_t*)this + 0x30))((uint64_t*)this, argVec);

        void* vtblArgs[8];  // src: GUESS (low)
        vtblArgs[0] = vtbl_141ad3e98;
        vtblArgs[7] = vtblArgs;
        BSPlatform_Mods_Telemetry_SendBinaryDownloadBeginEvent(argVec, (char*)vtblArgs);

        if (((uint64_t*)this)[0x14])
            defStr = (const char*)((uint64_t*)this)[0x14];

        StreamHandle handleOut;  // src: GUESS (medium)
        BSPlatform_BSBNETFile_unknown_DownloadFile_96100(&handleOut, defStr, modData);  // src: GUESS (low)
        result = handleOut.handle;
        if (result != 0xFFFFFFFFFFFFFFFFULL) {
            MarketplaceStreamRequest* req = new MarketplaceStreamRequest(&handleOut, fnArg, modData);  // src: GUESS (medium)
            BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)req);
            ((void (*)(void* a, const char* name))BSPlatform_BSAsyncRequestMap_SetRequestName)((void*)result, "bnet::NetworkHelper::DownloadFile");
        }
    } else {
        delete modData;  // src: GUESS (low)
    }

    if (strBuf.data) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(strBuf.data, false);  // src: GUESS (low)
        strBuf.data = nullptr;
    }

    void* c = fnArg->impl;
    if (c) {
        bool ne = (c != (void*)fnArg);
        (*(void (**)(void*, bool))(*(uintptr_t*)c + 0x20))(c, ne);
        fnArg->impl = nullptr;
    }

    return result;
}

// sub_141296500  name: BSPlatform::GetFolderPaths  // src: GUESS (confidence: low) (fills out[0..2] from three self fields with empty-string defaults, returns one field)
__int64 BSPlatform__BSBNETFile__marketplaceDownload::GetFolderPaths(char** out /* src: GUESS (medium) */) {
    SKD_FN(141296500);
    *out = BSPlatform_ContentId_GetText((char*)&this->contentId[0]);
    char* secondStr = str_Empty_19;  // src: GUESS (low) default string when field is empty
    if (this->unk58.data)
        secondStr = this->unk58.data;
    out[1] = secondStr;
    __int64 loaded = (long long)this->unk70.data;  // src: GUESS (low) pointer-sized field
    char* thirdStr = str_Empty_19;  // src: GUESS (low) default string when field is empty
    if (loaded)
        thirdStr = (char*)loaded;
    out[2] = thirdStr;
    return loaded;  // src: GUESS (low)
}

// sub_141296550  name: BSPlatform::BSBNETFile::marketplaceDownload::FormatRecord  // src: GUESS (confidence: medium) (prints all fields into a string with the V2 format, INVALID without size text; ParseDelimitedRecord reads it back)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_141296550: formats a V2 record from a 0x88-byte descriptor into the sink a2 via sub_140127190.
void* BSPlatform__BSBNETFile__marketplaceDownload::sub_141296550(void* sink /* src: GUESS (medium) */) {
    SKD_FN(141296550);
    // A zero flag at 0x88 selects the short three-argument format.
    if (this->unk80.size == 0) {
        char* name30 = str_Empty_19;  // src: GUESS (low)
        if (this->contentIdText) name30 = (char*)(*(void**)&this->contentIdText);
        return ((Fmt3)FormatString_27190)(sink, str_V2SINVALID, name30);
    }
    char* optA80 = str_Empty_19;  // src: GUESS (low)
    char* optB90 = str_Empty_19;  // src: GUESS (low)
    char* optC_A0 = str_Empty_19;  // src: GUESS (low)
    char* optD70 = str_Empty_19;  // src: GUESS (low)
    if (this->downloadUrl.data) optC_A0 = this->downloadUrl.data;
    char* optE58 = str_Empty_19;  // src: GUESS (low)
    char* optF30 = str_Empty_19;  // src: GUESS (low)
    if (this->unk90.data) optB90 = this->unk90.data;
    if (this->unk80.data) optA80 = this->unk80.data;
    if (this->unk70.data) optD70 = this->unk70.data;
    if (this->unk58.data) optE58 = this->unk58.data;
    char* label = (char*)(*(void**)&this->unk48);  // src: GUESS (low)
    char* pick48 = str_Empty_19;  // src: GUESS (low)
    if (label) pick48 = label;
    if (this->contentIdText) optF30 = (char*)(*(void**)&this->contentIdText);
    char* name8 = str_Empty_19;  // src: GUESS (low)
    if (this->fileName.data) name8 = this->fileName.data;
    return ((Fmt11)FormatString_27190)(sink, str_V2SSSSDSSSS, name8, optF30, pick48, optE58,
                                       (void*)this->fileSize, optD70, optA80, optB90, optC_A0);
}

// sub_141295f80  name: BSPlatform__BSBNETFile__marketplaceDownload::HasSize  // src: GUESS (confidence: medium) (reads the field at that offset; nothing else happens)
bool BSPlatform__BSBNETFile__marketplaceDownload::HasSize() {
    SKD_FN(141295f80);
    return this->unk80.size != 0;
}
