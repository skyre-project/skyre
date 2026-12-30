// name: Journal_SystemTab_RespondFalse  // src: GUESS (confidence: medium) (answers the movie with false)
// sub_1409a74a0: Scaleform callback sending false boolean via FxResponseArgs<1>
#include "skd_ints.h"
#include <stdint.h>

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_14196f5d8[];

namespace {

struct GFxValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    uint64_t val;

    __forceinline GFxValue(bool b) : obj(nullptr), type(2) {
        *(bool*)&val = b;
    }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& r) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = nullptr;
        }
        unsigned int t = r.type;
        void* o = r.obj;
        type = t;
        val = r.val;
        if ((t >> 6) & 1) {
            obj = o;
            GFxValue_ObjectInterface_ObjectAddRef(o, (char*)this, (int*)val);
        }
        return *this;
    }
};

struct GFxValElem {
    void* obj;
    unsigned int type;
    unsigned int pad;
    uint64_t val;
};

struct FxResponseArgs1 {
    void* vtbl;
    GFxValElem args[2];
    unsigned int count;

    __forceinline FxResponseArgs1() {
        vtbl = vtbl_14196f5d8;
        EHVectorConstructorIterator(args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_Release);
    }
};

}  // namespace

extern "C" void sub_1409a74a0(s64 delegate /* src: GUESS (medium) */) {
    FxResponseArgs1 resp;
    {
        GFxValue tmp(false);
        resp.count = 2;
        *(GFxValue*)&resp.args[1] = tmp;
    }
    FxDelegateArgs_Respond(delegate, (long long*)&resp);
}
