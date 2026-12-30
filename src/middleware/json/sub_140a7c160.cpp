// name: std::pair<Json::Value::CZString const ,Json::Value>::~pair<Json::Value::CZString const ,Json::Value>  // src: FO4_PDB (order: between 140a7bfa0 and 140a7c450; bytes alike, several like it, taken in order, callees or strings agree; FO4 size 67, here 53)
// sub_140a7c160: destroy sub-object at +0x10, then free owned buffer at *a1 when (flags&3)==1

namespace {
// Struct_140a7c160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7c160_a1 {
    void* keyString;                        // 00  src: GUESS (medium)
    unsigned int keyFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char jsonValue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7c160_a1) == 0x18, "Struct_140a7c160_a1 layout");
}
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" __declspec(dllimport) void free(void* p);

extern "C" void sub_140a7c160(Struct_140a7c160_a1* dataSlot /* src: GUESS (medium) */) {
    Json_Value_dtor((char*)&dataSlot->jsonValue);
    if (dataSlot->keyString) {
        if ((dataSlot->keyFlags & 3) == 1)
            free(dataSlot->keyString);
    }
}
