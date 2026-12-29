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
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_140574fa0_v4) == 0x24, "Struct_140574fa0_v4 layout");
}

namespace {
// Struct_140574fa0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140574fa0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    void* unk40;  // 40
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

extern "C" void ContentMenu_LogIn(void* a1, const char* a2, const char* argument);  // 140572570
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
extern "C" void sub_140574fa0(Struct_140574fa0_a1* a1, SharedPtrArg event /* src: GUESS (low) */) {
    Struct_140574fa0_v4* v4 = (Struct_140574fa0_v4*)event.ptr;
    unsigned int err = v4->unk18;
    if (err != 0) {
        bool ok = IsLoginError(err);
        unsigned int err2 = ((Struct_140574fa0_ptr*)event.ptr)->unk18;
        if (ok) {
            (*(void (**)(char*, unsigned int, unsigned int))a1->unk00)((char*)a1, err2, 0x6D);
        } else {
            ContentMenu_OnLoginError((char*)a1, err2);
        }
    } else {
        unsigned int v6 = v4->unk20;
        bool v7 = true;
        unsigned int i = 0;
        if (a1->unkC0 > 0) {
            do {
                char* base = (char*)a1->unkB0;
                if (v6 == ((Struct_140574fa0_base_el*)base)[(uintptr_t)i].unk00) {
                    char* flags = (char*)a1->unkC8;
                    flags[i] = 1;
                }
                ++i;
            } while (i < a1->unkC0);
        }
        unsigned int j = 0;
        if (a1->unkD8 > 0) {
            do {
                if (!v7)
                    goto done;
                char* flags = (char*)a1->unkC8;
                v7 = flags[j] != 0;
                ++j;
            } while (j < a1->unkD8);
            if (!v7)
                goto done;
        }

        {
            void* v10 = BSWin32SystemUtility_func();
            const char* v24;
            char v18[8];
            (*(void (**)(void*, const char**, char*))(*(uintptr_t*)v10 + 0x18))(v10, &v24, v18);
            if (v24 && *v24) {
                if (a1->unkFC) {
                    const char* s1 = str_Empty_19;
                    const char* s2 = str_Empty_19;
                    if (a1->unk138)
                        s2 = (const char*)a1->unk138;
                    if (a1->unk128)
                        s1 = (const char*)a1->unk128;
                    ContentMenu_LogIn(a1, s1, s2);
                } else {
                    void* callback[8];
                    callback[0] = vtbl_1418eef38;
                    callback[1] = (void*)&ContentMenu_OnLoginStateAnswer;
                    callback[7] = callback;
                    BNetLogin_Start(callback, a1);
                }
            } else {
                if ((a1->unk70 & 0x8Fu) >= 2) {
                    GFxVal val("$Waiting for data...");
                    GFxValue_ObjectInterface_Invoke(
                        (void**)a1->unk68,
                        (char*)a1->unk78,
                        0,
                        "ShowSpinner",
                        (char*)&val,
                        1,
                        (*(unsigned char*)&a1->unk70 & 0x8F) == 8);
                }
                GFxValue_ObjectInterface_Invoke(
                    (void**)a1->unk50,
                    (char*)a1->unk60,
                    0,
                    "OnLoginSuccess",
                    nullptr,
                    0,
                    (a1->unk58 & 0x8F) == 8);
                void* v13 = a1->unk40;
                if (v13) {
                    int v23 = 0;
                    (*(void (**)(void*, int*))(*(uintptr_t*)v13 + 0x10))(v13, &v23);
                }
            }
        }
    }
done:;
}
