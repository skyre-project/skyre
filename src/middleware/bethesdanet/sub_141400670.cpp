// name: bnet::Mods::ConvertListContent  // src: GUESS (confidence: high) (ConvertListContent dispatch; forwards to bnet::Json::ReadArray("download") when *a3 == 0)
// sub_141400670: ConvertListContent dispatch; forwards to sub_1413eb5c0("download") when *a3 == 0.
extern "C" char bnet_Mods_ConvertContentBase(const char* a1, long long a2, const char* a3, const char* a4);  // 1413fe9a0
extern "C" char bnet_Json_ReadArray_eb5c0(const char** arr, const char* name, void* fn, void* obj, bool b1, bool b2);  // 1413eb5c0
extern "C" long long ConvertContentDownloadInfo(const char* a1, void* a2, const char* a3, const char* a4);  // 1413ff370

extern "C" char sub_141400670(const char* object /* src: GUESS (low) */, long long a2, const char* a3, const char* a4) {
    const char* v[5];
    char r;
    v[0] = "ConvertListContent";
    v[1] = object;
    v[2] = a3;
    v[3] = a4;
    r = bnet_Mods_ConvertContentBase(object, a2, a3, a4);
    if (*(long long*)a3 == 0)
        return bnet_Json_ReadArray_eb5c0(v, "download", (void*)ConvertContentDownloadInfo, (void*)(a2 + 0x5750), true, false);
    return r;
}
