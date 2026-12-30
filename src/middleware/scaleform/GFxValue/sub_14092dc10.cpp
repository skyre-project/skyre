// name: FavoritesMenu::SelectLastItem  // src: GUESS (confidence: medium) (finds the item that was selected last and calls SetSelectedItem in the movie)
// sub_14092dc10: updates the selected item in the FavoritesMenu Scaleform movie ("SetSelectedItem")
#include "types/FavoritesMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names

struct Provider;

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* vtbl_14196f5d8[];
extern "C" uint64_t DAT_143256400;
extern "C" uint32_t DAT_143256408;

namespace {

__forceinline bool HasManagedBit(uint32_t t) {
    return ((unsigned char)(t >> 6) & 1) != 0;
}

struct GFxValueSlot {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double num;
        int* ptr;
    };

    __forceinline void Assign(const struct TempGFxValue& rhs);
};

struct TempGFxValue {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double num;
        int* ptr;
    };

    __forceinline explicit TempGFxValue(double d) : obj(nullptr), type(3), num(d) {}

    __forceinline ~TempGFxValue() {
        if (HasManagedBit(type)) {
            GFxValue_ObjectInterface_ObjectRelease(obj, reinterpret_cast<char*>(this), ptr);
        }
    }
};

__forceinline void GFxValueSlot::Assign(const TempGFxValue& rhs) {
    if (HasManagedBit(type)) {
        GFxValue_ObjectInterface_ObjectRelease(obj, reinterpret_cast<char*>(this), ptr);
        obj = nullptr;
    }
    uint32_t rhsType = rhs.type;
    void* rhsObj = rhs.obj;
    type = rhsType;
    ptr = rhs.ptr;
    if (HasManagedBit(rhsType)) {
        obj = rhsObj;
        GFxValue_ObjectInterface_ObjectAddRef(rhsObj, reinterpret_cast<char*>(this), ptr);
    }
}

struct FxResponseArgs1 {
    void** vftable;
    GFxValueSlot vals[2];
    uint32_t index;
    uint32_t pad;

    __forceinline FxResponseArgs1() {
        vftable = vtbl_14196f5d8;
        EHVectorConstructorIterator(
            vals,
            0x18,
            2,
            reinterpret_cast<void(__cdecl*)(void*)>(GFxValue_ctor_75550),
            reinterpret_cast<void(__cdecl*)(void*)>(GFxValue_Release));
        index = 1;
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(
            vals,
            0x18,
            2,
            reinterpret_cast<void (*)(void*)>(GFxValue_Release));
    }

    __forceinline void Add(const TempGFxValue& v) {
        index = 2;
        vals[1].Assign(v);
    }
};

struct Entry {
    uint64_t key;
    uint64_t data;
};

}  // namespace

extern "C" void sub_14092dc10(FavoritesMenu* menu /* src: GUESS (medium) */) {
    FxResponseArgs1 args;
    uint32_t count = menu->favorites.size;
    uint64_t targetKey = g_FavoritesMenu_ptr;
    uint32_t cachedIdx = g_FavoritesMenu_int;

    if (count > cachedIdx &&
        reinterpret_cast<Entry*>(menu->favorites.data)[cachedIdx].key == targetKey) {
        args.Add(TempGFxValue(static_cast<double>(cachedIdx)));
    } else {
        int32_t foundIdx = -1;
        uint32_t i = 0;
        if (count != 0) {
            do {
                if (foundIdx != -1) {
                    break;
                }
                if (reinterpret_cast<Entry*>(menu->favorites.data)[i].key == targetKey) {
                    foundIdx = i;
                }
                ++i;
            } while (i < count);
        }

        if (foundIdx != -1) {
            args.Add(TempGFxValue(static_cast<double>(static_cast<uint32_t>(foundIdx))));
        } else if (count > cachedIdx) {
            args.Add(TempGFxValue(static_cast<double>(cachedIdx)));
        } else {
            args.Add(TempGFxValue(static_cast<double>(static_cast<uint32_t>(count - 1))));
        }
    }

    FxValue_AssignAndInvokeCall(
        menu->uiMovie,
        "SetSelectedItem",
        reinterpret_cast<Provider*>(&args),
        nullptr);
}
