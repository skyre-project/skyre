// name: Menu_TranslateTextCallback  // src: GUESS (confidence: medium) (translates the given text and answers the movie with it)
// sub_140991e30: Scaleform callback resolving a string and sending FxResponseArgs<1>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140991e30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140991e30_a1 {
    unsigned char _pad_0[0x28];
    void* fallback;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140991e30_a1) == 0x30, "Struct_140991e30_a1 layout");
}

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool BSInputManager_QUsingGamepad(char* self);  // 140cf97b0
extern "C" bool ControlMap_GetButtonNameFromUserEvent(char* self, char** key, unsigned int mode, char** out);  // 140cefd90
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f5d8[];
extern "C" char* DAT_1431a5690;
extern "C" char* DAT_143204b30;

namespace {

struct GString {
    char* p;
    __forceinline GString(const char* s) { BSFixedString_ctor_b0f90(&p, s); }
    __forceinline GString() : p(nullptr) {}
    __forceinline ~GString() { BSFixedString_Release(&p); }
};

struct GFxValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    const char* val;

    __forceinline GFxValue() : obj(nullptr), type(0), val(nullptr) {}

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = nullptr;
        }
        val = s;
        type = 4;
    }

    __forceinline GFxValue& operator=(const GFxValue& r) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
            obj = nullptr;
        }
        unsigned int t = r.type;
        type = t;
        val = r.val;
        if ((t >> 6) & 1) {
            obj = r.obj;
            GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, (int*)val);
        }
        return *this;
    }
};

struct GFxValElem {
    void* obj;
    unsigned int type;
    unsigned int pad;
    const char* val;
};

struct FxResponseArgsBase {
    void* vtbl;
    __forceinline ~FxResponseArgsBase() { vtbl = vtbl_14196f398; }
};

struct FxResponseArgs1 : FxResponseArgsBase {
    GFxValElem args[2];
    unsigned int count;

    __forceinline FxResponseArgs1() {
        vtbl = vtbl_14196f5d8;
        EHVectorConstructorIterator(args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        count = 1;
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_Release);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140991e30(Struct_140991e30_a1* request /* src: GUESS (medium) */) {
    GFxValElem* arg = (GFxValElem*)request->fallback;
    const char* s = ((arg->type >> 6) & 1) ? *(const char**)arg->val : arg->val;
    GString key(s);
    GString out;
    GFxValue val;

    if (BSInputManager_QUsingGamepad(g_Main_ctor_ptr)) {
        ControlMap_GetButtonNameFromUserEvent(ControlMap_pInstance, &key.p, 2, &out.p);
    } else if (!ControlMap_GetButtonNameFromUserEvent(ControlMap_pInstance, &key.p, 0, &out.p)) {
        ControlMap_GetButtonNameFromUserEvent(ControlMap_pInstance, &key.p, 1, &out.p);
    }

    const char* res;
    if ((unsigned int)BSFixedString_length(&out.p)) {
        res = out.p;
    } else {
        GFxValElem* fallbackArg = (GFxValElem*)request->fallback;
        res = ((fallbackArg->type >> 6) & 1) ? *(const char**)fallbackArg->val : fallbackArg->val;
    }

    val.SetString(res);

    FxResponseArgs1 resp;
    resp.count = 2;
    *(GFxValue*)&resp.args[1] = val;
    FxDelegateArgs_Respond((long long)request, (long long*)&resp);
}
