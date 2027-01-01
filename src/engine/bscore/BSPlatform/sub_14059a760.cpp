// name: ResolveNamedRecordAndLoad  // src: GUESS (confidence: low) (looks up a record by key pair with callbacks, resolves a file name, then releases the refcounted pai)
struct Struct_140593320;
#include "types/MarketplaceContent.h"
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_14059a760: looks up a named record via callbacks, handles failure paths, then releases a refcounted pair from a1.
#include <windows.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
// Struct_14059a760_secondRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059a760_secondRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059a760_secondRef) == 0xC, "Struct_14059a760_secondRef layout");
}

struct Rec {
    char d[0x18];
    const char* name;
    char pad[0x8];
};

extern "C" char DAT_141b58020[];
extern "C" void* DAT_1431e0138;
extern "C" void* DAT_1432049c0;
extern "C" void* DAT_143210fb0;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" unsigned char BSPlatform_BSBethesdaPlatform_IsValidDownloadRecord(char* a, char* b);  // 141257a10
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void NotifyContentInstallResult(void* p, unsigned int v);  // 1405971f0
extern "C" unsigned long long BNETRequester_StartRequest_f6640(void* ctx, unsigned int n, const void* a, void* b);  // 1405f6640
extern "C" void sub_140597590(void* p, long long v);
extern "C" void MarketplaceMenu_ShowError(void* p, unsigned int v);  // 14057f5d0
extern "C" long long ReleaseSharedControlBlock_75800(void* p);  // 140575800
extern "C" int GetDownloadFromResponse(void* pair, void* r, const void* out);  // 14059a2f0

extern "C" char sub_14059a760(msvc::SharedPointer* pair /* src: GUESS (medium) */) {
    struct {
        void* p;
        void* q;
    } keyPair;  // src: GUESS (medium)
    Rec rec;  // src: GUESS (medium)
    Rec copy;  // src: GUESS (medium)
    char buf[0x40];  // src: GUESS (medium)
    const char* errMsg;  // src: GUESS (low)
    BSPlatform_ContentId_ctor_5ac80(&rec);
    keyPair.p = 0;
    keyPair.q = 0;
    Struct_14059a760_secondRef* secondRef = (Struct_14059a760_secondRef*)(*(void**)&pair->count);  // src: GUESS (medium)
    if (secondRef) {
        _InterlockedIncrement((volatile long*)&secondRef->refCount);
        secondRef = (Struct_14059a760_secondRef*)(*(void**)&pair->count);
    }
    keyPair.p = (*(Struct_140593320**)&pair->object);
    keyPair.q = secondRef;
    int status = GetDownloadFromResponse(&keyPair, &rec, &errMsg);  // src: GUESS (low)
    if (status >= -3) {
        if (status <= -2) {
            Rec* tmp = (Rec*)BSPlatform_ContentId_ContentId_Copy(buf, &rec);
            NotifyContentInstallResult(tmp, 0xFFFFFFF5u);
        } else if (status == -1) {
            BSPlatform_ContentId_dtor(&rec);
            ReleaseSharedControlBlock_75800(pair);
            return 0;
        } else if (status == 0) {
            MarketplaceContent* obj = FindMarketplaceContent(&rec);  // src: GUESS (medium)
            bool failed = true;  // src: GUESS (medium)
            if (obj) {
                const char* fileName = str_Empty_19;  // src: GUESS (medium)
                const char* recName = str_Empty_19;  // src: GUESS (medium)
                const char* objName = obj->downloadFilePath.data;  // src: GUESS (medium)
                if (objName)
                    fileName = objName;
                if (BSPlatform_BSBethesdaPlatform_IsValidDownloadRecord((char*)g_pBSPlatform_BSBethesdaPlatform, (char*)fileName)) {
                    if (rec.name)
                        recName = rec.name;
                    long long res = BNETRequester_StartRequest_f6640(g_pRequester, 0x100, recName, (void*)fileName);  // src: GUESS (low)
                    Rec* dstRec = (Rec*)BSPlatform_ContentId_ContentId_Copy(&copy, &rec);  // src: GUESS (low)
                    sub_140597590(dstRec, res);
                    failed = (res == -1);
                }
            }
            if (failed && g_MemoryManager_InitWithRootPath_ptr)
                MarketplaceMenu_ShowError(g_MemoryManager_InitWithRootPath_ptr, 2u);
        }
    }
    BSPlatform_ContentId_dtor(&rec);
    // drop our ref on pair[1]; the last release runs the vtable dtor and then the free slot
    NiRefObject* releaseRef = (NiRefObject*)(*(void**)&pair->count);  // src: GUESS (medium)
    if (releaseRef && _InterlockedExchangeAdd((volatile long*)&releaseRef->_refCount, -1) == 1) {
        ((void (*)(void*))(*(NiRefObject_vtbl**)releaseRef)->__vecDelDtor)(releaseRef);
        if (_InterlockedExchangeAdd((volatile long*)&releaseRef->unk0C, -1) == 1)
            releaseRef->DeleteThis();
    }
    return 1;
}
