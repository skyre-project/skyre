// name: MessageBoxMenu::SetMessageText  // src: GUESS (confidence: medium) (changes the text of a message and calls setMessageText in the movie)
// sub_1409630f0: updates message text BSString and invokes Scaleform "setMessageText" with FxResponseArgs<2>
#include "types/IMenu.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409630f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409630f0_a1 {
    unsigned char _pad_0[0x10];
    void* messageText;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x35];
    char isHtml;  // 4D  src: GUESS (low)
    unsigned char _pad_4E[0x2];
};
static_assert(sizeof(Struct_1409630f0_a1) == 0x50, "Struct_1409630f0_a1 layout");
}

struct BSStr;
struct Provider;

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" void* vtbl_14196f548[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432583f8;

namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad0C;
    const char* value;
};

struct FxResponseArgs2 {
    void* vftable;
    GFxValue args[3];
    unsigned int index;
    unsigned int pad54;
};

struct EHGuard {
    ~EHGuard() {}
};

}  // namespace

extern "C" char sub_1409630f0(Struct_1409630f0_a1* messageBox /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    if (!messageBox || !src)
        return 0;

    IMenu* mgr = (IMenu*)g_pMessageBoxMenu;
    if (!mgr)
        return 0;

    EHGuard eh;

    FxResponseArgs2 resp;
    resp.vftable = vtbl_14196f548;
    EHVectorConstructorIterator(
        resp.args,
        0x18,
        3,
        reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_ctor_75550),
        reinterpret_cast<void(__cdecl*)(void*)>(&GFxValue_Release));
    resp.index = 1;

    BSString_Set_0d710(reinterpret_cast<BSStr*>((char*)&messageBox->messageText), src, 0);
    const char* str = str_Empty_19;
    if (messageBox->messageText)
        str = (const char*)messageBox->messageText;

    GFxValue tmp;
    tmp.pObjectInterface = nullptr;
    tmp.type = 4;
    tmp.value = str;

    unsigned int idx = resp.index;
    if (idx <= 2) {
        GFxValue* dst = &resp.args[idx];
        resp.index = idx + 1;
        if (dst != &tmp) {
            if ((dst->type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(dst->pObjectInterface, reinterpret_cast<char*>(dst), reinterpret_cast<int*>(const_cast<char*>(dst->value)));
                dst->pObjectInterface = nullptr;
            }
            dst->type = tmp.type;
            dst->value = tmp.value;
            if ((tmp.type & 0x40) != 0) {
                dst->pObjectInterface = tmp.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(tmp.pObjectInterface, reinterpret_cast<char*>(dst), reinterpret_cast<int*>(const_cast<char*>(tmp.value)));
            }
        }
    }
    if ((tmp.type & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(tmp.pObjectInterface, reinterpret_cast<char*>(&tmp), reinterpret_cast<int*>(const_cast<char*>(tmp.value)));
    }

    char flag = messageBox->isHtml;
    tmp.pObjectInterface = nullptr;
    tmp.type = 2;
    *reinterpret_cast<char*>(&tmp.value) = flag;

    idx = resp.index;
    if (idx <= 2) {
        GFxValue* dst = &resp.args[idx];
        resp.index = idx + 1;
        if (dst != &tmp) {
            if ((dst->type & 0x40) != 0) {
                GFxValue_ObjectInterface_ObjectRelease(dst->pObjectInterface, reinterpret_cast<char*>(dst), reinterpret_cast<int*>(const_cast<char*>(dst->value)));
                dst->pObjectInterface = nullptr;
            }
            dst->type = tmp.type;
            dst->value = tmp.value;
            if ((tmp.type & 0x40) != 0) {
                dst->pObjectInterface = tmp.pObjectInterface;
                GFxValue_ObjectInterface_ObjectAddRef(tmp.pObjectInterface, reinterpret_cast<char*>(dst), reinterpret_cast<int*>(const_cast<char*>(tmp.value)));
            }
        }
    }
    if ((tmp.type & 0x40) != 0) {
        GFxValue_ObjectInterface_ObjectRelease(tmp.pObjectInterface, reinterpret_cast<char*>(&tmp), reinterpret_cast<int*>(const_cast<char*>(tmp.value)));
    }

    char* view = (char*)mgr->uiMovie;
    if (view) {
        RefCountImpl_AddRef(view);
        view = (char*)mgr->uiMovie;
    }

    FxValue_AssignAndInvokeCall(view, "setMessageText", reinterpret_cast<Provider*>(&resp), nullptr);

    if (view) {
        (*reinterpret_cast<void (**)(void*)>(*reinterpret_cast<char**>(view) + 0x228))(view);
    }

    CRT_EHVectorDestructorIterator(
        resp.args,
        0x18,
        3,
        reinterpret_cast<void (*)(void*)>(&GFxValue_Release));

    return 1;
}
