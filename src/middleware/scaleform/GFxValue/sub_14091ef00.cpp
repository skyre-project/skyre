// name: CraftingSubMenus::EnchantConstructMenu::CanFadeItemInfo  // src: EXE (FxDelegate callback "CanFadeItemInfo" registered by sub_14091e050, vtable slot of that class)
#include "types/Struct_14117a8a0.h"
#include <stdint.h>

namespace {
// Struct_14091ef00_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14091ef00_v2 {
    unsigned char _pad_0[0x1A0];
    long long soulGem;  // 1A0  src: GUESS (low)
    unsigned char _pad_1A8[0x64];
    int soulLevel;  // 20C  src: GUESS (low)
};
static_assert(sizeof(Struct_14091ef00_v2) == 0x210, "Struct_14091ef00_v2 layout");
}

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxDelegateArgs_Respond(Struct_14117a8a0* self, long long* fxResponseArgs);

extern "C" char vtbl_14196f5d8[];
#pragma comment(linker, "/alternatename:vtbl_14196f5d8=??_7?$FxResponseArgs@$00@@6B@")

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    union {
        bool bval;
        const char* sval;
        double nval;
        int* pval;
    } Value;

    __forceinline GFxValue() {
        GFxValue_ctor_75550((char*)this);
    }

    __forceinline GFxValue(bool v) : pObjectInterface(0), Type(2) {
        Value.bval = v;
    }

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, Value.pval);
            pObjectInterface = 0;
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& other) {
        if (this != &other) {
            if ((Type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, Value.pval);
                pObjectInterface = 0;
            }
            Type = other.Type;
            Value.pval = other.Value.pval;
            if ((other.Type >> 6) & 1) {
                pObjectInterface = other.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, Value.pval);
            }
        }
        return *this;
    }
};

struct FxResponseArgsBase {
    void* vftable;
    __forceinline ~FxResponseArgsBase() {}
};

struct FxResponseArgs1 : FxResponseArgsBase {
    GFxValue vals[2];
    int index;

    __forceinline FxResponseArgs1() {
        vftable = vtbl_14196f5d8;
        index = 1;
    }

    __forceinline void Add(const GFxValue& v) {
        if (index > 1) return;
        vals[index++] = v;
    }
};

}  // namespace

extern "C" void sub_14091ef00(Struct_14117a8a0* self /* src: GUESS (medium) */) {
    Struct_14091ef00_v2* unk18 = (Struct_14091ef00_v2*)self->menu;
    FxResponseArgs1 args;
    bool b = (unk18->soulGem == 0) || (unk18->soulLevel == 0);
    args.Add(GFxValue(b));
    FxDelegateArgs_Respond(self, (long long*)&args);
}
