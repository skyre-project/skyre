// name: bnet::HttpResponse::GetCode  // src: FO4_PDB (bnet::HttpResponse::GetCode, obj ?, string sim 1.00)
// The number of the platform's error: what was set before, or the first of four members of the answer. 0 if there is none.
struct JsonDocument {
    char unk0000[0x1790];               // 0000  the text, among others
    char root[0x48];                    // 1790
};
struct HttpResponse {
    char unk000[0x14];                  // 000
    int code;                           // 014  -1 = not read yet
    char unk018[0x630];                 // 018
    JsonDocument document;              // 648
};

extern "C" void bnet_JsonDocument_Parse(JsonDocument* self);  // 141446710: parses the text if that was not done yet
extern "C" int bnet_JsonNode_ReadInt(const void* json, const char* name, int* value);  // 1413e67c0: reads a number, returns an error

static __forceinline bool ReadNumber(JsonDocument* document, const char* name, int* value) {
    bnet_JsonDocument_Parse(document);
    return bnet_JsonNode_ReadInt(document->root, name, value) == 0;
}

extern "C" int sub_1413e17e0(HttpResponse* self) {
    if (self->code != -1)
        return self->code;
    JsonDocument* document = &self->document;
    int code = 0;
    if (ReadNumber(document, "platform.response.status_code", &code) || ReadNumber(document, "platform.code", &code) ||
        ReadNumber(document, "status_code", &code) || ReadNumber(document, "code", &code))
        return code;
    return 0;
}
