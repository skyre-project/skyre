// name: ReleaseSharedRefPair  // src: GUESS (confidence: low) (increments and then decrements the refcount at pair[1]+8, with a lookup and status dispatch in betwe)
// Releases a shared-ref pair: runs a 2F0 lookup under a Tmp guard, dispatches on result, then drops the refcount.
struct Struct_140593320;
#include "msvc_shared_ptr.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14059a480_rc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059a480_rc {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059a480_rc) == 0xC, "Struct_14059a480_rc layout");
}

extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void NotifyMissingContentFinished(void);  // 140598330
extern "C" void MissingContent_DownloadNext(void);  // 140598e00
extern "C" void MemoryManager_ReportStatusEvent(unsigned a, unsigned b);  // 140597ee0
extern "C" int GetDownloadFromResponse(void* a, void* b, const void* c);  // 14059a2f0
extern "C" void ClearMissingContentDownload(void);  // 140597d50
extern "C" void MarketplaceMenu_ShowError(void* a, unsigned int b);  // 14057f5d0
extern "C" long long RequestContentDownload(const void* a, unsigned int b, unsigned int c);  // 140597320
extern "C" void SetMissingContentDownload(void* a, long long b);  // 140598020
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800
extern "C" void* DAT_143210eb8;
extern "C" void* DAT_143210fb0;

namespace {
struct Tmp {
    char d[0x30];
    __forceinline Tmp() { BSPlatform_ContentId_ctor_5ac80(this); }
    __forceinline ~Tmp() { BSPlatform_ContentId_dtor(this); }
};
struct Pair {
    void* p;
    char* q;
};
}

extern "C" char sub_14059a480(msvc::SharedPointer* pair /* src: GUESS (high) */) {
    int keepGoing = 1;  // src: GUESS (high) (cleared only on status == -1)
    {
        Tmp guard;  // src: GUESS (medium) (RAII guard around the lookup)
        Pair key = {0, 0};  // src: GUESS (medium) (argument block for the lookup)
        Struct_14059a480_rc* rc = (Struct_14059a480_rc*)(*(void**)&pair->count);  // src: GUESS (medium) (refcount object)
        if (rc) {
            _InterlockedIncrement((volatile long*)&rc->refCount);
            rc = (Struct_14059a480_rc*)(*(void**)&pair->count);
        }
        key.p = (*(Struct_140593320**)&pair->object);
        key.q = (char*)rc;
        const char* errMsg;  // src: GUESS (low) (out-param of the lookup)
        int status = GetDownloadFromResponse(&key, &guard, &errMsg);  // src: GUESS (medium) (lookup result code)
        if (status >= (int)0xFFFFFFFD) {
            if (status <= (int)0xFFFFFFFE) {
                if (g_MissingContent_CancelAndClear_pNode)
                    MissingContent_DownloadNext();
                else
                    NotifyMissingContentFinished();
                MemoryManager_ReportStatusEvent(0x19u, 0xFFFFFFFFu);
            } else {
                if (status == -1) {
                    keepGoing = 0;
                } else if (!status) {
                    long long index = RequestContentDownload(&guard, 0xFFu, 0x102u);  // src: GUESS (low) (slot index from the lookup)
                    if (index == -1LL) {
                        if (g_MemoryManager_InitWithRootPath_ptr) {
                            ClearMissingContentDownload();
                            MarketplaceMenu_ShowError(g_MemoryManager_InitWithRootPath_ptr, 2u);
                        }
                    } else {
                        SetMissingContentDownload(&guard, index);
                    }
                }
            }
        }
    }
    if (keepGoing == 0) {
        ReleaseSharedControlBlock_75800(pair);
        return 0;
    }
    NiRefObject* rcRelease = (NiRefObject*)(*(void**)&pair->count);  // src: GUESS (medium) (refcount object to release)
    if (rcRelease && _InterlockedDecrement((volatile long*)&rcRelease->_refCount) == 0) {
        ((void (*)(void*))(*(NiRefObject_vtbl**)rcRelease)->__vecDelDtor)(rcRelease);
        if (_InterlockedExchangeAdd((volatile long*)&rcRelease->unk0C, -1) == 1)
            rcRelease->DeleteThis();
    }
    return 1;
}
