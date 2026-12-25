// name: bnet::Catalog::ConvertContents  // src: GUESS (confidence: high) (ConvertContents dispatcher (catalog_external_id, metadata, lto_viewer_time, items, bundles))
// sub_141454bd0: ConvertContents dispatcher (catalog_external_id, metadata, lto_viewer_time, items, bundles)
extern "C" char ReadJsonString_066f0(void* a, const char* b, void* c, int d, bool e);  // 1414066f0
extern "C" void bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void bnet_UnescapeJsonText_7f030(void* a, void* b);  // 14137f030
extern "C" void ReadJsonTime(void* a, const char* b, void* c, bool d, bool e);  // 141447fc0
extern "C" char bnet_Json_ReadArray_4e260(void* a, const char* b, void* c, void* d, bool e, bool f, int g);  // 14144e260
extern "C" char bnet_Json_ReadArray_4dc80(void* a, const char* b, void* c, void* d, bool e, bool f, int g);  // 14144dc80
extern "C" void CatalogItem_ParseFromJson(void* a, void* b, void* c, void* d, int e);  // 141454ec0
extern "C" void ConvertBundle(void* a, void* b, void* c, void* d, int e);  // 141453f00

extern "C" char sub_141454bd0(void* object /* src: GUESS (low) */, long long* a2, void* out /* src: GUESS (medium) */, void* a4, int a5) {
    void* ctx[4];
    void* r12[4];
    void* r13[4];
    char result;
    ctx[2] = out;
    r12[2] = out;
    r13[2] = out;
    *(unsigned long long*)out = 0;
    ctx[1] = object;
    ctx[3] = a4;
    r12[1] = object;
    r12[3] = a4;
    r13[1] = object;
    r13[3] = a4;
    ctx[0] = "ConvertContents";
    r12[0] = "ConvertContents";
    r13[0] = "ConvertContents";
    result = ReadJsonString_066f0(ctx, "catalog_external_id", a2, 0, false);
    if (result) {
        ctx[0] = 0;
        ctx[1] = 0;
        if (!((unsigned (*)(void*, const char*, unsigned long long*))bnet_JsonNode_ReadStringView)(object, "metadata", (unsigned long long*)ctx))
            bnet_UnescapeJsonText_7f030(ctx, a2 + 0xE);
        ReadJsonTime(r13, "lto_viewer_time", a2 + 0x11A, true, false);
        result = bnet_Json_ReadArray_4e260(r12, "items", (void*)CatalogItem_ParseFromJson, a2 + 0x112, false, false, a5);
        if (result)
            return bnet_Json_ReadArray_4dc80(r12, "bundles", (void*)ConvertBundle, a2 + 0x115, false, false, a5);
    }
    return result;
}
