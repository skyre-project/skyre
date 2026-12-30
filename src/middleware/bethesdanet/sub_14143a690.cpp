// name: bnet::Entitlements::Converter::ConvertData  // src: FO4_PDB (bnet::Entitlements::Converter::ConvertData, obj , grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14143a690: ConvertData status/name parser; zeroes *a4 and chains three callee checks, returning the last call's result.

namespace {
// Struct_14143a690_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14143a690_a2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char name[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14143a690_a2) == 0x18, "Struct_14143a690_a2 layout");
}
extern "C" long long ReadJsonEnum_38460(void* a, const char* b, void* c, void* d, char e);  // 141438460
extern "C" char bnet_Json_ReadNumberMember(void* a, const char* b, void* c, void* d, char e);  // 141448370
extern "C" char ReadJsonString_38b80(void* a, const char* b, void* c, void* d, char e);  // 141438b80
extern "C" void* bnet_Entitlements_ParseStatus(void* self, const char* name);  // 141326480

extern "C" char sub_14143a690(const char* json /* src: GUESS (low) */, Struct_14143a690_a2* object /* src: GUESS (low) */, long long str /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */, char* request /* src: GUESS (low) */) {
    const char* v10[4];
    const char* converterContext[4];
    *(unsigned long long*)out = 0;
    converterContext[0] = "ConvertData";
    converterContext[1] = json;
    converterContext[2] = out;
    converterContext[3] = request;
    v10[0] = "ConvertData";
    v10[1] = json;
    v10[2] = out;
    v10[3] = request;
    char result = ReadJsonEnum_38460(v10, "status", (void*)&bnet_Entitlements_ParseStatus, object, 0);
    if (result) {
        v10[0] = "ConvertData";
        v10[1] = json;
        v10[2] = out;
        v10[3] = request;
        result = bnet_Json_ReadNumberMember(v10, (const char*)str, object->unk08, 0, 0);
        if (result)
            return ReadJsonString_38b80(converterContext, "name", object->name, 0, 0);
    }
    return result;
}
