// name: Journal_SystemTab_RespondTrue  // src: GUESS (confidence: medium) (answers the movie with true)
// sub_1409a76a0: invokes Scaleform response with FxResponseArgs<1>(true)
#include <stdint.h>

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* vtbl_14196f5d8[];

namespace {
struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad;
    long long value;
};

struct FxResponseArgs1 {
    void** vftable;
    GFxValue args[2];
    int count;
    int pad;
};
}  // namespace

extern "C" void sub_1409a76a0(long long delegate /* src: GUESS (medium) */) {
    FxResponseArgs1 resp;
    resp.vftable = vtbl_14196f5d8;
    EHVectorConstructorIterator(resp.args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);

    GFxValue tmp;
    tmp.pObjectInterface = nullptr;
    tmp.type = 2;
    *(unsigned char*)&tmp.value = 1;
    resp.count = 2;

    if ((resp.args[1].type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(resp.args[1].pObjectInterface, (char*)&resp.args[1], (int*)resp.args[1].value);
        resp.args[1].pObjectInterface = nullptr;
    }

    unsigned int t = tmp.type;
    void* pObj = tmp.pObjectInterface;
    resp.args[1].type = t;
    long long val = tmp.value;
    resp.args[1].value = val;

    if ((t >> 6) & 1) {
        resp.args[1].pObjectInterface = pObj;
        GFxValue_ObjectInterface_ObjectAddRef(pObj, (char*)&resp.args[1], (int*)val);
        val = tmp.value;
        t = tmp.type;
        pObj = tmp.pObjectInterface;
    }

    if ((t >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(pObj, (char*)&tmp, (int*)val);
    }

    FxDelegateArgs_Respond(delegate, (long long*)&resp);
    CRT_EHVectorDestructorIterator(resp.args, 0x18, 2, (void (*)(void*))GFxValue_Release);
}
