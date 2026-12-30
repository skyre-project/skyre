// name: FavoritesVisitor::Visit  // src: GUESS (confidence: medium) (builds GFx entry with text, index, equipState, hotkey fields, then PushBack; returns 1 as a visitor )
// sub_14092e3e0: populates a GFxValue entry for a favorites item and appends it to the list
#include "types/TESForm.h"
#include "types/GFxMovieView.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14092e3e0_listState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14092e3e0_listState {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_14092e3e0_listState) == 0x14, "Struct_14092e3e0_listState layout");
}

namespace {
// Struct_14092e3e0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14092e3e0_arr {
    void* objectInterface;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* valueHandle;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14092e3e0_arr) == 0x18, "Struct_14092e3e0_arr layout");
}

extern "C" char sub_1405d5c00(char* a1, __int64 aw2, __int64 aw3, __int64 aw4);
extern "C" unsigned int FavoritesMenu_AddItem(void* entries, void* form, void* extraList);  // 14092e280
extern "C" unsigned int Actor_GetEquipState(void* actor, TESForm* form, long long rightHand, long long leftHand);  // 140940fc0
extern "C" char MagicFavorites_GetHotkeyIndex(void* self, void* form);  // 140951260
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void* a, void* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350

extern "C" char* DAT_143230778;
extern "C" void* DAT_143223e50;

namespace {

struct GFxVal {
    void** objInterface;
    unsigned int type;
    union {
        double num;
        const char* str;
        char* ptr;
        int* iptr;
    } val;

    __forceinline GFxVal() : objInterface(0), type(0) {}

    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(objInterface, this, val.iptr);
            objInterface = 0;
        }
    }

    __forceinline void ClearManaged() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(objInterface, this, val.iptr);
            objInterface = 0;
        }
    }

    __forceinline void SetString(const char* s) {
        ClearManaged();
        type = 4;
        val.str = s;
    }

    __forceinline void SetNumber(double d) {
        ClearManaged();
        type = 3;
        val.num = d;
    }

    __forceinline void SetMember(const char* name, GFxVal* v) {
        GFxValue_ObjectInterface_SetMember(objInterface, val.ptr, name, v, (type & 0x8F) == 8);
    }
};

struct VisitorCtx {
    void*** moviePtr;
    Struct_14092e3e0_listState* listState;
    Struct_14092e3e0_arr* arrVal;
};

}  // namespace

extern "C" unsigned int sub_14092e3e0(VisitorCtx* self, TESForm* form, __int64 a3, __int64 a4) {  // src: GUESS (confidence: low) (read off the code: form -> TESForm)
    if (sub_1405d5c00((char*)form, (__int64)form, a3, a4)) {
        GFxVal entry;
        GFxVal prop;

        void* movie = *self->moviePtr;
        ((void(__fastcall*)(void*, GFxVal*, void*, void*, int))(*(const GFxMovieView_vtbl**)movie)->CreateObject)(  // class: GUESS (confidence: medium) (read, not recorded)
            movie, &entry, 0, 0, 0);

        const char* name = form->GetFullName();
        prop.SetString(name);
        entry.SetMember("text", &prop);

        int idx = self->listState->unk10;
        prop.SetNumber(idx);
        entry.SetMember("index", &prop);

        double eqState = (double)(int)Actor_GetEquipState(g_pPlayer, form, 0, 0);
        prop.SetNumber(eqState);
        entry.SetMember("equipState", &prop);

        signed char hk = MagicFavorites_GetHotkeyIndex(g_pMagicFavorites, form);
        prop.SetNumber((double)(int)hk);
        entry.SetMember("hotkey", &prop);

        FavoritesMenu_AddItem(self->listState, form, 0);

        Struct_14092e3e0_arr* arr = self->arrVal;
        GFxValue_ObjectInterface_PushBack(arr->objectInterface, arr->valueHandle, &entry);
    }
    return 1;
}
