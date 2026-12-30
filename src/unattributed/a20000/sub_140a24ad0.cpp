// name: Papyrus_Game_GetGameSettingFloat  // src: EXE (Papyrus native registration "Game"."GetGameSettingFloat")
// sub_140a24ad0: look up a float game setting; on failure format an error and report it via vtable slot 2
#include "types/GameSettingCollection.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a24ad0_setting: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a24ad0_setting {
    unsigned char _pad_0[0x8];
    float settingValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* name;  // 10  src: GUESS (low) (field of Setting)
};
static_assert(sizeof(Struct_140a24ad0_setting) == 0x18, "Struct_140a24ad0_setting layout");
}

// Opaque_140a24ad0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a24ad0_ctx;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" long long BSTHashMap_Find_6d960(char* self, long long key);  // 14036d960
extern "C" int Setting_DataType(const void* p);  // 140fc25d0
extern "C" char DAT_14199f810[];
extern "C" char DAT_1419a19d0[];
extern "C" char DAT_1419a19f0[];

extern "C" float sub_140a24ad0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int reportFlags /* src: GUESS (low) */, Opaque_140a24ad0_ctx* ctx /* src: GUESS (low) */, const char** settingNamePtr /* src: GUESS (medium) */) {
    char Buffer[1024];  // src: GUESS (medium) (formatted error/message buffer)
    const char* settingName = *settingNamePtr;  // src: GUESS (medium)
    GameSettingCollection* settingsCollection = (GameSettingCollection*)GameSettingCollection_GetSingleton();  // src: GUESS (low)
    long long settingRaw = BSTHashMap_Find_6d960((char*)settingsCollection, (long long)settingName);  // src: GUESS (low)
    if (settingRaw) {
        Struct_140a24ad0_setting* setting = (Struct_140a24ad0_setting*)settingRaw;  // src: GUESS (medium)
        if (Setting_DataType(setting->name) == 5)
            return setting->settingValue;
        crt_sprintf_s_18990(Buffer, 0x400u, str_GameSettingSIsNotAS, settingName, (const char*)str_float);
    } else {
        crt_sprintf_s_18990(Buffer, 0x400u, str_GameSettingSDoesNotExist, settingName);
    }
    // report the formatted message through the reporter's vtable slot 2
    self->PostErrorToLogger_2(Buffer, reportFlags, 2);
    return 0.0f;
}
