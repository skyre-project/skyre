// name: StartMenu::BindLoginCodeObject  // src: GUESS (confidence: medium) (puts 13 login and EULA functions into _root.CodeObj)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14095c820: login-menu code-object registration. If the Scaleform movie (a1+0x10) has "_root.CodeObj",
// fetch it (vtable +0x88) and, for each of 13 handler names (initLogin ... CClubBlockedByPermissions), create a
// function value bound to this menu (a1+0x40, index 0..12; movie vtable +0x78) and install it on CodeObj via
// sub_140cf8350 (resolve flag = CodeObj is an object-type value); finally call "_root.onCodeObjectInit"
// (vtable +0xb8) if present. Temporaries are released as the retail code does.
#include "types/IMenu.h"

namespace {
// Struct_14095c820_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14095c820_a1 {
    unsigned char _pad_0[0x40];
    unsigned char functionHandler[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14095c820_a1) == 0x48, "Struct_14095c820_a1 layout");
}
extern "C" long long GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350

namespace {
struct Val {  // 24-byte GFx value: object ptr, type/flags (0x40 = ref-counted), data
    long long ptr;
    unsigned flags;
    unsigned pad;
    long long data;
};

__forceinline void bindHandler(char* a1, Val& v3, Val& v6, const char* name, int idx) {
    v6.ptr = 0;
    v6.flags = 0;
    char* mv = (char*)((IMenu*)a1)->uiMovie;
    (*(void (**)(char*, Val*, char*, int))(*(char**)mv + 0x78))(mv, &v6, a1 + 0x40, idx);
    GFxValue_ObjectInterface_SetMember((void**)v3.ptr, (char*)v3.data, (void*)name, &v6, (v3.flags & 0x8F) == 8);
    if ((v6.flags & 0x40) != 0) GFxValue_ObjectInterface_ObjectRelease((void*)v6.ptr, (char*)&v6, (int*)v6.data);
}
}  // namespace

extern "C" long long sub_14095c820(IMenu* self /* src: GUESS (medium) */) {
    char* mv = (char*)self->uiMovie;
    long long result = (*(long long (**)(char*, const char*))(*(char**)mv + 0x50))(mv, "_root.CodeObj");
    if ((char)result) {
        try {
            Val value;
            Val codeObject;
            value.ptr = 0;
            value.flags = 0;
            mv = (char*)self->uiMovie;
            (*(void (**)(char*, Val*, const char*))(*(char**)mv + 0x88))(mv, &value, "_root.CodeObj");
            codeObject.ptr = 0;
            codeObject.flags = 0;
            mv = (char*)self->uiMovie;
            (*(void (**)(char*, Val*, char*, int))(*(char**)mv + 0x78))(mv, &codeObject, (char*)((Struct_14095c820_a1*)self)->functionHandler, 0);
            GFxValue_ObjectInterface_SetMember((void**)value.ptr, (char*)value.data, "initLogin", &codeObject, (value.flags & 0x8F) == 8);
            if ((codeObject.flags & 0x40) != 0) GFxValue_ObjectInterface_ObjectRelease((void*)codeObject.ptr, (char*)&codeObject, (int*)codeObject.data);
            bindHandler((char*)self, value, codeObject, "BeginLogin", 1);
            bindHandler((char*)self, value, codeObject, "startEditText", 2);
            bindHandler((char*)self, value, codeObject, "endEditText", 3);
            bindHandler((char*)self, value, codeObject, "onLoginScreenOpen", 4);
            bindHandler((char*)self, value, codeObject, "onLoginScreenClose", 5);
            bindHandler((char*)self, value, codeObject, "attemptLogin", 6);
            bindHandler((char*)self, value, codeObject, "PopulateEULA", 7);
            bindHandler((char*)self, value, codeObject, "AcceptLegalDoc", 8);
            bindHandler((char*)self, value, codeObject, "createQuickAccount", 9);
            bindHandler((char*)self, value, codeObject, "GetBnetUpdate", 10);
            bindHandler((char*)self, value, codeObject, "CClubBlockedByBnet", 11);
            bindHandler((char*)self, value, codeObject, "CClubBlockedByPermissions", 12);
            mv = (char*)self->uiMovie;
            if ((*(unsigned char (**)(char*, const char*))(*(char**)mv + 0x50))(mv, "_root.onCodeObjectInit")) {
                mv = (char*)self->uiMovie;
                (*(void (**)(char*, const char*, long long, long long, int))(*(char**)mv + 0xB8))(mv, "_root.onCodeObjectInit", 0, 0,
                                                                                                  0);
            }
            result = value.flags >> 6;
            if ((value.flags & 0x40) != 0) return GFxValue_ObjectInterface_ObjectRelease((void*)value.ptr, (char*)&value, (int*)value.data);
        } catch (...) {
            throw;
        }
    }
    return result;
}
