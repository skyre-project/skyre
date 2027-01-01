// name: Papyrus_Game_GetGameSettingString  // src: EXE (Papyrus native registration "Game"."GetGameSettingString")
// sub_140a24c80: looks up a game setting string, reports errors via self's vtable, and sets the result on self.
#include "script_arguments.h"
#include "types/BSScript__IVirtualMachine.h"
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

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" SettingT* BSTHashMap_Find_6d960(void* mgr, void* name);  // 14036d960
extern "C" int Setting_DataType(const void* p);  // 140fc25d0
extern "C" char DAT_141b58020[];
extern "C" char DAT_14199f818[];
extern "C" char DAT_1419a19d0[];
extern "C" char DAT_1419a19f0[];

extern "C" char sub_140a24c80(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */,
                              unsigned int flags /* src: GUESS (low) */,
                              Opaque_140a24c80_ctx* ctx /* src: GUESS (low) */,
                              const char** nameArg /* src: GUESS (high) */) throw(...) {
    const char* text = str_Empty_19;  // src: GUESS (high) (the result; empty when there is no such setting)
    const char* settingName = *nameArg;  // src: GUESS (high) (key read from nameArg)
    Setting* setting = (Setting*)BSTHashMap_Find_6d960(GameSettingCollection_GetSingleton(), (void*)settingName);  // src: GUESS (medium) (setting record for key)
    char message[1024];  // src: GUESS (medium) (message buffer for error text)
    if (setting) {
        if (Setting_DataType(setting->name) == 6) {
            text = ((Struct_140a24c80_settingRec*)setting)->text;
        } else {
            crt_sprintf_s_18990(message, 0x400, str_GameSettingSIsNotAS, settingName, str_string);
            self->PostErrorToLogger_2(message, flags, 2);
        }
    } else {
        crt_sprintf_s_18990(message, 0x400, str_GameSettingSDoesNotExist, settingName);
        self->PostErrorToLogger_2(message, flags, 2);
    }
    const BSFixedString* made;
    script::TextCopy copy(text, made);
    self->ReturnFromLatent(flags, &script::PackText(*made));
    return 1;
}
