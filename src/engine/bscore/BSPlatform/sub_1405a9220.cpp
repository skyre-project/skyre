// name: BSPlatform::ProcessQueuedEntry  // src: GUESS (confidence: low) (switches on node type at +0x18; releases refcounted entry[1] or dispatches string callbacks or Dispa)
// sub_1405a9220: dispatches sub_1405f4380 with callback or logs error vector based on node type at +0x18
#include "types/MarketplaceContent.h"
#include "types/Struct_140593320.h"
#include "msvc_shared_ptr.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MarketplaceContent;

namespace {
struct PtrVec;
}

extern "C" unsigned char DAT_141b58020[];
extern "C" long long DAT_1432049c0;
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" long long BNETRequester_StartRequest_f4380(void* self, unsigned int requestCode, const void* srcName, void* request);  // 1405f4380
extern "C" long long BSPlatform_BSBethesdaPlatform_UpdateContentPreference_552b0(char* self, char* a2, char* callbackHolder);  // 1412552b0
extern "C" __int64 BSPlatform_BSBethesdaPlatform_UpdateContentPreference_55380(char* self, char* a2, char* callbackHolder);  // 141255380
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);

namespace {
struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec() {
        unsigned long long* p = first;
        if (p) {
            size_t bytes = (end - p) * 8;
            if (bytes >= 0x1000) {
                unsigned long long* raw = (unsigned long long*)p[-1];
                if ((uintptr_t)p - (uintptr_t)raw - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = raw;
            }
            operator_delete_sized((__int64)p);
        }
    }
    __forceinline void push_back(unsigned long long v) {
        if (end == last) {
            vector_void_ptr_Emplace_reallocate(this, last, &v);
        } else {
            *last = v;
            last += 1;
        }
    }
};

struct StrObj {
    char pad[0x18];
    unsigned char* str;
    char pad2[0x8];
    __forceinline StrObj(const void* s) { BSPlatform_ContentId_ContentId_FromPath(this, s); }
    __forceinline ~StrObj() { BSPlatform_ContentId_dtor(this); }
};

struct alignas(16) FuncPtr {
    void* fn;
    int zero;
    int pad;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1405a9220(msvc::SharedPointer* entry /* src: GUESS (medium) */, unsigned char useAltCallback /* src: GUESS (medium) */) {
    Struct_140593320* nodeData = (*(Struct_140593320**)&entry->object);  // src: GUESS (medium)
    int nodeType = nodeData->resultCode;  // src: GUESS (medium)
    if (nodeType == 0x4B || nodeType == 0x31) {
        // Release the refcounted object held in entry[1]; destroy it when both counts hit zero.
        volatile long* counted = (volatile long*)(*(void**)&entry->count);  // src: GUESS (medium)
        if (counted) {
            if (_InterlockedExchangeAdd(counted + 2, -1) == 1) {
                (**(void (***)(volatile long*))counted)(counted);
                if (_InterlockedExchangeAdd(counted + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(__int64*)counted + 8))(counted);
            }
        }
        return 0;
    }

    if (nodeType == 0) {
        unsigned char* def = str_Empty_19;  // src: GUESS (medium)
        const void* s = nodeData->contentName;  // src: GUESS (medium)
        if (!s)
            s = def;
        StrObj nameStr(s);  // src: GUESS (medium)
        FuncPtr callbackFn;  // src: GUESS (medium)
        FuncPtr callbackCopy;  // src: GUESS (medium)
        callbackFn.zero = 0;
        void* cb;  // src: GUESS (medium)
        unsigned code;  // src: GUESS (medium)
        if (useAltCallback) {
            callbackFn.fn = (void*)&BSPlatform_BSBethesdaPlatform_UpdateContentPreference_552b0;
            cb = &callbackFn;
            code = 0xCF;
        } else {
            callbackFn.fn = (void*)&BSPlatform_BSBethesdaPlatform_UpdateContentPreference_55380;
            callbackCopy = callbackFn;
            cb = &callbackCopy;
            code = 0xD0;
        }
        if (nameStr.str)
            def = nameStr.str;
        BNETRequester_StartRequest_f4380((void*)g_pRequester, code, def, cb);
    } else {
        // Collect the converted string id into a vector and report it through sub_1415bb460.
        PtrVec vec;  // src: GUESS (medium)
        const void* s = nodeData->contentName;  // src: GUESS (medium)
        if (!s)
            s = str_Empty_19;
        {
            StrObj idStr(s);  // src: GUESS (medium)
            vec.push_back((unsigned long long)FindMarketplaceContent(&idStr));
            BSPlatform_DispatchListenerEvent(3, &vec, 0xFFFFFFF8u);
        }
    }

    ReleaseSharedControlBlock_75800(entry);
    return 1;
}
