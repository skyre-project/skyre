// name: PlatformFromText  // src: GUESS (confidence: medium) (compares the text with the names of the platforms and returns a number)
// Turns the name of a platform into its number. An unknown name gives 0.
enum Platform : long long {
    kUnknownPlatform = 0,
    kNintendoSwitch = 1,
    kWindows = 2,
    kPlayStation4 = 3,
    kPlayStation5 = 4,
    kXboxOne = 5,
    kXboxSeriesX = 6,
    kMac = 7,
    kNintendoSwitch2 = 8,
    kAndroid = 9,
    kIos = 10,
    kAllPlatforms = 11,
};
struct OptionalPlatform {
    Platform value;                     // 00
    bool hasValue;                      // 08
};

extern "C" int bnet_StrICmp(const char* first, const char* second);  // 14128eb20: strcmp

static __forceinline Platform FromText(const char* name) {
    if (bnet_StrICmp(name, "NINTENDOSWITCH") == 0)
        return kNintendoSwitch;
    if (bnet_StrICmp(name, "WINDOWS") == 0)
        return kWindows;
    if (bnet_StrICmp(name, "PLAYSTATION4") == 0)
        return kPlayStation4;
    if (bnet_StrICmp(name, "PLAYSTATION5") == 0)
        return kPlayStation5;
    if (bnet_StrICmp(name, "XBOXONE") == 0)
        return kXboxOne;
    if (bnet_StrICmp(name, "XBOXSERIESX") == 0)
        return kXboxSeriesX;
    if (bnet_StrICmp(name, "MAC") == 0)
        return kMac;
    if (bnet_StrICmp(name, "NINTENDOSWITCH2") == 0)
        return kNintendoSwitch2;
    if (bnet_StrICmp(name, "ANDROID") == 0)
        return kAndroid;
    if (bnet_StrICmp(name, "IOS") == 0)
        return kIos;
    if (bnet_StrICmp(name, "ALL") == 0)
        return kAllPlatforms;
    return kUnknownPlatform;
}

extern "C" OptionalPlatform* sub_141400120(OptionalPlatform* result, const char* name) {
    result->value = FromText(name);
    result->hasValue = true;
    return result;
}
