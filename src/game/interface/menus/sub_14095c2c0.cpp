// name: GamerTagMenu::SetGamerTagVisible  // src: GUESS (confidence: medium) (builds a GFx args array, optionally fills a gamer tag string, then invokes "ShowGamerTagAndIcon" on )
// sub_14095c2c0: invokes Scaleform "ShowGamerTagAndIcon" with gamer tag string
#include "types/BSWin32SystemUtility.h"
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14095c2c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14095c2c0_self {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095c2c0_self) == 0x18, "Struct_14095c2c0_self layout");
}

struct Provider;

extern "C" void* GFxValue_ctor_75550(void* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void sub_1415993e0(void*, void*, unsigned int);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* vtbl_14196f5d8[];

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int Pad;
    void* Value;

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0), Value(nullptr) {}

    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, Value);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* str) {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, Value);
            pObjectInterface = nullptr;
        }
        Type = 4;
        Value = const_cast<char*>(str);
    }

    __forceinline void Assign(const GFxValue& other) {
        if (this != &other) {
            if ((Type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, this, Value);
                pObjectInterface = nullptr;
            }
            Type = other.Type;
            Value = other.Value;
            if ((other.Type & 0x40) != 0) {
                pObjectInterface = other.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, this, Value);
            }
        }
    }
};

struct FxResponseArgs1 {
    void* vftable;
    GFxValue Values[2];
    unsigned int Index;
    unsigned int Pad;

    __forceinline FxResponseArgs1() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(
            Values,
            0x18,
            2,
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_ctor_75550),
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
        Index = 1;
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(
            Values,
            0x18,
            2,
            reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
    }

    __forceinline void Add(const GFxValue& v) {
        if (Index <= 1) {
            Values[Index++].Assign(v);
        }
    }
};

}  // namespace

extern "C" void sub_14095c2c0(Struct_14095c2c0_self* self /* src: GUESS (medium) */, bool showTag /* src: GUESS (medium) */) {
    FxResponseArgs1 args;  // src: GUESS (medium)
    GFxValue val;  // src: GUESS (medium)
    char buf[0x100];  // src: GUESS (medium)

    if (showTag) {
        // fetch the gamer tag text into buf before wrapping it as a GFx string
        BSWin32SystemUtility* mgr = BSWin32SystemUtility_func();  // src: GUESS (medium) // manager from sub_141598ef0
        reinterpret_cast<void (*)(void*, char*, unsigned int)>(&sub_1415993e0)(mgr, buf, 0x100);
        val.SetString(buf);
    }
    args.Add(val);
    // invoke the ActionScript function with the args array
    FxValue_AssignAndInvokeCall(
        self->movieView,
        reinterpret_cast<int*>(const_cast<char*>("ShowGamerTagAndIcon")),
        reinterpret_cast<Provider*>(&args));
}
