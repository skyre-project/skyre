// name: bnet::Telemetry::GetPlatformId  // src: GUESS (confidence: high) (turns the library settings into a number that is written as platform_id and logging_platform_id)
// Translates the settings of the running game to the number that the telemetry uses for the place it comes from.
struct Settings;
extern "C" Settings* bnet_GetLibrarySettings();  // 1412fc810
extern "C" int sub_1412fc960(const Settings* self);
extern "C" int bnet_LibrarySettings_GetPlatform(const Settings* self);  // 1412fc9a0

static __forceinline int FromFirstSetting(int value) {
    switch (value) {
    case 1: return 10;
    case 2: return 21;
    case 3: return 1;
    case 4: return 7;
    case 5: return 8;
    case 6: return 20;
    case 7: return 13;
    case 8: return 17;
    case 9: return 19;
    case 10: return 12;
    case 11: return 24;
    default: return 0;
    }
}

static __forceinline int FromSecondSetting(int value) {
    switch (value) {
    case 2: return 13;
    case 3: return 8;
    case 4: return 10;
    case 5: return 17;
    case 6: return 7;
    case 7: return 21;
    case 8: return 12;
    default: return 1;
    }
}

extern "C" int sub_1412f6200() {
    int first = sub_1412fc960(bnet_GetLibrarySettings());
    if (first != 0)
        return FromFirstSetting(first);
    return FromSecondSetting(bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings()));
}
