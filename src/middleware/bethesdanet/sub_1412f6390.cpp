// name: GetServicePlatform  // src: GUESS (confidence: low) (the number at +0x408 of the client's settings if it is set, else the one at +0x2C8 translated by a table)
// Returns one of the client's settings. The override in the settings wins; otherwise the configured number, 1 to 7, is
// translated into the numbering the caller uses. 0 stands for an unknown one.
struct ClientSettings;
extern "C" ClientSettings* bnet_GetLibrarySettings();  // 1412fc810: the client's settings
extern "C" unsigned int sub_1412fc960(const ClientSettings* settings);  // reads the number at +0x408
extern "C" unsigned int bnet_LibrarySettings_GetPlatform(const ClientSettings* settings);  // 1412fc9a0: reads the number at +0x2C8

extern "C" unsigned int sub_1412f6390() {
    static const unsigned char kTranslated[] = {0, 3, 7, 5, 1, 8, 4, 2};
    if (const unsigned int overriding = sub_1412fc960(bnet_GetLibrarySettings()))
        return overriding;
    const unsigned int configured = bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings());
    return configured < sizeof(kTranslated) ? kTranslated[configured] : 0;
}
