// name: MainMenu::NotifyMenuOfNewGame  // src: LE_MAP (?NotifyMenuOfNewGame@MainMenu@@SAXXZ, matched by unique string "ConfirmNewGame")
// sub_14095ab80: sends "ConfirmNewGame" FxResponseArgs<1> to UI movie
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14095ab80_DAT_143258220: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095ab80_DAT_143258220 {
    unsigned char _pad_0[0x10];
    void* movieView;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14095ab80_DAT_143258220) == 0x18, "Struct_14095ab80_DAT_143258220 layout");
}

struct Provider;

extern "C" char TESDataHandler_CheckModsLoaded(void* self, char checkFlag);  // 1401bfa00
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxValue_AssignAndInvokeCall(void* ctx, int* val, Provider* prov);  // 14117a9d0

extern "C" void* vtbl_14196f5d8[];
extern "C" char* DAT_1420ae3d8;
extern "C" char* DAT_1420ae8a0;
extern "C" void* DAT_14219ded8;
extern "C" char* DAT_143258220;

namespace {

struct GFxVal {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    char* value;

    GFxVal() {
        GFxValue_ctor_75550((char*)this);
    }
    ~GFxVal() {
        GFxValue_Release((char*)this);
    }
};

struct GFxTempStr {
    void* pInterface;
    unsigned int type;
    unsigned int pad;
    char* value;

    __forceinline GFxTempStr(char* s) : pInterface(0), type(4), value(s) {}
    __forceinline ~GFxTempStr() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pInterface, (char*)this, (int*)value);
        }
    }
};

struct FxResponseArgs1 {
    void** vftable;
    GFxVal vals[2];
    unsigned int index;
    unsigned int pad;

    __forceinline FxResponseArgs1() : vftable(vtbl_14196f5d8), index(1) {}

    __forceinline void Add(const GFxTempStr& v) {
        if (index <= 1) {
            GFxVal* dst = &vals[index++];
            if ((void*)dst != (void*)&v) {
                if ((dst->type & 0x40) != 0) {
                    GFxValue_ObjectInterface_ObjectRelease(dst->pInterface, (char*)dst, (int*)dst->value);
                    dst->pInterface = 0;
                }
                dst->type = v.type;
                dst->value = v.value;
                if ((v.type & 0x40) != 0) {
                    dst->pInterface = v.pInterface;
                    GFxValue_ObjectInterface_ObjectAddRef(dst->pInterface, (char*)dst, (int*)dst->value);
                }
            }
        }
    }
};

}  // namespace

extern "C" void sub_14095ab80() {
    FxResponseArgs1 args;
    if (TESDataHandler_CheckModsLoaded(g_pTESDataHandler, 0)) {
        args.Add(GFxTempStr(sConfirmNewMods));
    } else {
        args.Add(GFxTempStr(sConfirmNew));
    }
    FxValue_AssignAndInvokeCall(((Struct_14095ab80_DAT_143258220*)pMainMenu_G)->movieView, (int*)"ConfirmNewGame", (Provider*)&args);
}
