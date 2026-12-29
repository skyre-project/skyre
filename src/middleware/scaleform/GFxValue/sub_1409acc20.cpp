// name: JournalMenu::ShouldShowMod  // src: EXE (FxDelegate callback "ShouldShowMod" registered by sub_1409ac4d0, vtable slot of that class)
// sub_1409acc20: builds FxResponseArgs<1> with a boolean GFxValue from byte_1420BB330 and dispatches via sub_14117a8a0
#include "types/FxDelegateArgs.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409acc20_values: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409acc20_values {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* unused, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_14196f5d8[];
extern "C" unsigned char DAT_1420bb330;

namespace {

struct GFxVal {
    void* pInfo;
    unsigned int type;
    unsigned int pad;
    unsigned long long val;

    __forceinline GFxVal(bool b) : pInfo(nullptr), type(2) {
        *(unsigned char*)&val = b;
    }

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInfo, (char*)this, (int*)val);
        }
    }

    __forceinline void Assign(const GFxVal& rhs) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pInfo, (char*)this, (int*)val);
            pInfo = nullptr;
        }
        unsigned int t = rhs.type;
        void* p = rhs.pInfo;
        type = t;
        val = rhs.val;
        if ((t >> 6) & 1) {
            pInfo = p;
            GFxValue_ObjectInterface_ObjectAddRef(p, (char*)this, (int*)val);
        }
    }
};

struct FxResponseArgs1 {
    void* vftable;
    char values[2 * 0x18];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs1() : vftable(vtbl_14196f5d8) {
        EHVectorConstructorIterator(values, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        index = 1;
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(values, 0x18, 2, (void (*)(void*))GFxValue_Release);
    }
};

}  // namespace

extern "C" void sub_1409acc20(FxDelegateArgs* self) {
    FxResponseArgs1 args;
    {
        GFxVal tmp(bModManagerMenuEnabled_General != 0);
        args.index = 2;
        ((GFxVal*)&((Struct_1409acc20_values*)args.values)->unk18[0])->Assign(tmp);
    }
    FxDelegateArgs_Respond((long long)self, (long long*)&args);
}
