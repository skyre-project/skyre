// name: ContentMenu_OnLoginResult  // src: GUESS (confidence: medium) (shows the message for the platform's error or goes on after the login)
// sub_140574fa0: handles BNet login / platform callback result, updates GFx UI or triggers follow-up action
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140574fa0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140574fa0_base_el {
    unsigned int eventCode;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_140574fa0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140574fa0_ptr {
    unsigned char _pad_0[0x18];
    unsigned int errorCode;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140574fa0_ptr) == 0x1C, "Struct_140574fa0_ptr layout");
}

namespace {
// Struct_140574fa0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140574fa0_v4 {
    unsigned char _pad_0[0x18];
    unsigned int err;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int eventCode;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140574fa0_v4) == 0x24, "Struct_140574fa0_v4 layout");
}

namespace {
// Struct_140574fa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140574fa0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* pendingCallback;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    void* eventHandler;                        // 50  src: GUESS (low) (field of ContentMenu)
    unsigned char eventHandlerType;                // 58  src: GUESS (low) (field of ContentMenu)
    unsigned char _pad_59[0x7];
    void* menuObject;                        // 60  src: GUESS (medium)
    void* loginScreen;                        // 68  src: GUESS (low) (field of ContentMenu)
    unsigned int loginScreenType;                 // 70  src: GUESS (low) (field of ContentMenu)
    unsigned char _pad_74[0x4];
    void* spinnerObject;  // 78  src: GUESS (medium)
    unsigned char _pad_80[0x30];
    void* eulaPages;  // B0  src: GUESS (low) (field of ContentMenu)
    unsigned char _pad_B8[0x8];
    unsigned int loginStepCount;  // C0  src: GUESS (low)
    unsigned char _pad_C4[0x4];
    void* eulaPageReadFlags;  // C8  src: GUESS (low) (field of ContentMenu)
    unsigned char _pad_D0[0x8];
    unsigned int completedFlagCount;  // D8  src: GUESS (low)
    unsigned char _pad_DC[0x20];
    char hasStoredLogin;  // FC  src: GUESS (medium)
    unsigned char _pad_FD[0x2B];
    void* userName;  // 128  src: GUESS (low) (field of ContentMenu)
    unsigned char _pad_130[0x8];
    void* password;  // 138  src: GUESS (low) (field of ContentMenu)
};
static_assert(sizeof(Struct_140574fa0_a1) == 0x140, "Struct_140574fa0_a1 layout");
}

extern "C" void ContentMenu_LogIn(void* menu, const char* userName, const char* argument);  // 140572570
extern "C" void ContentMenu_OnLoginError(char* a1, unsigned code);  // 1405727a0
extern "C" long long ContentMenu_OnLoginStateAnswer(void* a1, unsigned code);  // 140573bd0
extern "C" void BNetLogin_Start(void* callback, void* a2);  // 14060f560
extern "C" bool IsLoginError(unsigned id);  // 140992430
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void* BSWin32SystemUtility_func(void);  // 141598ef0

extern "C" char vtbl_1418eef38[];
extern "C" char DAT_141b58020[];

namespace {

struct SharedPtrArg {
    uintptr_t ptr;
    volatile long* rep;

    __forceinline ~SharedPtrArg() {
        volatile long* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(r + 2, -1) == 1) {
                (**(void (***)(volatile long*))r)(r);
                if (_InterlockedExchangeAdd(r + 3, -1) == 1) {
                    (*(void (**)(volatile long*))(*(char**)r + 8))(r);
                }
            }
        }
    }
};

struct GFxVal {
    void* p0;
    unsigned int type;
    unsigned int pad;
    const char* str;

    __forceinline GFxVal(const char* s) : p0(nullptr), type(4), str(s) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)str);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140574fa0(Struct_140574fa0_a1* loginMenu /* src: GUESS (low) */, SharedPtrArg event /* src: GUESS (low) */) {
    Struct_140574fa0_v4* eventPayload = (Struct_140574fa0_v4*)event.ptr;
    unsigned int err = eventPayload->err;
    if (err != 0) {
        bool ok = IsLoginError(err);
        unsigned int err2 = ((Struct_140574fa0_ptr*)event.ptr)->errorCode;
        if (ok) {
            (*(void (**)(char*, unsigned int, unsigned int))loginMenu->unk00)((char*)loginMenu, err2, 0x6D);
        } else {
            ContentMenu_OnLoginError((char*)loginMenu, err2);
        }
    } else {
        unsigned int eventCode = eventPayload->eventCode;
        bool allFlagsSet = true;
        unsigned int i = 0;
        if (loginMenu->loginStepCount > 0) {
            do {
                char* base = (char*)loginMenu->eulaPages;
                if (eventCode == ((Struct_140574fa0_base_el*)base)[(uintptr_t)i].eventCode) {
                    char* flags = (char*)loginMenu->eulaPageReadFlags;
                    flags[i] = 1;
                }
                ++i;
            } while (i < loginMenu->loginStepCount);
        }
        unsigned int j = 0;
        if (loginMenu->completedFlagCount > 0) {
            do {
                if (!allFlagsSet)
                    goto done;
                char* flags = (char*)loginMenu->eulaPageReadFlags;
                allFlagsSet = flags[j] != 0;
                ++j;
            } while (j < loginMenu->completedFlagCount);
            if (!allFlagsSet)
                goto done;
        }

        {
            void* platformUtil = BSWin32SystemUtility_func();
            const char* statusText;
            char tokenBuf[8];
            (*(void (**)(void*, const char**, char*))(*(uintptr_t*)platformUtil + 0x18))(platformUtil, &statusText, tokenBuf);
            if (statusText && *statusText) {
                if (loginMenu->hasStoredLogin) {
                    const char* s1 = str_Empty_19;
                    const char* s2 = str_Empty_19;
                    if (loginMenu->password)
                        s2 = (const char*)loginMenu->password;
                    if (loginMenu->userName)
                        s1 = (const char*)loginMenu->userName;
                    ContentMenu_LogIn(loginMenu, s1, s2);
                } else {
                    void* callback[8];
                    callback[0] = vtbl_1418eef38;
                    callback[1] = (void*)&ContentMenu_OnLoginStateAnswer;
                    callback[7] = callback;
                    BNetLogin_Start(callback, loginMenu);
                }
            } else {
                if ((loginMenu->loginScreenType & 0x8Fu) >= 2) {
                    GFxVal val("$Waiting for data...");
                    GFxValue_ObjectInterface_Invoke(
                        (void**)loginMenu->loginScreen,
                        (char*)loginMenu->spinnerObject,
                        0,
                        "ShowSpinner",
                        (char*)&val,
                        1,
                        (*(unsigned char*)&loginMenu->loginScreenType & 0x8F) == 8);
                }
                GFxValue_ObjectInterface_Invoke(
                    (void**)loginMenu->eventHandler,
                    (char*)loginMenu->menuObject,
                    0,
                    "OnLoginSuccess",
                    nullptr,
                    0,
                    (loginMenu->eventHandlerType & 0x8F) == 8);
                void* pendingCallback = loginMenu->pendingCallback;
                if (pendingCallback) {
                    int callbackArg = 0;
                    (*(void (**)(void*, int*))(*(uintptr_t*)pendingCallback + 0x10))(pendingCallback, &callbackArg);
                }
            }
        }
    }
done:;
}
