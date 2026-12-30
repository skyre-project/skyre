// name: std::_Tree<Json::Value::CZString,Json::Value>::_Freenode  // src: GUESS (confidence: high) (destroys value and key of the node and frees its 0x58 bytes)

namespace {
// Struct_140a7e730_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7e730_a2 {
    unsigned char _pad_0[0x20];
    void* keyString;                        // 20  src: GUESS (medium)
    unsigned int keyFlags;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char jsonValue[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7e730_a2) == 0x38, "Struct_140a7e730_a2 layout");
}
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) void free(void* p);

extern "C" __int64 sub_140a7e730(__int64 map /* src: GUESS (low) */, Struct_140a7e730_a2* node /* src: GUESS (low) */) {
    Json_Value_dtor((char*)&node->jsonValue);
    void* p = node->keyString;
    if (p && (node->keyFlags & 3) == 1)
        free(p);
    return ((__int64 (*)(char*, unsigned))operator_delete_sized)((char*)node, 0x58);
}
