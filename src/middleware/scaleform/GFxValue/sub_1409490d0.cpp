// name: ItemCardUpdater::FillCardList  // src: LE_MAP (?FillCardList@ItemCardUpdater@@QAEXABV?$BSScrapArray@VGFxValue@@@@PBD@Z, matched by unique string "upperCaseName")
// sub_1409490d0: populate GFxValue object with type, name, upperCaseName, and listItems
#include <stdint.h>

namespace {
// Struct_SetMember_a0_3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_SetMember_a0_3 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
}

namespace {
// Struct_1409490d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409490d0_a1 {
    void* objectInterface;                        // 00  src: GUESS (medium)
    unsigned char type[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char objectHandle[0x28];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* mgr;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1409490d0_a1) == 0x40, "Struct_1409490d0_a1 layout");
}

namespace {
// Struct_1409490d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409490d0_a2 {
    unsigned char _pad_0[0x8];
    long long items;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int itemCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1409490d0_a2) == 0x20, "Struct_1409490d0_a2 layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct GFxValue {
    __int64 pInterface;
    unsigned int type;
    unsigned int pad;
    __int64 value;

    __forceinline GFxValue() : pInterface(0), type(0) {}
    __forceinline GFxValue(double d) : pInterface(0), type(3) {
        *(double*)&value = d;
    }
    __forceinline GFxValue(__int64 s, int) : pInterface(0), type(4), value(s) {}
    __forceinline GFxValue(bool b) : pInterface(0), type(2) {
        *(char*)&value = b ? 1 : 0;
    }
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease((void*)pInterface, (char*)this, (int*)value);
    }
};

__forceinline void SetMember(char* a1, const char* name, GFxValue& val) {
    char resolve = ((((Struct_SetMember_a0_3*)a1)->unk08 & 0x8F) == 8);
    GFxValue_ObjectInterface_SetMember(*(void***)a1, ((Struct_SetMember_a0_3*)a1)->unk10, (void*)name, &val, resolve);
}
}  // namespace

extern "C" void sub_1409490d0(Struct_1409490d0_a1* entry /* src: GUESS (medium) */, Struct_1409490d0_a2* source /* src: GUESS (medium) */, __int64 displayName /* src: GUESS (medium) */) {
    void* mgr = entry->mgr;
    (*(void(__fastcall**)(void*, char*, void*, void*, int))(*(char**)mgr + 0x68))(mgr, (char*)entry, nullptr, nullptr, 0);

    {
        GFxValue v(14.0);
        SetMember((char*)entry, "type", v);
    }
    {
        GFxValue v(displayName, 0);
        SetMember((char*)entry, "name", v);
    }
    {
        GFxValue v(false);
        SetMember((char*)entry, "upperCaseName", v);
    }

    if (source->itemCount > 0) {
        GFxValue arr;
        void* mgr2 = entry->mgr;
        (*(void(__fastcall**)(void*, GFxValue*))(*(char**)mgr2 + 0x70))(mgr2, &arr);
        GFxValue_ObjectInterface_SetArraySize(arr.pInterface, arr.value, source->itemCount);
        unsigned int i = 0;
        if (source->itemCount > 0) {
            do {
                GFxValue_ObjectInterface_SetElement((__int64*)arr.pInterface, arr.value, i, source->items + 0x18LL * i);
                ++i;
            } while (i < source->itemCount);
        }
        SetMember((char*)entry, "listItems", arr);
    }
}
