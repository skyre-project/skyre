// name: bnet::Entitlements::Converter::ConvertMapping  // src: FO4_PDB (bnet::Entitlements::Converter::ConvertMapping, obj ?, callerprop sim 0.87)
// sub_14143b100: builds ConvertMapping arg record, calls validator, then forwards to sub_141448370 with "quantity" on success.
extern "C" char bnet_Entitlements_ConvertBaseMapping(const char* a1, __int64 out, char* a3, const char* a4);  // 14143a220
extern "C" char bnet_Json_ReadNumberMember(void* rec, const char* name, char* p, bool flag, bool stackflag);  // 141448370

extern "C" char sub_14143b100(const char* object /* src: GUESS (low) */, __int64 mapping /* src: GUESS (medium) */, char* error /* src: GUESS (low) */, const char* request /* src: GUESS (low) */) {
    void* v[5];
    v[1] = (void*)object;
    v[0] = "ConvertMapping";
    v[2] = error;
    v[3] = (void*)request;
    char result = bnet_Entitlements_ConvertBaseMapping(object, mapping, error, request);
    if (result) {
        bool one = true;
        return bnet_Json_ReadNumberMember(v, "quantity", (char*)(mapping + 0x758), one, false);
    }
    return result;
}
