// name: InventoryMenu::CheckForMouseEquip  // src: EXE (FxDelegate callback "CheckForMouseEquip" registered by sub_140943850, vtable slot of that class)
// sub_140944d50: processes a ButtonEvent and dispatches FxResponseArgs<2> for matching input events
#include "types/InventoryMenu.h"
#include "types/Struct_140944d50.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140944d50_fxDelegate: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140944d50_fxDelegate {
    unsigned char _pad_0[0x10];
    unsigned char inputKey[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140944d50_fxDelegate) == 0x18, "Struct_140944d50_fxDelegate layout");
}

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char** ButtonEvent_Init(char* self, int deviceType, int buttonCode, float a4, float a5);  // 140cfb060
extern "C" float BSFixedString_Release(void);  // 140eb1100
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void ControlMap_MapEvents(void* mgr, void* ev);  // 140cef3b0

extern "C" char vtbl_141935110[];
extern "C" char vtbl_14196f548[];
extern "C" float DAT_141b5be28;
extern "C" double DAT_141b5be38;
extern "C" void* DAT_1431a5690;
extern "C" char* DAT_1432048d0;

namespace {

struct BSFixedString {
    char* data;
    __forceinline BSFixedString() : data(nullptr) {}
    __forceinline ~BSFixedString() {
        reinterpret_cast<void (*)(void*)>(&BSFixedString_Release)(this);
    }
};

struct ButtonEvent {
    void* vftable;
    uint64_t unk08;
    uint64_t unk10;
    BSFixedString userEvent;
    uint32_t idCode;
    uint32_t pad24;
    uint64_t unk28;

    __forceinline ButtonEvent(int a3) {
        unk08 = 7;
        unk10 = 0;
        idCode = 0xFFFFFFFF;
        vftable = vtbl_141935110;
        unk28 = 0;
        ButtonEvent_Init(reinterpret_cast<char*>(this), 1, a3, kFloat_1_copy10, 0.0f);
    }
};

struct GFxValue {
    void* obj;
    uint32_t type;
    uint32_t pad0C;
    union {
        double dval;
        uint64_t uval;
        bool bval;
    };

    __forceinline GFxValue() {
        GFxValue_ctor_75550(reinterpret_cast<char*>(this));
    }
    __forceinline ~GFxValue() {
        GFxValue_Release(reinterpret_cast<char*>(this));
    }

    __forceinline GFxValue(double d) {
        obj = nullptr;
        type = 3;
        dval = d;
    }

    __forceinline GFxValue(bool b) {
        obj = nullptr;
        type = 2;
        bval = b;
    }

    __forceinline void CleanTemp() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, reinterpret_cast<char*>(this), reinterpret_cast<int*>(uval));
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            if ((type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(obj, reinterpret_cast<char*>(this), reinterpret_cast<int*>(uval));
                obj = nullptr;
            }
            type = rhs.type;
            uval = rhs.uval;
            if ((rhs.type & 0x40) != 0) {
                obj = rhs.obj;
                GFxValue_ObjectInterface_ObjectAddRef(obj, reinterpret_cast<char*>(this), reinterpret_cast<int*>(uval));
            }
        }
        return *this;
    }
};

struct FxResponseArgs2 {
    void* vftable;
    GFxValue vals[3];
    uint32_t index;
    uint32_t pad54;

    __forceinline FxResponseArgs2() {
        vftable = vtbl_14196f548;
        index = 1;
    }
};

}  // namespace

extern "C" void sub_140944d50(InventoryMenu* menu /* src: GUESS (medium) */) {
    double d = *reinterpret_cast<double*>((char*)((Struct_140944d50_fxDelegate*)menu->fxDelegate)->inputKey);
    ButtonEvent ev(static_cast<int>(d));
    ControlMap_MapEvents(ControlMap_pInstance, &ev);

    char* s = ev.userEvent.data;
    Struct_140944d50* g = (Struct_140944d50*)g_pUserEvents;
    if (s == (char*)g->unk228 || s == (char*)g->unk230) {
        FxResponseArgs2 args;
        s = ev.userEvent.data;
        g = (Struct_140944d50*)g_pUserEvents;
        if (s == (char*)g->unk230) {
            GFxValue tmp(0.0);
            args.index = 2;
            if ((args.vals[1].type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(args.vals[1].obj, reinterpret_cast<char*>(&args.vals[1]), reinterpret_cast<int*>(args.vals[1].uval));
                args.vals[1].obj = nullptr;
            }
            args.vals[1].type = tmp.type;
            args.vals[1].uval = tmp.uval;
            if ((tmp.type & 0x40) != 0) {
                args.vals[1].obj = tmp.obj;
                GFxValue_ObjectInterface_ObjectAddRef(tmp.obj, reinterpret_cast<char*>(&args.vals[1]), reinterpret_cast<int*>(tmp.uval));
            }
            tmp.CleanTemp();
        } else if (s == (char*)g->unk228) {
            GFxValue tmp(kDouble_1);
            args.index = 2;
            if ((args.vals[1].type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(args.vals[1].obj, reinterpret_cast<char*>(&args.vals[1]), reinterpret_cast<int*>(args.vals[1].uval));
                args.vals[1].obj = nullptr;
            }
            args.vals[1].type = tmp.type;
            args.vals[1].uval = tmp.uval;
            if ((tmp.type & 0x40) != 0) {
                args.vals[1].obj = tmp.obj;
                GFxValue_ObjectInterface_ObjectAddRef(tmp.obj, reinterpret_cast<char*>(&args.vals[1]), reinterpret_cast<int*>(tmp.uval));
            }
            tmp.CleanTemp();
        }

        {
            GFxValue tmp(false);
            if (args.index <= 2) {
                args.vals[args.index++] = tmp;
            }
            tmp.CleanTemp();
        }

        FxDelegateArgs_Respond(reinterpret_cast<long long>(menu), reinterpret_cast<long long*>(&args));
    }
}
