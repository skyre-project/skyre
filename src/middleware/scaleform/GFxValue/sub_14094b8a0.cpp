// name: LoadingMenu::RequestLoadingText  // src: EXE (FxDelegate callback "RequestLoadingText" registered by sub_14094b5b0, vtable slot of that class)
// sub_14094b8a0: pops the next queued message/topic string and sends it via FxResponseArgs<1>
#include "types/FxDelegateArgs.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_14094b8a0_single: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14094b8a0_single;

extern "C" unsigned sub_1401b53a0(unsigned a1);
extern "C" void SkipIDTagPrefix_AtOffset_0x30(char* a);  // 1403416b0
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long BSTArrayBase_RemoveRange_4cd60(char* self, int index, int removeCount);  // 14094cd60
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_14196f5d8[];
extern "C" unsigned char DAT_1420baf28;

namespace {

static __forceinline char* CallGetStr(char* a) {
    return ((char* (*)(char*))SkipIDTagPrefix_AtOffset_0x30)(a);
}

struct GFxValElem {
    void* p0;
    unsigned int type;
    unsigned int pad;
    char* str;

    GFxValElem() {
        GFxValue_ctor_75550((char*)this);
    }

    ~GFxValElem() {
        GFxValue_Release((char*)this);
    }
};

struct GFxValTemp {
    void* p0;
    unsigned int type;
    unsigned int pad;
    char* str;

    __forceinline GFxValTemp(char* s) : p0(nullptr), type(4), str(s) {}

    __forceinline ~GFxValTemp() {
        if ((unsigned char)(type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)str);
    }
};

struct FxResponseArgs1 {
    void* vftable;
    GFxValElem vals[2];
    unsigned int idx;

    __forceinline FxResponseArgs1()
        : vftable((void*)vtbl_14196f5d8), idx(1) {
    }

    __forceinline void Add(const GFxValTemp& src) {
        if (idx <= 1) {
            GFxValElem* dst = &vals[idx++];
            if ((void*)dst != (const void*)&src) {
                if ((unsigned char)(dst->type >> 6) & 1) {
                    GFxValue_ObjectInterface_ObjectRelease(dst->p0, (char*)dst, (int*)dst->str);
                    dst->p0 = nullptr;
                }
                unsigned int t = src.type;
                char* s = src.str;
                void* p = src.p0;
                dst->type = t;
                dst->str = s;
                if ((unsigned char)(t >> 6) & 1) {
                    dst->p0 = p;
                    GFxValue_ObjectInterface_ObjectAddRef(p, (char*)dst, (int*)s);
                }
            }
        }
    }
};

struct MsgQueue {
    char pad00[0x50];
    unsigned char flag50;
    char pad51[7];
    char** items;
    unsigned int cap;
    unsigned int pad64;  // the count sits at +0x68 (retail: mov eax,[rbx+0x68])
    unsigned int count;
    unsigned int pad6C;
    unsigned int limit;
    unsigned int pad74;
    char* singleItem;
};
static_assert(__builtin_offsetof(MsgQueue, count) == 0x68 && __builtin_offsetof(MsgQueue, limit) == 0x70 &&
                  __builtin_offsetof(MsgQueue, singleItem) == 0x78,
              "MsgQueue layout");

}  // namespace

extern "C" void sub_14094b8a0(FxDelegateArgs* self) {
    MsgQueue* q = (MsgQueue*)self->_handler;
    FxResponseArgs1 args;

    Opaque_14094b8a0_single* single = (Opaque_14094b8a0_single*)(q->singleItem);
    if (single) {
        if (!q->flag50) {
            GFxValTemp tmp(CallGetStr((char*)single));
            args.Add(tmp);
        }
        q->singleItem = nullptr;
        q->limit = 0;
    } else if (q->count) {
        unsigned int lim = q->limit;
        if (!lim)
            lim = q->count;
        unsigned int idx = sub_1401b53a0(lim);
        if (!q->flag50) {
            GFxValTemp tmp(CallGetStr(q->items[idx]));
            args.Add(tmp);
        }
        BSTArrayBase_RemoveRange_4cd60((char*)&q->items, idx, 1);
        unsigned int curLim = q->limit;
        if (curLim) {
            if (bUseAllNonDefaultLoadScreensFirst_Interface)
                q->limit = curLim - 1;
            else
                q->limit = 0;
        }
    }

    FxDelegateArgs_Respond((long long)self, (long long*)&args);
}
