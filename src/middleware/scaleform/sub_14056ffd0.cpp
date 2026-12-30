// name: ContentMenu_StartLogin  // src: GUESS (confidence: medium) (sets up the Bethesda.net login page and starts the login with a callback, or shows an error)
// locals: src: GUESS (confidence: medium) (named from their use)
// (fixed from draft against retail: str args via DAT, buffer sizes, missing byte store)
// sub_14056ffd0: bnet login-page state setup; installs/dispatches a std::function-style completion and resets UI state.
#include "types/Struct_14056ffd0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14056ffd0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14056ffd0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char loginCallback[0x90];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk98[0x61];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkF9[0x67];          // F9  src: SHAPE (embedded object: address only)
    unsigned char imageLoader[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14056ffd0_a1) == 0x168, "Struct_14056ffd0_a1 layout");
}

namespace {
// Struct_14056ffd0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056ffd0_v4 {
    unsigned char _pad_0[0x38];
    char* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14056ffd0_v4) == 0x40, "Struct_14056ffd0_v4 layout");
}

namespace {
// Struct_14056ffd0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14056ffd0_a2 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14056ffd0_a2) == 0x40, "Struct_14056ffd0_a2 layout");
}
extern "C" void sub_140576250(void* dst, void* src);
extern "C" void ImageLoader_AllocateSlots(char* self, unsigned int count, void* a3);  // 140576840
extern "C" long long BNetLogin_Start(void* func, char* self);  // 14060f560
extern "C" long long ContentMenu_ShowLoginPage(Struct_14056ffd0* self, unsigned edx);  // 1405736c0
extern "C" long long ContentMenu_OnLoginSuccess(char* a1);  // 1405738d0
extern "C" void ContentMenu_ShowSpinner(Struct_14056ffd0* self, char* msg);  // 140570330
extern "C" long long ContentMenu_OnLoginStateAnswer(void* a1, unsigned code);  // 140573bd0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" char DAT_1418eef38[];
extern "C" char DAT_1418eec60[];
extern "C" char DAT_1418eec78[];
extern "C" char* DAT_1431e0138;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14056ffd0(Struct_14056ffd0* object /* src: GUESS (low) */, Struct_14056ffd0_a2* handlers /* src: GUESS (low) */) {
    Struct_14056ffd0_v4* unk08 = (Struct_14056ffd0_v4*)((Struct_14056ffd0_a1*)object)->loginCallback;
    char buffer[0x40];
    char* clonedFunction = 0;
    alignas(8) unsigned char v17_ff[0x40];  // frame_fix: retail frame object callback (callback,v18), class 25
    typedef void* v17_ff_t[7];
    v17_ff_t& callback = *reinterpret_cast<v17_ff_t*>(v17_ff + 0x0);
    typedef void** v18_ff_t;
    v18_ff_t& copy = *reinterpret_cast<v18_ff_t*>(v17_ff + 0x38);
    copy = 0;
    char* userName = 0;
    char loginBuffer = 0;
    char* newFunction;
    char* unk38;
    long long result;
    char* ownFunction;

    try {
        clonedFunction = 0;
        newFunction = 0;
        {
            void** sourceFunction = (void**)handlers->callbackImpl;
            if (sourceFunction) {
                newFunction = (char*)(*(void* (**)(void*, void*))(*(char**)sourceFunction))(sourceFunction, buffer);
                clonedFunction = newFunction;
            }
        }
        if (newFunction != buffer) {
            unk38 = unk08->function;
            if (unk38 != (char*)unk08) {
                clonedFunction = unk38;
                unk08->function = newFunction;
                goto LABEL_15;
            }
        }
        copy = 0;
        if (newFunction) {
            if (newFunction != buffer) {
                copy = (void**)newFunction;
                goto LABEL_11;
            }
            copy = (void**)(*(void* (**)(void*, void*))(*(char**)newFunction + 8))(newFunction, callback);
            if (clonedFunction) {
                (*(void (**)(void*, char))(*(char**)clonedFunction + 0x20))(clonedFunction, clonedFunction != buffer);
            LABEL_11:
                clonedFunction = 0;
            }
        }
        sub_140576250(buffer, unk08);
        sub_140576250(unk08, callback);
        if (copy) {
            (*(void (**)(void*, char))(*(char**)copy + 0x20))(copy, copy != (void**)callback);
        }
        unk38 = clonedFunction;
    LABEL_15:
        if (unk38) {
            (*(void (**)(void*, char))(*(char**)unk38 + 0x20))(unk38, unk38 != buffer);
        }
        object->unk15C = 0;
        {
            void** obj = (void**)object->movieView;
            (*(void (**)(void*, void*, long long, long long, int))((*(char**)obj) + 0x68))(obj, ((Struct_14056ffd0_a1*)object)->unk98, 0, 0, 0);
        }
        object->unk158 = 2;
        ImageLoader_AllocateSlots((char*)((Struct_14056ffd0_a1*)object)->imageLoader, 0xFA, ((Struct_14056ffd0_a1*)object)->unk98);
        *(unsigned short*)((Struct_14056ffd0_a1*)object)->unkF9 = 0x100;
        GFxValue_ObjectInterface_Invoke((void**)object->menuObjectInterface, (char*)object->menuObjectData, 0, str_HideNewAccountPage, 0, 0,
                                        (object->menuObjectType & 0x8F) == 8);
        ContentMenu_ShowSpinner(object, str_LoggingYouIn);
        {
            void* systemUtility = BSWin32SystemUtility_func();
            (*(void (**)(void*, char**, char*))((*(char**)systemUtility) + 0x18))(systemUtility, &userName, &loginBuffer);
        }
        if (userName && *userName) {
            callback[0] = std_Func_impl_no_alloc_void_cdecl_void_ptr64_BSPlatform_BNetResult_void_void_ptr64_BSPlatform_BNetResult_vftab;
            callback[1] = (void*)(&ContentMenu_OnLoginStateAnswer);
            copy = callback;
            result = BNetLogin_Start(callback, (char*)object);
        } else if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform)) {
            result = ContentMenu_OnLoginSuccess((char*)object);
        } else {
            object->unkFA = 0;
            result = ContentMenu_ShowLoginPage(object, 0);
        }
        ownFunction = (char*)handlers->callbackImpl;
        if (ownFunction) {
            result = (*(long long (**)(void*, char))(*(char**)ownFunction + 0x20))(ownFunction, ownFunction != (char*)handlers);
            handlers->callbackImpl = 0;
        }
    } catch (...) { throw; }
    return result;
}
