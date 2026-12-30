// name: Papyrus_Game_GetGameSettingInt  // src: EXE (Papyrus native registration "Game"."GetGameSettingInt")
// sub_140a24ba0: look up a GameSettingCollection int setting by name; on failure report via a1->vfunc+0x10 and return 0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SettingT.h"
#include "types/Setting.h"
#include "global_names.h"  // global names
struct SettingT;

namespace {
// Struct_140a24ba0_setting: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a24ba0_setting {
    unsigned char _pad_0[0x8];
    unsigned int settingValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a24ba0_setting) == 0xC, "Struct_140a24ba0_setting layout");
}

// Opaque_140a24ba0_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a24ba0_unusedCtx;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" SettingT* BSTHashMap_Find_6d960(void* coll, void* name);  // 14036d960
extern "C" int Setting_DataType(const void* type);  // 140fc25d0
extern "C" char DAT_141843680[];
extern "C" char DAT_1419a19d0[];
extern "C" char DAT_1419a19f0[];

extern "C" unsigned int sub_140a24ba0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int reportArg /* src: GUESS (low) */, Opaque_140a24ba0_unusedCtx* unusedCtx /* src: GUESS (low) */, const char** settingName /* src: GUESS (medium) */) {
    const char* name = *settingName;  // src: GUESS (medium) (copied from settingName)
    Setting* lookup = (Setting*)BSTHashMap_Find_6d960(GameSettingCollection_GetSingleton(), (void*)name);  // src: GUESS (medium) (setting lookup result)
    Struct_140a24ba0_setting* setting = (Struct_140a24ba0_setting*)lookup;  // src: GUESS (medium) (same pointer, kept for the value read)
    char Buffer[1024];  // src: GUESS (high) (1024-byte message buffer passed as sprintf dst)
    if (lookup) {
        // type tag 3 means the setting holds an int; return its value directly
        if (Setting_DataType(lookup->name) == 3)
            return setting->settingValue;
        crt_sprintf_s_18990(Buffer, 0x400, str_GameSettingSIsNotAS, name, (const char*)str_int);
        self->PostErrorToLogger_2(Buffer, reportArg, 2);
    } else {
        crt_sprintf_s_18990(Buffer, 0x400, str_GameSettingSDoesNotExist, name);
        self->PostErrorToLogger_2(Buffer, reportArg, 2);
    }
    return 0;
}
