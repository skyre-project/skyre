// name: BSPlatform::ProcessQueuedEvent  // src: GUESS (confidence: low) (dispatches on node type at +0x18, releases refcounted pair[1], forwards to listener dispatch or erro)
// sub_1405a9060: dispatches sub_140588ff0 or logs error vector based on node type at +0x18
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
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950: vector_void_ptr_Emplace_reallocate
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800: ReleaseSharedControlBlock
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0: FindNamedEntry
extern "C" void* sub_140588ff0(void* contentRef, unsigned char enable);
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460: BSPlatform::DispatchListenerEvent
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
    char buf[40];
    __forceinline StrObj(const void* s) { BSPlatform_ContentId_ContentId_FromPath(buf, s); }
    __forceinline ~StrObj() { BSPlatform_ContentId_dtor(buf); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1405a9060(msvc::SharedPointer* pair /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    Struct_140593320* node = (*(Struct_140593320**)&pair->object);  // src: GUESS (medium)
    int nodeType = node->resultCode;  // src: GUESS (medium)
    if (nodeType == 0x4B || nodeType == 0x31) {
        // release the refcounted object held in pair[1]
        volatile long* refObj = (volatile long*)(*(void**)&pair->count);  // src: GUESS (low)
        if (refObj) {
            if (_InterlockedExchangeAdd(refObj + 2, -1) == 1) {
                (**(void (***)(volatile long*))refObj)(refObj);
                if (_InterlockedExchangeAdd(refObj + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(__int64*)refObj + 8))(refObj);
            }
        }
        return 0;
    }

    if (nodeType == 0) {
        const void* name = node->contentName;  // src: GUESS (medium)
        if (!name)
            name = str_Empty_19;
        StrObj nameStr(name);  // src: GUESS (medium)
        sub_140588ff0(nameStr.buf, flag);
    } else {
        PtrVec vec;  // src: GUESS (medium)
        const void* name = node->contentName;  // src: GUESS (medium)
        if (!name)
            name = str_Empty_19;
        {
            StrObj idStr(name);  // src: GUESS (medium)
            vec.push_back((unsigned long long)FindMarketplaceContent(idStr.buf));
            BSPlatform_DispatchListenerEvent(3, &vec, 0xFFFFFFF8u);
        }
    }

    ReleaseSharedControlBlock_75800(pair);  // ReleaseSharedControlBlock
    return 1;
}
