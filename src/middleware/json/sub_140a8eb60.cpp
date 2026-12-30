// name: Json::CharReaderBuilder::setDefaults  // src: FO4_PDB (Json::CharReaderBuilder::setDefaults, exact hash of the masked bytes, unique on both sides)
// sub_140a8eb60 -- Json::CharReaderBuilder::setDefaults(Json::Value* settings): settings[key] = Value for the nine
// default reader options. Each assignment builds a temporary Json::Value (value_ @0, bits @8 = type | allocated,
// comments_/start_/limit_ @0x10/0x18/0x20; type 5 = booleanValue, 1 = intValue), calls Value::operator[]
// (sub_140a8e340(settings, key, key + strlen)) and swaps the temporary into the slot (sub_140a7cd50).
// Defaults: collectComments=true, allowComments=true, strictRoot=false, allowDroppedNullPlaceholders=false,
// allowNumericKeys=false, allowSingleQuotes=false, stackLimit=1000, failIfExtra=false, rejectDupKeys=false.
extern "C" void* Json_Value_resolveReference_8e340(void** dst, const char* keyBegin, const char* end);  // 140a8e340
extern "C" void* Json_Value_assign(char* dst, char* other);  // 140a7cd50

namespace {
struct JValue {
    union {
        long long i;
        unsigned char b;
    } v;
    unsigned bits;
    unsigned pad;
    void* comments;
    void* start;
    void* limit;
};
}

#define SET_BOOL(KEY, VAL) \
    { \
        JValue t; \
        *(unsigned char*)&t.bits = 5; \
        t.bits &= ~0x100u; \
        t.comments = 0; \
        t.start = 0; \
        t.limit = 0; \
        t.v.b = (VAL); \
        static const char k[] = KEY; \
        Json_Value_assign((char*)Json_Value_resolveReference_8e340(a1, k, k + sizeof(k) - 1), (char*)&t); \
    }

extern "C" void* sub_140a8eb60(void** a1) {
    SET_BOOL("collectComments", 1)
    SET_BOOL("allowComments", 1)
    SET_BOOL("strictRoot", 0)
    SET_BOOL("allowDroppedNullPlaceholders", 0)
    SET_BOOL("allowNumericKeys", 0)
    SET_BOOL("allowSingleQuotes", 0) {
        JValue t;
        *(unsigned char*)&t.bits = 1;
        t.bits &= ~0x100u;
        t.comments = 0;
        t.start = 0;
        t.limit = 0;
        t.v.i = 0x3E8;
        static const char k[] = "stackLimit";
        Json_Value_assign((char*)Json_Value_resolveReference_8e340(a1, k, k + sizeof(k) - 1), (char*)&t);
    }
    SET_BOOL("failIfExtra", 0) {
        JValue t;
        *(unsigned char*)&t.bits = 5;
        t.bits &= ~0x100u;
        t.comments = 0;
        t.start = 0;
        t.limit = 0;
        t.v.b = 0;
        static const char k[] = "rejectDupKeys";
        return Json_Value_assign((char*)Json_Value_resolveReference_8e340(a1, k, k + sizeof(k) - 1), (char*)&t);
    }
}
