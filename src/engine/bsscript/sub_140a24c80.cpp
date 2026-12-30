// name: Papyrus_Game_GetGameSettingString  // src: EXE (Papyrus native registration "Game"."GetGameSettingString")
// sub_140a24c80: looks up a game setting string, reports errors via self's vtable, and sets the result on self.
#include "types/GameSettingCollection.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Setting.h"
#include "types/SettingT.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct SettingT;

namespace {
// Struct_140a24c80_settingRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a24c80_settingRec {
    unsigned char _pad_0[0x8];
    char* text;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a24c80_settingRec) == 0x10, "Struct_140a24c80_settingRec layout");
}

// Opaque_140a24c80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a24c80_ctx;

struct Variant;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" SettingT* BSTHashMap_Find_6d960(void* mgr, void* name);  // 14036d960
extern "C" int Setting_DataType(const void* p);  // 140fc25d0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90: detail::BSFixedString::ctor8
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" long long BSScript_Variable_FromString(void* out, void* v);  // 1414906d0
extern "C" char DAT_141b58020[];
extern "C" char DAT_14199f818[];
extern "C" char DAT_1419a19d0[];
extern "C" char DAT_1419a19f0[];

namespace {
struct StrGuard {
    char d[16];
    ~StrGuard() { BSFixedString_Release(d); }  // retail 0x140a24db7: rcx = &g (rsp+0x488)
};
struct VarGuard {
    Variant* p;
    ~VarGuard() { BSScript_Variable_Cleanup(p); }
};
}

extern "C" char sub_140a24c80(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */,
                              unsigned int flags /* src: GUESS (low) */,
                              Opaque_140a24c80_ctx* ctx /* src: GUESS (low) */,
                              const char** nameArg /* src: GUESS (high) */) {
    char Buffer[1024];  // src: GUESS (medium) (message buffer for error text)
    StrGuard strTmp;  // src: GUESS (medium) (temp BSFixedString)
    const char* settingName = *nameArg;  // src: GUESS (high) (key read from nameArg)
    GameSettingCollection* mgr = (GameSettingCollection*)GameSettingCollection_GetSingleton();  // src: GUESS (medium) (settings manager)
    Setting* setting = (Setting*)BSTHashMap_Find_6d960(mgr, (void*)settingName);  // src: GUESS (medium) (setting record for key)
    Struct_140a24c80_settingRec* settingRec = (Struct_140a24c80_settingRec*)setting;  // src: GUESS (medium) (same record, used after the check)
    char** strResult;  // src: GUESS (medium) (BSFixedString result)
    if (!setting) {
        crt_sprintf_s_18990(Buffer, 0x400, str_GameSettingSDoesNotExist, settingName);
        goto LABEL_6;
    }
    if (Setting_DataType(setting->name) != 6) {
        crt_sprintf_s_18990(Buffer, 0x400, str_GameSettingSIsNotAS, settingName, str_string);
    LABEL_6:
        // report the error through self's vtable (slot 0x10 / 2)
        self->PostErrorToLogger_2(Buffer, flags, 2);
        strResult = (char**)BSFixedString_ctor_b0f90(&strTmp, str_Empty_19);
        goto LABEL_7;
    }
    strResult = (char**)BSFixedString_ctor_b0f90(&strTmp, settingRec->text);
LABEL_7: {
    unsigned long long resultVar[4];  // src: GUESS (medium) (Variant passed to self's vtable)
    VarGuard vg;  // src: GUESS (medium) (RAII guard that clears resultVar)
    resultVar[0] = 2;
    resultVar[1] = 0;
    vg.p = (Variant*)resultVar;
    BSScript_Variable_FromString(resultVar, strResult);
    // hand the result to self's vtable (slot 0x158 / 43)
    self->ReturnFromLatent(flags, resultVar);
}
    return 1;
}
