// name: bnet::Mods::ConvertBundle  // src: GUESS (confidence: high) (ConvertBundle: resolves cover_image, screenshot_images and videos under a bundle, stopping on first error)
// locals: src: GUESS (confidence: medium) (named from their use)
// ConvertBundle: resolves cover_image, screenshot_images and videos under a bundle, stopping on first error.
extern "C" __int64 ConvertBundleBase_FromJson(char*, __int64, char*, char*);  // 1413fd330
extern "C" void bnet_Mods_ConvertMediaItem(char* a, char* b, char* c, char* d);  // 141400a60
extern "C" __int64 bnet_Json_ReadArray_e8e70(void* a, const char* b, void* c, void* d, bool e, bool f);  // 1413e8e70
extern "C" __int64 bnet_Json_ReadArray_e9160(void* a, const char* b, void* c, void* d, bool e, bool f);  // 1413e9160
extern "C" char ConvertVideoLinkItem(unsigned long long json, unsigned long long* item, unsigned long long* error, unsigned long long request);  // 141401fe0
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0

extern "C" __int64 sub_1413fd240(char* object /* src: GUESS (low) */, __int64 a2, char* a3, char* request /* src: GUESS (medium) */) {
    char* converterContext[5];
    char* v10;
    __int64 result;
    converterContext[0] = "ConvertBundle";
    converterContext[1] = object;
    converterContext[2] = a3;
    converterContext[3] = request;
    *(__int64*)a3 = 0;
    result = ConvertBundleBase_FromJson(object, a2, a3, request);
    if (*(__int64*)a3 == 0) {
        int r = ((int (*)(char*, char*, char*))FindJsonMemberDefault)(object, "cover_image", (char*)&v10);
        if (r == 0)
            bnet_Mods_ConvertMediaItem(v10, (char*)(a2 + 0x59A8), a3, request);
        if (*(__int64*)a3 == 0) {
            result = bnet_Json_ReadArray_e8e70(converterContext, "screenshot_images", (void*)bnet_Mods_ConvertMediaItem,
                                               (void*)(a2 + 0x5F50), true, true);
            if (*(__int64*)a3 == 0)
                return bnet_Json_ReadArray_e9160(converterContext, "videos", (void*)ConvertVideoLinkItem,
                                                 (void*)(a2 + 0xA350), true, true);
        }
    }
    return result;
}
