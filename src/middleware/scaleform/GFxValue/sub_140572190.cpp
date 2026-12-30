// name: ContentMenu_ShowEULA  // src: GUESS (confidence: medium) (fills EULAPagesA in the movie with the legal documents, or asks for them when they are not there)
// sub_140572190: EULA page list builder. Fills the Scaleform array "EULAPagesA" (member of the
// movie root at +0x68/+0x78) with one object {text, title, id} per entry of the page array
// (stride 0x40 at +0xB0, count at +0xC0), then refreshes the menu; when there are no pages and
// a2 is false it just shows "$Loading EULA..." and clears the loading flag.
#include "types/Struct_14056ffd0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140572190_it_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140572190_it_el {
    unsigned char unk00[0x40];  // 00
};
}

namespace {
// Struct_140572190_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140572190_a1 {
    unsigned char _pad_0[0xB0];
    char* eulaPages;  // B0  src: GUESS (medium)
    unsigned char _pad_B8[0x8];
    int eulaPageCount;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x35];
    unsigned char unkF9[0x2];           // F9  src: SHAPE (embedded object: address only)
    unsigned char isLoginPending[0x5];           // FB  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140572190_a1) == 0x100, "Struct_140572190_a1 layout");
}

namespace {
// Struct_140572190_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140572190_it {
    unsigned char _pad_0[0x8];
    char* title;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x28];
    char* text;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140572190_it) == 0x40, "Struct_140572190_it layout");
}
extern "C" void ContentMenu_ShowSpinner(Struct_14056ffd0* self, const char* str);  // 140570330
extern "C" void BNETRequester_StartRequest_f4b70(void* mgr, int id);  // 1405f4b70
extern "C" void GFxValue_ObjectInterface_GetMember(void* iface, void* data, const char* name, void* outVal, bool isDispObj);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_RemoveElements(void* iface, void* data, int a, int b);  // 140cf6f40
extern "C" void GFxValue_ObjectInterface_SetMember(void* iface, void* data, const char* name, void* val, bool isDispObj);  // 140cf8350
extern "C" void GFxValue_ObjectInterface_PushBack(void* iface, void* data, void* val);  // 140cf6ab0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* iface, void* pIface, void* data);  // 140cf6890
extern "C" void GFxMovieView_CreateString(void* movie, void* outVal, const char* str);  // 14116f100
extern "C" void ContentMenu_ShowLoginPage(Struct_14056ffd0* self, bool a);  // 1405736c0
extern "C" void ModManagerMenu_ShowEULA(void* self);  // 140572460
extern "C" void* DAT_1432049c0;
extern "C" char DAT_141b58020[];

namespace {
struct Val {
    void* iface;
    int type;
    union {
        double num;
        void* ptr;
    } data;
    Val() {
        iface = 0;
        type = 0;
    }
    explicit Val(double d) {
        iface = 0;
        type = 3;
        data.num = d;
    }
    ~Val() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(iface, &iface, data.ptr);
            iface = 0;
        }
    }
};
}

extern "C" void sub_140572190(Struct_14056ffd0* menu /* src: GUESS (medium) */, bool isRequested /* src: GUESS (medium) */) {
    if (((Struct_140572190_a1*)menu)->eulaPageCount || isRequested) {
        Val pages;
        Val tmp;
        GFxValue_ObjectInterface_GetMember(menu->menuObjectInterface, menu->menuObjectData, "EULAPagesA", &pages,
                                           (menu->menuObjectType & 0x8F) == 8);
        GFxValue_ObjectInterface_RemoveElements(pages.iface, pages.data.ptr, 0, -1);
        unsigned count = ((Struct_140572190_a1*)menu)->eulaPageCount;
        if (count) {
            Struct_140572190_it* it = (Struct_140572190_it*)((Struct_140572190_a1*)menu)->eulaPages;
            char* end = (char*)&((Struct_140572190_it_el*)it)[(unsigned long long)count];
            for (; (char*)it != end; ++it) {
                Val obj;
                Val str;
                typedef void (*CreateFn)(void*, void*, int, int, int);
                void* mv = menu->movieView;
                (*(CreateFn*)(*(char**)mv + 0x68))(mv, &obj, 0, 0, 0);
                const char* s = it->text;
                GFxMovieView_CreateString(menu->movieView, &str, s ? s : str_Empty_19);
                GFxValue_ObjectInterface_SetMember(obj.iface, obj.data.ptr, "text", &str, (obj.type & 0x8F) == 8);
                s = it->title;
                GFxMovieView_CreateString(menu->movieView, &str, s ? s : str_Empty_19);
                GFxValue_ObjectInterface_SetMember(obj.iface, obj.data.ptr, "title", &str, (obj.type & 0x8F) == 8);
                Val id((double)*(int*)it);
                GFxValue_ObjectInterface_SetMember(obj.iface, obj.data.ptr, "id", &id, (obj.type & 0x8F) == 8);
                GFxValue_ObjectInterface_PushBack(pages.iface, pages.data.ptr, &obj);
            }
        }
        if (*((char*)((Struct_140572190_a1*)menu)->isLoginPending))
            ContentMenu_ShowLoginPage(menu, true);
        else
            ModManagerMenu_ShowEULA(menu);
    } else {
        ContentMenu_ShowSpinner(menu, "$Loading EULA...");
        BNETRequester_StartRequest_f4b70(g_pRequester, 0x69);
        *((char*)((Struct_140572190_a1*)menu)->unkF9) = 0;
    }
}
