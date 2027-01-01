// name: ProcessStateActionEvent  // src: GUESS (confidence: low) (switches on state at obj+0x18, releases shared_ptr for 0x4B/0x31, otherwise dispatches codes 0x36/0x)
// sub_1405a8e00: dispatches status/action codes (0x36, 0x03) or releases shared_ptr refcount based on state at [rcx]+0x18
#include "types/NiRefObject.h"
#include "types/MarketplaceContent.h"
#include "types/Struct_140593320.h"
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"
struct MarketplaceContent;

namespace {
struct PtrVec;
}

extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800
extern "C" MarketplaceContent* FindMarketplaceContent(void* obj);  // 1405869a0
extern "C" void* sub_140588fb0(void* contentRef, unsigned char enable);
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" char DAT_141b58020[];

namespace {

struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() noexcept : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline void push_back(unsigned long long val) {
        unsigned long long* l = last;
        if (end == l) {
            vector_void_ptr_Emplace_reallocate(this, l, &val);
        } else {
            *l = val;
            last += 1;
        }
    }

    __forceinline void tidy() noexcept {
        unsigned long long* f = first;
        if (f) {
            unsigned long long bytes = (unsigned long long)(last - f) * 8;
            unsigned long long raw = (unsigned long long)f;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                unsigned long long base = *(unsigned long long*)(raw - 8);
                if ((unsigned long long)(raw - base - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                raw = base;
            }
            operator_delete_sized(raw);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }

    __forceinline ~PtrVec() noexcept {
        tidy();
    }
};

struct TempStr {
    char buf[40];

    __forceinline TempStr(void* s) {
        BSPlatform_ContentId_ContentId_FromPath(buf, s);
    }

    __forceinline ~TempStr() noexcept {
        BSPlatform_ContentId_dtor(buf);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1405a8e00(msvc::SharedPointer* controlBlock /* src: GUESS (low) */, bool isForced /* src: GUESS (low) */) {
    Struct_140593320* info = (*(Struct_140593320**)&controlBlock->object);
    int kind = info->resultCode;
    if (kind == 0x4B || kind == 0x31) {
        NiRefObject* rep = (NiRefObject*)(*(void**)&controlBlock->count);
        if (rep) {
            if (_InterlockedExchangeAdd((volatile long*)&rep->_refCount, -1) == 1) {
                ((void (*)(void*))(*(const NiRefObject_vtbl**)rep)->__vecDelDtor)(rep);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
                if (_InterlockedExchangeAdd((volatile long*)&rep->unk0C, -1) == 1) {  // src: GUESS (confidence: low) (read off the code: member NiRefObject (member unk0C, float))
                    rep->DeleteThis();
                }
            }
        }
        return false;
    }

    if (kind == 0) {
        void* s = info->contentName;
        TempStr ts(s ? s : (void*)str_Empty_19);
        {
            PtrVec vec;
            vec.push_back((unsigned long long)FindMarketplaceContent(ts.buf));
            BSPlatform_DispatchListenerEvent(0x36, &vec, 0);
            sub_140588fb0(ts.buf, isForced);
        }
    } else {
        PtrVec vec;
        void* s = info->contentName;
        TempStr ts(s ? s : (void*)str_Empty_19);
        vec.push_back((unsigned long long)FindMarketplaceContent(ts.buf));
        BSPlatform_DispatchListenerEvent(0x36, &vec, 0xFFFFFFF8u);
        BSPlatform_DispatchListenerEvent(0x03, &vec, 0xFFFFFFF8u);
    }

    ReleaseSharedControlBlock_75800(controlBlock);
    return true;
}
