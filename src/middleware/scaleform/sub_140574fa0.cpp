// name: ContentMenu_OnLoginResult  // src: GUESS (confidence: medium) (shows the message for the platform's error or goes on after the login)
// sub_140574fa0: handles BNet login / platform callback result, updates GFx UI or triggers follow-up action
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140574fa0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140574fa0_base_el {
    unsigned int unk00;                 // 00
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_140574fa0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140574fa0_ptr {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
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
    void* unk50;                        // 50
    unsigned char unk58;                // 58
    unsigned char _pad_59[0x7];
    void* unk60;                        // 60
    void* unk68;                        // 68
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x4];
    void* unk78;  // 78
    unsigned char _pad_80[0x30];
    void* unkB0;  // B0
    unsigned char _pad_B8[0x8];
    unsigned int unkC0;  // C0
    unsigned char _pad_C4[0x4];
    void* unkC8;  // C8
    unsigned char _pad_D0[0x8];
    unsigned int unkD8;  // D8
    unsigned char _pad_DC[0x20];
    char unkFC;  // FC
    unsigned char _pad_FD[0x2B];
    void* unk128;  // 128
    unsigned char _pad_130[0x8];
    void* unk138;  // 138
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
        unsigned int err2 = ((Struct_140574fa0_ptr*)event.ptr)->unk18;
        if (ok) {
            (*(void (**)(char*, unsigned int, unsigned int))loginMenu->unk00)((char*)loginMenu, err2, 0x6D);
        } else {
            ContentMenu_OnLoginError((char*)loginMenu, err2);
        }
    } else {
        unsigned int eventCode = eventPayload->eventCode;
        bool allFlagsSet = true;
        unsigned int i = 0;
        if (loginMenu->unkC0 > 0) {
            do {
                char* base = (char*)loginMenu->unkB0;
                if (eventCode == ((Struct_140574fa0_base_el*)base)[(uintptr_t)i].unk00) {
                    char* flags = (char*)loginMenu->unkC8;
                    flags[i] = 1;
                }
                ++i;
            } while (i < loginMenu->unkC0);
        }
        unsigned int j = 0;
        if (loginMenu->unkD8 > 0) {
            do {
                if (!allFlagsSet)
                    goto done;
                char* flags = (char*)loginMenu->unkC8;
                allFlagsSet = flags[j] != 0;
                ++j;
            } while (j < loginMenu->unkD8);
            if (!allFlagsSet)
                goto done;
        }

        {
            void* platformUtil = BSWin32SystemUtility_func();
            const char* statusText;
            char tokenBuf[8];
            (*(void (**)(void*, const char**, char*))(*(uintptr_t*)platformUtil + 0x18))(platformUtil, &statusText, tokenBuf);
            if (statusText && *statusText) {
                if (loginMenu->unkFC) {
                    const char* s1 = str_Empty_19;
                    const char* s2 = str_Empty_19;
                    if (loginMenu->unk138)
                        s2 = (const char*)loginMenu->unk138;
                    if (loginMenu->unk128)
                        s1 = (const char*)loginMenu->unk128;
                    ContentMenu_LogIn(loginMenu, s1, s2);
                } else {
                    void* callback[8];
                    callback[0] = vtbl_1418eef38;
                    callback[1] = (void*)&ContentMenu_OnLoginStateAnswer;
                    callback[7] = callback;
                    BNetLogin_Start(callback, loginMenu);
                }
            } else {
                if ((loginMenu->unk70 & 0x8Fu) >= 2) {
                    GFxVal val("$Waiting for data...");
                    GFxValue_ObjectInterface_Invoke(
                        (void**)loginMenu->unk68,
                        (char*)loginMenu->unk78,
                        0,
                        "ShowSpinner",
                        (char*)&val,
                        1,
                        (*(unsigned char*)&loginMenu->unk70 & 0x8F) == 8);
                }
                GFxValue_ObjectInterface_Invoke(
                    (void**)loginMenu->unk50,
                    (char*)loginMenu->unk60,
                    0,
                    "OnLoginSuccess",
                    nullptr,
                    0,
                    (loginMenu->unk58 & 0x8F) == 8);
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
